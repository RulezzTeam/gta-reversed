# Function: `Service`

> **Qualified Name:** `CAEAmbienceTrackManager::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b02c` |
| **Signature** | `void Service(CAEAmbienceTrackManager * this, int TrackPlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x56b02c` .. `0x56b2fb` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:72
DWARF DIE: 86572f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEAmbienceTrackManager * this, int TrackPlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56b02c
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void Service(CAEAmbienceTrackManager * this, int TrackPlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCutsceneTrackActive @ 0x31b620 | CAudioEngine
 * CALLEE: UpdateAmbienceTrackAndVolume @ 0x56b2fc | CAEAmbienceTrackManager
 * CALLEE: IsPostLoading @ 0x325df0 | (global)
 * CALLEE: DisableBassEq @ 0x325350 | CAEAudioHardware
 * CALLEE: SetChannelVolume @ 0x31b920 | CAEAudioHardware
 * CALLEE: SetChannelFlags @ 0x32dd30 | CAEAudioHardware
 * CALLEE: StartTrackPlayback @ 0x324c20 | CAEAudioHardware
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x32e110 | CAEAudioHardware
 * CALLEE: StopSound @ 0x31eaf0 | CAEAudioHardware
 * CALLEE: StopTrack @ 0x32c5a0 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: PlayTrack @ 0x325de0 | CAEAudioHardware
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAmbienceTrackManager.cpp:72
   DWARF DIE: 86572f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEAmbienceTrackManager * this, int TrackPlayTime) */

void __thiscall CAEAmbienceTrackManager::Service(CAEAmbienceTrackManager *this,int TrackPlayTime)

{
  uint uVar1;
  Bool8 BVar2;
  bool bVar3;
  uint StartOffsetMs;
  int iVar4;
  uint32 uVar5;
  float fScalingFactor;
  
                    /* Unresolved local var: int StreamIndex@[???]
                       Unresolved local var: int PlayTime@[???] */
  BVar2 = CAudioEngine::IsCutsceneTrackActive(&AudioEngine);
                    /* Begin: inline bool IsActive(void) */
  if (((CTimer::m_UserPause == false && BVar2 == '\0') &&
      (FrontEndMenuManager.m_MainMenu == '\0' && CTimer::m_CodePause == false)) &&
     (CLoadingScreen::m_bActive == false)) {
    UpdateAmbienceTrackAndVolume(this);
  }
  switch(this->m_nAmbienceStatus) {
  case 0:
    bVar3 = IsPostLoading();
    if (bVar3) {
      return;
    }
    if (this->m_bStartAmbienceAtBeginning == '\0') {
      uVar1 = this->m_nPreviousAmbiencePlayTimeMs;
      if ((int)uVar1 < 0) {
        StartOffsetMs = CAEAudioUtility::GetRandomNumberInRange(0,600000);
      }
      else {
        StartOffsetMs = uVar1;
        if (this->m_nPreviousAmbienceStopTimeMs != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          StartOffsetMs =
               (uVar1 - this->m_nPreviousAmbienceStopTimeMs) + CTimer::m_snTimeInMilliseconds;
        }
        if ((int)StartOffsetMs <= (int)(uVar1 + 7000)) {
          StartOffsetMs = uVar1 + 7000;
        }
      }
    }
    else {
      StartOffsetMs = 0;
    }
    CAEAudioHardware::PlayTrack
              (&AEAudioHardware,(this->m_RequestedSettings).TrackID,-1,StartOffsetMs,
               (this->m_RequestedSettings).TrackFlags,false,false);
    iVar4 = 1;
    break;
  case 1:
    if (TrackPlayTime != -2) {
      return;
    }
    iVar4 = 2;
    break;
  case 2:
                    /* Begin: inline void StartTrackPlayback(CAEAmbienceTrackManager * this) */
    CAEAudioHardware::DisableBassEq(&AEAudioHardware);
    CAEAudioHardware::SetChannelVolume
              (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,this->m_fAmbienceVolume,'\0')
    ;
    CAEAudioHardware::SetChannelFlags(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,0x21);
    CAEAudioHardware::StartTrackPlayback(&AEAudioHardware);
    iVar4 = 3;
    break;
  case 3:
                    /* Begin: inline void CheckForPause(CAEAmbienceTrackManager * this)
                       Unresolved local var: float fFrequencyScalingFactor@[???] */
    fScalingFactor = 0.0;
    if ((CTimer::m_UserPause == false) &&
       (fScalingFactor = 0.0, FrontEndMenuManager.m_MainMenu == '\0' && CTimer::m_CodePause == false
       )) {
      fScalingFactor = this->m_fAmbienceFrequencyScalingFactor;
    }
    CAEAudioHardware::SetChannelFrequencyScalingFactor
              (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
    CAEAudioHardware::SetChannelFrequencyScalingFactor
              (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
    CAEAudioHardware::SetChannelVolume
              (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,this->m_fAmbienceVolume,'\0')
    ;
    return;
  case 4:
    if ((this->m_RequestedSettings).TrackID == this->m_nSpecialMissionAmbienceTrackID) {
      this->m_nPreviousAmbiencePlayTimeMs = -1;
      uVar5 = 0;
    }
    else {
      this->m_nPreviousAmbiencePlayTimeMs = TrackPlayTime;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds;
    }
    this->m_nPreviousAmbienceStopTimeMs = uVar5;
    this->m_fAmbienceVolume = -100.0;
  case 6:
    CAEAudioHardware::StopTrack(&AEAudioHardware);
    iVar4 = 7;
    break;
  case 5:
    CAEAudioHardware::StopSound(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0);
    iVar4 = 6;
    break;
  case 7:
    if ((TrackPlayTime == -7) || (TrackPlayTime == -2)) {
      CAEAudioHardware::StopTrack(&AEAudioHardware);
      return;
    }
    if (TrackPlayTime != -6) {
      return;
    }
    iVar4 = 8;
    break;
  default:
    goto switchD_0056b0c4_default;
  }
  this->m_nAmbienceStatus = iVar4;
switchD_0056b0c4_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56b050` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b620, 8), (unique, 0x10000115, 8)` | Direct function call |
| 1 | `0x56b050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56b050` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x56b050` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56b050` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56b050` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x56b050` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56b068` | **CBRANCH** | `` | `(ram, 0x56b0a8, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56b068` | **INT_EQUAL** | `(unique, 0x100000aa, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x56b068` | **INT_EQUAL** | `(unique, 0x100000ab, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x56b068` | **BOOL_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000aa, 1), (unique, 0x100000ab, 1)` | Boolean AND |
| 11 | `0x56b08c` | **CBRANCH** | `` | `(ram, 0x56b0a8, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56b08c` | **INT_EQUAL** | `(unique, 0x100000ac, 1)` | `(ram, 0xd1def9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x56b08c` | **INT_EQUAL** | `(unique, 0x100000ad, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x56b08c` | **BOOL_AND** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000ad, 1)` | Boolean AND |
| 15 | `0x56b09c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x56b09c` | **CBRANCH** | `` | `(ram, 0x56b0a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x56b0a4` | **CALL** | `` | `(ram, 0x56b2fc, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x56b0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56b0a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56b0a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56b0a4` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56b0a4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56b0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x56b0a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56b0a8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x56b0a8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x56b0a8` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x56b0a8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x56b0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56b0c4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 31 | `0x56b0c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325df0, 8)` | Direct function call |
| 32 | `0x56b0c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56b0c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56b0c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x56b0c8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56b0c8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x56b0cc` | **CBRANCH** | `` | `(ram, 0x56b2e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x56b0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x56b0d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56b0d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x56b0d4` | **CBRANCH** | `` | `(ram, 0x56b26c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x56b0d8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x56b0dc` | **BRANCH** | `` | `(ram, 0x56b2c0, 1)` | Unconditional jump to target address |
| 44 | `0x56b0dc` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 45 | `0x56b0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 46 | `0x56b0e4` | **CBRANCH** | `` | `(ram, 0x56b2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x56b0e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x56b0ec` | **BRANCH** | `` | `(ram, 0x56b2e4, 1)` | Unconditional jump to target address |
| 49 | `0x56b0fc` | **CALL** | `` | `(ram, 0x325350, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 50 | `0x56b0fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56b0fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x56b0fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x56b0fc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x56b0fc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x56b0fc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x56b100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x56b100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x56b104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x56b104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56b114` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x100000c5, 8), (register, 0x4008, 2), (...` | Direct function call |
| 61 | `0x56b114` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x56b114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x56b114` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x56b114` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56b114` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56b114` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x56b114` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56b118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x56b118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56b128` | **CALL** | `` | `(ram, 0x32dd30, 8), (unique, 0x100000cd, 8), (register, 0x4008, 2), (...` | Direct function call |
| 71 | `0x56b128` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x56b128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x56b128` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x56b128` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56b128` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x56b128` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56b128` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56b130` | **CALL** | `` | `(ram, 0x324c20, 8), (unique, 0x100000d5, 8)` | Direct function call |
| 79 | `0x56b130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x56b130` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x56b130` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x56b130` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x56b130` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x56b130` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x56b134` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 86 | `0x56b138` | **BRANCH** | `` | `(ram, 0x56b2e4, 1)` | Unconditional jump to target address |
| 87 | `0x56b140` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x56b140` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x56b144` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x56b144` | **CBRANCH** | `` | `(ram, 0x56b170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x56b144` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 92 | `0x56b168` | **CBRANCH** | `` | `(ram, 0x56b170, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 93 | `0x56b168` | **INT_EQUAL** | `(unique, 0x100000ae, 1)` | `(ram, 0xd1def9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x56b168` | **INT_EQUAL** | `(unique, 0x100000af, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x56b168` | **BOOL_AND** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000ae, 1), (unique, 0x100000af, 1)` | Boolean AND |
| 96 | `0x56b168` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 97 | `0x56b16c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x56b16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x56b170` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x56b174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x56b174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x56b188` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x100000dd, 8), (register, 0x4008, 2), (...` | Direct function call |
| 103 | `0x56b188` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x56b188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x56b188` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x56b188` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x56b188` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x56b188` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x56b188` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x56b18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x56b18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x56b19c` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x100000e5, 8), (register, 0x4008, 2), (...` | Direct function call |
| 113 | `0x56b19c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x56b19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x56b19c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x56b19c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x56b19c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x56b19c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x56b19c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x56b1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x56b1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x56b1a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x56b1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x56b1c4` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x100000ed, 8), (register, 0x4008, 2), (...` | Direct function call |
| 125 | `0x56b1c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x56b1c4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x56b1c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56b1c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 129 | `0x56b1c4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x56b1c4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 131 | `0x56b1c4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x56b1c4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 133 | `0x56b1c4` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x56b1c4` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 135 | `0x56b1c4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x56b1c4` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 137 | `0x56b1c4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x56b1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 139 | `0x56b1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x56b1c8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x56b1cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x56b1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x56b1d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 144 | `0x56b1d4` | **CBRANCH** | `` | `(ram, 0x56b224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x56b1dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x56b1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 147 | `0x56b1e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x56b1e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x56b1e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x56b1e0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x56b1e0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x56b1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x56b1e4` | **BRANCH** | `` | `(ram, 0x56b234, 1)` | Unconditional jump to target address |
| 154 | `0x56b1e4` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 155 | `0x56b1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x56b1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x56b1f8` | **CALL** | `` | `(ram, 0x31eaf0, 8), (unique, 0x100000f5, 8), (register, 0x4008, 2), (...` | Direct function call |
| 158 | `0x56b1f8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x56b1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x56b1f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x56b1f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x56b1f8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x56b1f8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x56b1f8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x56b1fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 166 | `0x56b200` | **BRANCH** | `` | `(ram, 0x56b2e4, 1)` | Unconditional jump to target address |
| 167 | `0x56b204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| 168 | `0x56b208` | **CBRANCH** | `` | `(ram, 0x56b250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x56b20c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 170 | `0x56b210` | **CBRANCH** | `` | `(ram, 0x56b250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x56b214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfffffffa, 4)` | Integer inequality comparison (!=) |
| 172 | `0x56b218` | **CBRANCH** | `` | `(ram, 0x56b2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x56b21c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 174 | `0x56b220` | **BRANCH** | `` | `(ram, 0x56b2e4, 1)` | Unconditional jump to target address |
| 175 | `0x56b224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 176 | `0x56b224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x56b224` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x56b224` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x56b224` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x56b224` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x56b224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x56b230` | **COPY** | `(unique, 0x1000020a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 183 | `0x56b234` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x56b234` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x56b234` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x56b234` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x56b234` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x56b234` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x56b238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 190 | `0x56b238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 191 | `0x56b238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x56b238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x56b238` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x56b238` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x56b238` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x56b238` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x56b238` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x56b238` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x56b238` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x56b238` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x56b238` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x56b238` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x56b23c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x56b23c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x56b23c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x56b23c` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x56b23c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x56b244` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x100000fd, 8)` | Direct function call |
| 209 | `0x56b244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x56b244` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x56b244` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x56b244` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x56b244` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x56b244` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x56b248` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 216 | `0x56b24c` | **BRANCH** | `` | `(ram, 0x56b2e4, 1)` | Unconditional jump to target address |
| 217 | `0x56b268` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x10000105, 8)` | Direct function call |
| 218 | `0x56b268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 219 | `0x56b268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x56b268` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 221 | `0x56b268` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x56b268` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 223 | `0x56b268` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x56b268` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 225 | `0x56b268` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x56b268` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 227 | `0x56b268` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x56b268` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 229 | `0x56b268` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x56b26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x56b26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x56b270` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000216, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 233 | `0x56b270` | **CBRANCH** | `` | `(ram, 0x56b294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x56b270` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 235 | `0x56b274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x56b274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x56b278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x56b278` | **CBRANCH** | `` | `(ram, 0x56b2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x56b278` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 240 | `0x56b284` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 241 | `0x56b28c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 242 | `0x56b290` | **BRANCH** | `` | `(ram, 0x56b2b0, 1)` | Unconditional jump to target address |
| 243 | `0x56b290` | **COPY** | `(unique, 0x1000020e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 244 | `0x56b2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x927c0, 4)` | Direct function call |
| 245 | `0x56b2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x56b2a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x56b2a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x56b2a0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x56b2a0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x56b2a8` | **BRANCH** | `` | `(ram, 0x56b2c0, 1)` | Unconditional jump to target address |
| 251 | `0x56b2a8` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 252 | `0x56b2b0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000212, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x56b2b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1b58, 4)` | Integer addition |
| 254 | `0x56b2bc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x1000021a, 4), (unique, 0x1000021e, 4)` | Signed integer less-than-or-equal (<=) |
| 255 | `0x56b2bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x56b2bc` | **COPY** | `(unique, 0x100001f6, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 257 | `0x56b2bc` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 258 | `0x56b2bc` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 259 | `0x56b2bc` | **CAST** | `(unique, 0x1000021e, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 260 | `0x56b2c0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4), (unique, 0x100001f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x56b2c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x56b2c0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x56b2c0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x56b2c0` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x56b2c0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x56b2c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 267 | `0x56b2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x56b2c4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x56b2c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x56b2c8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x56b2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x56b2dc` | **CALL** | `` | `(ram, 0x325de0, 8), (unique, 0x1000010d, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 273 | `0x56b2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x56b2dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x56b2dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x56b2dc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x56b2dc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x56b2dc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x56b2e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 280 | `0x56b2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 281 | `0x56b2e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x56b2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x56b2e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x56b2e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x56b2e4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x56b2e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x56b2e4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x56b2e4` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x56b2e4` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x56b2e4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x56b2e4` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x56b2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x56b2e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x56b2e8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x56b2e8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x56b2e8` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x56b2e8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x56b2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 299 | `0x56b2f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 300 | `0x56b2f8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 301 | `0x56b2f8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 302 | `0x56b2f8` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 303 | `0x56b2f8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 304 | `0x56b2f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x56b2f8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 306 | `0x56b2f8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 307 | `0x56b2f8` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 308 | `0x56b2f8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 309 | `0x56b2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x56b2f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 311 | `0x56b2f8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 312 | `0x56b2f8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 313 | `0x56b2f8` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 314 | `0x56b2f8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 315 | `0x56b2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 316 | `0x56b2f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 317 | `0x56b2f8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 318 | `0x56b2f8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 319 | `0x56b2f8` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 320 | `0x56b2f8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 321 | `0x56b2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 70 | 1702 | 1632 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 437 | 1748 | 1311 |
| TrackPlayTime | (register, 0x4008, 4) | ? | — | 137 | 395 | 258 |
| StartOffsetMs | (unique, 0x100001ee, 4) | ? | — | 1321 | 1738 | 417 |
| StartOffsetMs | (unique, 0x100001f2, 4) | ? | — | 1321 | 1739 | 418 |
| StartOffsetMs | (unique, 0x100001f6, 4) | ? | — | 1321 | 1740 | 419 |
| StartOffsetMs | (unique, 0x100001fa, 4) | ? | — | 1321 | 1741 | 420 |
| StartOffsetMs | (unique, 0x1000020e, 4) | ? | — | 1371 | 1746 | 375 |
| StartOffsetMs | (unique, 0x10000212, 4) | ? | — | 1371 | 1747 | 376 |
| StartOffsetMs | (register, 0x4000, 4) | ? | — | 497 | 1739 | 1242 |
| StartOffsetMs | (register, 0x4018, 4) | ? | — | 434 | 1321 | 887 |
| StartOffsetMs | (register, 0x4048, 4) | ? | — | 1371 | 1749 | 378 |
| iVar4 | (register, 0x4040, 4) | ? | — | 169 | 1333 | 1164 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1333 | 1338 | 5 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1333 | 1337 | 4 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1333 | 1336 | 3 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1332 | 1333 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1333 | 1335 | 2 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1333 | 1334 | 1 |
| BVar2 | (register, 0x4000, 1) | ? | — | 29 | 1389 | 1360 |
| bVar3 | (register, 0x4000, 1) | ? | — | 405 | 410 | 5 |
| uVar5 | (unique, 0x10000206, 4) | ? | — | 1361 | 1744 | 383 |
| uVar5 | (unique, 0x1000020a, 4) | ? | — | 1361 | 1745 | 384 |
| uVar5 | (register, 0x4040, 4) | ? | — | 245 | 1361 | 1116 |
| fScalingFactor | (unique, 0x100001fe, 4) | ? | — | 1342 | 1742 | 400 |
| fScalingFactor | (unique, 0x10000202, 4) | ? | — | 1342 | 1743 | 401 |
| fScalingFactor | (register, 0x5100, 4) | ? | — | 304 | 1342 | 1038 |
| fScalingFactor | (register, 0x5100, 4) | ? | — | 286 | 1342 | 1056 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |
| TrackPlayTime | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| StartOffsetMs | (register, 0x4018, 4) | 0x56b2c0 | CALL@0x56b2dc |
| StartOffsetMs | (register, 0x4048, 4) | 0x56b2b0 | CAST@0x56b2bc, COPY@0x56b2bc |
| iVar4 | (register, 0x4040, 4) | 0x56b2e4 | STORE@0x56b2e4 |
| uVar5 | (register, 0x4040, 4) | 0x56b234 | STORE@0x56b238 |
| fScalingFactor | (register, 0x5100, 4) | 0x56b170 | CALL@0x56b188, CALL@0x56b19c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 85

## Decompiler AST

Nodes: 683 | Edges: 682

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56b02c | — |
| block_1 | BlockNode | B1 | 0x56b06c | — |
| block_2 | BlockNode | B2 | 0x56b090 | — |
| block_3 | BlockNode | B3 | 0x56b0a0 | — |
| block_4 | BlockNode | B4 | 0x56b0a8 | — |
| block_5 | BlockNode | B5 | 0x56b204 | — |
| block_6 | BlockNode | B6 | 0x56b20c | — |
| block_7 | BlockNode | B7 | 0x56b250 | — |
| block_8 | BlockNode | B8 | 0x56b214 | — |
| block_9 | BlockNode | B9 | 0x56b2e8 | — |
| block_10 | BlockNode | B10 | 0x56b21c | — |
| block_11 | BlockNode | B11 | 0x56b1e8 | — |
| block_12 | BlockNode | B12 | 0x56b1c8 | — |
| block_13 | BlockNode | B13 | 0x56b224 | — |
| block_14 | BlockNode | B14 | 0x56b1d8 | — |
| block_15 | BlockNode | B15 | 0x56b234 | — |
| block_16 | BlockNode | B16 | 0x56b23c | — |
| block_17 | BlockNode | B17 | 0x56b13c | — |
| block_18 | BlockNode | B18 | 0x56b148 | — |
| block_19 | BlockNode | B19 | 0x56b16c | — |
| block_20 | BlockNode | B20 | 0x56b170 | — |
| block_21 | BlockNode | B21 | 0x56b0f0 | — |
| block_22 | BlockNode | B22 | 0x56b0e0 | — |
| block_23 | BlockNode | B23 | 0x56b2e8 | — |
| block_24 | BlockNode | B24 | 0x56b0e8 | — |
| block_25 | BlockNode | B25 | 0x56b0c8 | — |
| block_26 | BlockNode | B26 | 0x56b2e8 | — |
| block_27 | BlockNode | B27 | 0x56b0d0 | — |
| block_28 | BlockNode | B28 | 0x56b26c | — |
| block_29 | BlockNode | B29 | 0x56b294 | — |
| block_30 | BlockNode | B30 | 0x56b274 | — |
| block_31 | BlockNode | B31 | 0x56b27c | — |
| block_32 | BlockNode | B32 | 0x56b2b0 | — |
| block_33 | BlockNode | B33 | 0x56b2bc | — |
| block_34 | BlockNode | B34 | 0x56b0d8 | — |
| block_35 | BlockNode | B35 | 0x56b2c0 | — |
| block_36 | BlockNode | B36 | 0x56b2e4 | — |
| block_37 | BlockNode | B37 | 0x56b2e8 | — |
| stmt_0 | StmtNode | call | 0x56b050 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31b620, 8), (unique, 0x10000115, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56b050 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56b050 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56b050 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56b050 | 4 |
| expr_9 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56b050 | 5 |
| expr_11 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56b050 | 6 |
| expr_13 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x56b068 | 7 |
| expr_15 | ExprNode | None (ram, 0x56b0a8, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56b068 | 8 |
| expr_17 | ExprNode | (unique, 0x100000aa, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56b068 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ab, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56b068 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x100000aa, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x56b08c | 11 |
| expr_23 | ExprNode | None (ram, 0x56b0a8, 1), (unique, 0x100000b3, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x56b08c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 1) (ram, 0xd1def9, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56b08c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ad, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x56b08c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000ac, 1), (unique, 0x100000ad, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56b09c | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x56b09c | 16 |
| expr_33 | ExprNode | None (ram, 0x56b0a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | call | 0x56b0a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x56b2fc, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56b0a4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56b0a4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56b0a4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56b0a4 | 21 |
| expr_43 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56b0a4 | 22 |
| expr_45 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | load | 0x56b0a8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56b0a8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_50 | StmtNode | assignment | 0x56b0a8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_52 | StmtNode | assignment | 0x56b0a8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_54 | StmtNode | assignment | 0x56b0a8 | 27 |
| expr_55 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1)... | — | — |
| stmt_56 | StmtNode | assignment | 0x56b0a8 | 28 |
| expr_57 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)... | — | — |
| stmt_58 | StmtNode | assignment | 0x56b0a8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x56b0c4 | 30 |
| expr_61 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x56b0c8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x325df0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56b0c8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x195, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56b0c8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x195, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56b0c8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x195, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56b0c8 | 35 |
| expr_71 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x195, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56b0c8 | 36 |
| expr_73 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x195, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x56b0cc | 37 |
| expr_75 | ExprNode | None (ram, 0x56b2e8, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | load | 0x56b0d0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56b0d0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56b0d4 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x56b0d4 | 41 |
| expr_83 | ExprNode | None (ram, 0x56b26c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x56b0d8 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x56b0dc | 43 |
| expr_87 | ExprNode | None (ram, 0x56b2c0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x56b0dc | 44 |
| expr_89 | ExprNode | (unique, 0x100001ee, 4) (register, 0x4018, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56b0e0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x56b0e4 | 46 |
| expr_93 | ExprNode | None (ram, 0x56b2e8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56b0e8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x56b0ec | 48 |
| expr_97 | ExprNode | None (ram, 0x56b2e4, 1) | — | — |
| stmt_98 | StmtNode | call | 0x56b0fc | 49 |
| expr_99 | ExprNode | None (ram, 0x325350, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56b0fc | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x165, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56b0fc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x165, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56b0fc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x165, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56b0fc | 53 |
| expr_107 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x165, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56b0fc | 54 |
| expr_109 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x165, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56b0fc | 55 |
| expr_111 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_112 | StmtNode | load | 0x56b100 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56b100 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x56b104 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56b104 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | call | 0x56b114 | 60 |
| expr_121 | ExprNode | None (ram, 0x31b920, 8), (unique, 0x100000c5, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_122 | StmtNode | assignment | 0x56b114 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56b114 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56b114 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x175, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56b114 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x175, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56b114 | 65 |
| expr_131 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x175, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56b114 | 66 |
| expr_133 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x175, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56b114 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_136 | StmtNode | load | 0x56b118 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56b118 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | call | 0x56b128 | 70 |
| expr_141 | ExprNode | None (ram, 0x32dd30, 8), (unique, 0x100000cd, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_142 | StmtNode | assignment | 0x56b128 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56b128 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56b128 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x17e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56b128 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x17e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56b128 | 75 |
| expr_151 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x17e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56b128 | 76 |
| expr_153 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x17e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56b128 | 77 |
| expr_155 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_156 | StmtNode | call | 0x56b130 | 78 |
| expr_157 | ExprNode | None (ram, 0x324c20, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56b130 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x181, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56b130 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x181, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x56b130 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x181, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56b130 | 82 |
| expr_165 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x181, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56b130 | 83 |
| expr_167 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x181, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56b130 | 84 |
| expr_169 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56b134 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x56b138 | 86 |
| expr_173 | ExprNode | None (ram, 0x56b2e4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x56b140 | 87 |
| expr_175 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56b140 | 88 |
| expr_177 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x56b144 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x56b144 | 90 |
| expr_181 | ExprNode | None (ram, 0x56b170, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x56b144 | 91 |
| expr_183 | ExprNode | (unique, 0x100001fe, 4) (register, 0x5100, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x56b168 | 92 |
| expr_185 | ExprNode | None (ram, 0x56b170, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x56b168 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ae, 1) (ram, 0xd1def9, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x56b168 | 94 |
| expr_189 | ExprNode | (unique, 0x100000af, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x56b168 | 95 |
| expr_191 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000ae, 1), (unique, 0x100000af, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x56b168 | 96 |
| expr_193 | ExprNode | (unique, 0x10000202, 4) (register, 0x5100, 4) | — | — |
| stmt_194 | StmtNode | load | 0x56b16c | 97 |
| expr_195 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56b16c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56b170 | 99 |
| expr_199 | ExprNode | (register, 0x5100, 4) (unique, 0x100001fe, 4), (unique, 0x10000202, 4), (regi... | — | — |
| stmt_200 | StmtNode | load | 0x56b174 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x56b174 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | call | 0x56b188 | 102 |
| expr_205 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x100000dd, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_206 | StmtNode | assignment | 0x56b188 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56b188 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x130, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56b188 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x130, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56b188 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x130, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56b188 | 107 |
| expr_215 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x130, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56b188 | 108 |
| expr_217 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x130, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56b188 | 109 |
| expr_219 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_220 | StmtNode | load | 0x56b18c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x56b18c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | call | 0x56b19c | 112 |
| expr_225 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x100000e5, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_226 | StmtNode | assignment | 0x56b19c | 113 |
| expr_227 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x56b19c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x56b19c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x13b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x56b19c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x13b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x56b19c | 117 |
| expr_235 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x13b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x56b19c | 118 |
| expr_237 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x13b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x56b19c | 119 |
| expr_239 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_240 | StmtNode | load | 0x56b1a0 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56b1a0 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x56b1a4 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56b1a4 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | call | 0x56b1c4 | 124 |
| expr_249 | ExprNode | None (ram, 0x31b920, 8), (unique, 0x100000ed, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_250 | StmtNode | return | 0x56b1c4 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56b1c4 | 126 |
| expr_253 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56b1c4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56b1c4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56b1c4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56b1c4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x56b1c4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56b1c4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x56b1c4 | 133 |
| expr_267 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x15e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x56b1c4 | 134 |
| expr_269 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x56b1c4 | 135 |
| expr_271 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x15e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x56b1c4 | 136 |
| expr_273 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x56b1c4 | 137 |
| expr_275 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_276 | StmtNode | load | 0x56b1c8 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x56b1c8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x56b1c8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000175, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x56b1cc | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56b1cc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56b1d0 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x56b1d4 | 144 |
| expr_289 | ExprNode | None (ram, 0x56b224, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x56b1dc | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x56b1e0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56b1e0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x56b1e0 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xef, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x56b1e0 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xef, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x56b1e0 | 150 |
| expr_301 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xef, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56b1e0 | 151 |
| expr_303 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xef, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x56b1e0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x56b1e4 | 153 |
| expr_307 | ExprNode | None (ram, 0x56b234, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x56b1e4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000206, 4) (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | load | 0x56b1ec | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x56b1ec | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | call | 0x56b1f8 | 157 |
| expr_315 | ExprNode | None (ram, 0x31eaf0, 8), (unique, 0x100000f5, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_316 | StmtNode | assignment | 0x56b1f8 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x56b1f8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56b1f8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56b1f8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56b1f8 | 162 |
| expr_325 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xd5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x56b1f8 | 163 |
| expr_327 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xd5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x56b1f8 | 164 |
| expr_329 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x56b1fc | 165 |
| expr_331 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x56b200 | 166 |
| expr_333 | ExprNode | None (ram, 0x56b2e4, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x56b204 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x56b208 | 168 |
| expr_337 | ExprNode | None (ram, 0x56b250, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x56b20c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x56b210 | 170 |
| expr_341 | ExprNode | None (ram, 0x56b250, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x56b214 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x56b218 | 172 |
| expr_345 | ExprNode | None (ram, 0x56b2e8, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x56b21c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x56b220 | 174 |
| expr_349 | ExprNode | None (ram, 0x56b2e4, 1) | — | — |
| stmt_350 | StmtNode | store | 0x56b224 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x56b224 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x56b224 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x56b224 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x56b224 | 179 |
| expr_359 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xf9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x56b224 | 180 |
| expr_361 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xf9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x56b224 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x56b230 | 182 |
| expr_365 | ExprNode | (unique, 0x1000020a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x56b234 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (unique, 0x10000206, 4), (unique, 0x1000020a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x56b234 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56b234 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x56b234 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x56b234 | 187 |
| expr_375 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x56b234 | 188 |
| expr_377 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_378 | StmtNode | store | 0x56b238 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_380 | StmtNode | store | 0x56b238 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x56b238 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x56b238 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x56b238 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x56b238 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x56b238 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x56b238 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x56b238 | 197 |
| expr_395 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xf5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x56b238 | 198 |
| expr_397 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xf7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x56b238 | 199 |
| expr_399 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xf5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x56b238 | 200 |
| expr_401 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xf7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x56b238 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x56b238 | 202 |
| expr_405 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x56b23c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x56b23c | 204 |
| expr_409 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x56b23c | 205 |
| expr_411 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x56b23c | 206 |
| expr_413 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x56b23c | 207 |
| expr_415 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_416 | StmtNode | call | 0x56b244 | 208 |
| expr_417 | ExprNode | None (ram, 0x32c5a0, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x56b244 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x56b244 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x56b244 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x56b244 | 212 |
| expr_425 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xc7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x56b244 | 213 |
| expr_427 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xc7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x56b244 | 214 |
| expr_429 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x56b248 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x56b24c | 216 |
| expr_433 | ExprNode | None (ram, 0x56b2e4, 1) | — | — |
| stmt_434 | StmtNode | call | 0x56b268 | 217 |
| expr_435 | ExprNode | None (ram, 0x32c5a0, 8), (unique, 0x10000105, 8) | — | — |
| stmt_436 | StmtNode | return | 0x56b268 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x56b268 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x56b268 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x56b268 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x56b268 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x56b268 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x56b268 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x56b268 | 225 |
| expr_451 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0xc1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x56b268 | 226 |
| expr_453 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x56b268 | 227 |
| expr_455 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xc1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x56b268 | 228 |
| expr_457 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x56b268 | 229 |
| expr_459 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_460 | StmtNode | load | 0x56b26c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56b050 | (register, 0x4000, 1) = (ram, 0x31b620, 8)((unique, 0x10000115, 8)) | (register, 0x4000, 1) | (ram, 0x31b620, 8), (unique, 0x10000115, 8) | inferred |
| 1 | 0x56b050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x56b050 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x56b050 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x56b050 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1d, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1d, 4) | inferred |
| 5 | 0x56b050 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1d, 4) | inferred |
| 6 | 0x56b050 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 7 | 0x56b068 | if ((unique, 0x100000b0, 1)) goto (ram, 0x56b0a8, 1) |  | (ram, 0x56b0a8, 1), (unique, 0x100000b0, 1) | inferred |
| 8 | 0x56b068 | (unique, 0x100000aa, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000aa, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 9 | 0x56b068 | (unique, 0x100000ab, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x100000ab, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x56b068 | (unique, 0x100000b0, 1) = bool_and((unique, 0x100000aa, 1), (unique, 0x100000ab, 1)) | (unique, 0x100000b0, 1) | (unique, 0x100000aa, 1), (unique, 0x100000ab, 1) | inferred |
| 11 | 0x56b08c | if ((unique, 0x100000b3, 1)) goto (ram, 0x56b0a8, 1) |  | (ram, 0x56b0a8, 1), (unique, 0x100000b3, 1) | inferred |
| 12 | 0x56b08c | (unique, 0x100000ac, 1) = int_equal((ram, 0xd1def9, 1), (const, 0x0, 1)) | (unique, 0x100000ac, 1) | (ram, 0xd1def9, 1), (const, 0x0, 1) | inferred |
| 13 | 0x56b08c | (unique, 0x100000ad, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000ad, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 14 | 0x56b08c | (unique, 0x100000b3, 1) = bool_and((unique, 0x100000ac, 1), (unique, 0x100000ad, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000ac, 1), (unique, 0x100000ad, 1) | inferred |
| 15 | 0x56b09c | (unique, 0x31300, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 16 | 0x56b09c | if ((unique, 0x31300, 1)) goto (ram, 0x56b0a8, 1) |  | (ram, 0x56b0a8, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x56b0a4 | (ram, 0x56b2fc, 8)((register, 0x4000, 8)) |  | (ram, 0x56b2fc, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x56b0a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 19 | 0x56b0a4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x46, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x46, 4) | inferred |
| 20 | 0x56b0a4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x46, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x46, 4) | inferred |
| 21 | 0x56b0a4 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x46, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x46, 4) | inferred |
| 22 | 0x56b0a4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x46, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x46, 4) | inferred |
| 23 | 0x56b0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x56b0a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 25 | 0x56b0a8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 26 | 0x56b0a8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 27 | 0x56b0a8 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0... | inferred |
| 28 | 0x56b0a8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 29 | 0x56b0a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x56b0c4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 31 | 0x56b0c8 | (register, 0x4000, 1) = (ram, 0x325df0, 8)() | (register, 0x4000, 1) | (ram, 0x325df0, 8) | inferred |
| 32 | 0x56b0c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 33 | 0x56b0c8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x195, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x195, 4) | inferred |
| 34 | 0x56b0c8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x195, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x195, 4) | inferred |
| 35 | 0x56b0c8 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x195, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x195, 4) | inferred |
| 36 | 0x56b0c8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x195, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x195, 4) | inferred |
| 37 | 0x56b0cc | if ((register, 0x4000, 1)) goto (ram, 0x56b2e8, 1) |  | (ram, 0x56b2e8, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x56b0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x56b0d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 40 | 0x56b0d4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x56b0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x56b26c, 1) |  | (ram, 0x56b26c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x56b0d8 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x56b0dc | branch((ram, 0x56b2c0, 1)) |  | (ram, 0x56b2c0, 1) | inferred |
| 44 | 0x56b0dc | (unique, 0x100001ee, 4) = copy((register, 0x4018, 4)) | (unique, 0x100001ee, 4) | (register, 0x4018, 4) | inferred |
| 45 | 0x56b0e0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfffffffe, 4) | inferred |
| 46 | 0x56b0e4 | if ((register, 0x108, 1)) goto (ram, 0x56b2e8, 1) |  | (ram, 0x56b2e8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x56b0e8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x56b0ec | branch((ram, 0x56b2e4, 1)) |  | (ram, 0x56b2e4, 1) | inferred |
| 49 | 0x56b0fc | (ram, 0x325350, 8)((unique, 0x100000bd, 8)) |  | (ram, 0x325350, 8), (unique, 0x100000bd, 8) | inferred |
| 50 | 0x56b0fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 51 | 0x56b0fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x165, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x165, 4) | inferred |
| 52 | 0x56b0fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x165, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x165, 4) | inferred |
| 53 | 0x56b0fc | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x165, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x165, 4) | inferred |
| 54 | 0x56b0fc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x165, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x165, 4) | inferred |
| 55 | 0x56b0fc | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 56 | 0x56b100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x56b100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 58 | 0x56b104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x56b104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x56b114 | (ram, 0x31b920, 8)((unique, 0x100000c5, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x31b920, 8), (unique, 0x100000c5, 8), (register, 0x4008, 2),... | inferred |
| 61 | 0x56b114 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x56b114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 63 | 0x56b114 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x175, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x175, 4) | inferred |
| 64 | 0x56b114 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x175, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x175, 4) | inferred |
| 65 | 0x56b114 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x175, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x175, 4) | inferred |
| 66 | 0x56b114 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x175, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x175, 4) | inferred |
| 67 | 0x56b114 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 68 | 0x56b118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x56b118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x56b128 | (ram, 0x32dd30, 8)((unique, 0x100000cd, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x21, 2)) |  | (ram, 0x32dd30, 8), (unique, 0x100000cd, 8), (register, 0x4008, 2),... | inferred |
| 71 | 0x56b128 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x56b128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 73 | 0x56b128 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x17e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x17e, 4) | inferred |
| 74 | 0x56b128 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x17e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x17e, 4) | inferred |
| 75 | 0x56b128 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x17e, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x17e, 4) | inferred |
| 76 | 0x56b128 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x17e, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x17e, 4) | inferred |
| 77 | 0x56b128 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 78 | 0x56b130 | (ram, 0x324c20, 8)((unique, 0x100000d5, 8)) |  | (ram, 0x324c20, 8), (unique, 0x100000d5, 8) | inferred |
| 79 | 0x56b130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 80 | 0x56b130 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x181, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x181, 4) | inferred |
| 81 | 0x56b130 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x181, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x181, 4) | inferred |
| 82 | 0x56b130 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x181, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x181, 4) | inferred |
| 83 | 0x56b130 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x181, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x181, 4) | inferred |
| 84 | 0x56b130 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 85 | 0x56b134 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 86 | 0x56b138 | branch((ram, 0x56b2e4, 1)) |  | (ram, 0x56b2e4, 1) | inferred |
| 87 | 0x56b140 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x56b140 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x56b144 | (unique, 0x31300, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 90 | 0x56b144 | if ((unique, 0x31300, 1)) goto (ram, 0x56b170, 1) |  | (ram, 0x56b170, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x56b144 | (unique, 0x100001fe, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001fe, 4) | (register, 0x5100, 4) | inferred |
| 92 | 0x56b168 | if ((unique, 0x100000b9, 1)) goto (ram, 0x56b170, 1) |  | (ram, 0x56b170, 1), (unique, 0x100000b9, 1) | inferred |
| 93 | 0x56b168 | (unique, 0x100000ae, 1) = int_equal((ram, 0xd1def9, 1), (const, 0x0, 1)) | (unique, 0x100000ae, 1) | (ram, 0xd1def9, 1), (const, 0x0, 1) | inferred |
| 94 | 0x56b168 | (unique, 0x100000af, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000af, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 95 | 0x56b168 | (unique, 0x100000b9, 1) = bool_and((unique, 0x100000ae, 1), (unique, 0x100000af, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000ae, 1), (unique, 0x100000af, 1) | inferred |
| 96 | 0x56b168 | (unique, 0x10000202, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000202, 4) | (register, 0x5100, 4) | inferred |
| 97 | 0x56b16c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x56b16c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x56b170 | (register, 0x5100, 4) = phi((unique, 0x100001fe, 4), (unique, 0x10000202, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100001fe, 4), (unique, 0x10000202, 4), (register, 0x5100... | inferred |
| 100 | 0x56b174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x56b174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 102 | 0x56b188 | (ram, 0x32e110, 8)((unique, 0x100000dd, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5100, 4)) |  | (ram, 0x32e110, 8), (unique, 0x100000dd, 8), (register, 0x4008, 2),... | inferred |
| 103 | 0x56b188 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x56b188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 105 | 0x56b188 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x130, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x130, 4) | inferred |
| 106 | 0x56b188 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x130, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x130, 4) | inferred |
| 107 | 0x56b188 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x130, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x130, 4) | inferred |
| 108 | 0x56b188 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x130, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x130, 4) | inferred |
| 109 | 0x56b188 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 110 | 0x56b18c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x56b18c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 112 | 0x56b19c | (ram, 0x32e110, 8)((unique, 0x100000e5, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5100, 4)) |  | (ram, 0x32e110, 8), (unique, 0x100000e5, 8), (register, 0x4008, 2),... | inferred |
| 113 | 0x56b19c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x56b19c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 115 | 0x56b19c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x13b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x13b, 4) | inferred |
| 116 | 0x56b19c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x13b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x13b, 4) | inferred |
| 117 | 0x56b19c | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x13b, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x13b, 4) | inferred |
| 118 | 0x56b19c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x13b, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x13b, 4) | inferred |
| 119 | 0x56b19c | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 120 | 0x56b1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x56b1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 122 | 0x56b1a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x56b1a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x56b1c4 | (ram, 0x31b920, 8)((unique, 0x100000ed, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x31b920, 8), (unique, 0x100000ed, 8), (register, 0x4008, 2),... | inferred |
| 125 | 0x56b1c4 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x56b1c4 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x56b1c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 128 | 0x56b1c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 129 | 0x56b1c4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15e, 4) | inferred |
| 130 | 0x56b1c4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 131 | 0x56b1c4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15e, 4) | inferred |
| 132 | 0x56b1c4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 133 | 0x56b1c4 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x15e, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x15e, 4) | inferred |
| 134 | 0x56b1c4 | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 135 | 0x56b1c4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x15e, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x15e, 4) | inferred |
| 136 | 0x56b1c4 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 137 | 0x56b1c4 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 138 | 0x56b1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 139 | 0x56b1c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 140 | 0x56b1c8 | (unique, 0x10000175, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x56b1cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x56b1cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 143 | 0x56b1d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x56b1d4 | if ((register, 0x108, 1)) goto (ram, 0x56b224, 1) |  | (ram, 0x56b224, 1), (register, 0x108, 1) | inferred |
| 145 | 0x56b1dc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x56b1e0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 147 | 0x56b1e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 148 | 0x56b1e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xef, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xef, 4) | inferred |
| 149 | 0x56b1e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xef, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xef, 4) | inferred |
| 150 | 0x56b1e0 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xef, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xef, 4) | inferred |
| 151 | 0x56b1e0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xef, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xef, 4) | inferred |
| 152 | 0x56b1e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 153 | 0x56b1e4 | branch((ram, 0x56b234, 1)) |  | (ram, 0x56b234, 1) | inferred |
| 154 | 0x56b1e4 | (unique, 0x10000206, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000206, 4) | (register, 0x4040, 4) | inferred |
| 155 | 0x56b1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x56b1ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 157 | 0x56b1f8 | (ram, 0x31eaf0, 8)((unique, 0x100000f5, 8), (register, 0x4008, 2), (const, 0x0, 2)) |  | (ram, 0x31eaf0, 8), (unique, 0x100000f5, 8), (register, 0x4008, 2),... | inferred |
| 158 | 0x56b1f8 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x56b1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 160 | 0x56b1f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd5, 4) | inferred |
| 161 | 0x56b1f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd5, 4) | inferred |
| 162 | 0x56b1f8 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xd5, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xd5, 4) | inferred |
| 163 | 0x56b1f8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xd5, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xd5, 4) | inferred |
| 164 | 0x56b1f8 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 165 | 0x56b1fc | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 166 | 0x56b200 | branch((ram, 0x56b2e4, 1)) |  | (ram, 0x56b2e4, 1) | inferred |
| 167 | 0x56b204 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfffffff9, 4) | inferred |
| 168 | 0x56b208 | if ((register, 0x108, 1)) goto (ram, 0x56b250, 1) |  | (ram, 0x56b250, 1), (register, 0x108, 1) | inferred |
| 169 | 0x56b20c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfffffffe, 4) | inferred |
| 170 | 0x56b210 | if ((register, 0x108, 1)) goto (ram, 0x56b250, 1) |  | (ram, 0x56b250, 1), (register, 0x108, 1) | inferred |
| 171 | 0x56b214 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xfffffffa, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfffffffa, 4) | inferred |
| 172 | 0x56b218 | if ((register, 0x108, 1)) goto (ram, 0x56b2e8, 1) |  | (ram, 0x56b2e8, 1), (register, 0x108, 1) | inferred |
| 173 | 0x56b21c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 174 | 0x56b220 | branch((ram, 0x56b2e4, 1)) |  | (ram, 0x56b2e4, 1) | inferred |
| 175 | 0x56b224 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 176 | 0x56b224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 177 | 0x56b224 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf9, 4) | inferred |
| 178 | 0x56b224 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf9, 4) | inferred |
| 179 | 0x56b224 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xf9, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xf9, 4) | inferred |
| 180 | 0x56b224 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xf9, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xf9, 4) | inferred |
| 181 | 0x56b224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 182 | 0x56b230 | (unique, 0x1000020a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000020a, 4) | (ram, 0xcdc558, 4) | inferred |
| 183 | 0x56b234 | (register, 0x4040, 4) = phi((unique, 0x10000206, 4), (unique, 0x1000020a, 4)) | (register, 0x4040, 4) | (unique, 0x10000206, 4), (unique, 0x1000020a, 4) | inferred |
| 184 | 0x56b234 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x56b234 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 186 | 0x56b234 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 187 | 0x56b234 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | inferred |
| 188 | 0x56b234 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 189 | 0x56b238 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 190 | 0x56b238 | *((unique, 0x73e00, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xc2c80000, 4) | exact |
| 191 | 0x56b238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 192 | 0x56b238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 193 | 0x56b238 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf5, 4) | inferred |
| 194 | 0x56b238 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf7, 4) | inferred |
| 195 | 0x56b238 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf5, 4) | inferred |
| 196 | 0x56b238 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf7, 4) | inferred |
| 197 | 0x56b238 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xf5, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xf5, 4) | inferred |
| 198 | 0x56b238 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xf7, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xf7, 4) | inferred |
| 199 | 0x56b238 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xf5, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xf5, 4) | inferred |
| 200 | 0x56b238 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xf7, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xf7, 4) | inferred |
| 201 | 0x56b238 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 202 | 0x56b238 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 203 | 0x56b23c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 204 | 0x56b23c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 205 | 0x56b23c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 206 | 0x56b23c | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | inferred |
| 207 | 0x56b23c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 208 | 0x56b244 | (ram, 0x32c5a0, 8)((unique, 0x100000fd, 8)) |  | (ram, 0x32c5a0, 8), (unique, 0x100000fd, 8) | inferred |
| 209 | 0x56b244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 210 | 0x56b244 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc7, 4) | inferred |
| 211 | 0x56b244 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc7, 4) | inferred |
| 212 | 0x56b244 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xc7, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xc7, 4) | inferred |
| 213 | 0x56b244 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xc7, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xc7, 4) | inferred |
| 214 | 0x56b244 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 215 | 0x56b248 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 216 | 0x56b24c | branch((ram, 0x56b2e4, 1)) |  | (ram, 0x56b2e4, 1) | inferred |
| 217 | 0x56b268 | (ram, 0x32c5a0, 8)((unique, 0x10000105, 8)) |  | (ram, 0x32c5a0, 8), (unique, 0x10000105, 8) | inferred |
| 218 | 0x56b268 | return  |  | (const, 0x0, 8) | inferred |
| 219 | 0x56b268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 220 | 0x56b268 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 221 | 0x56b268 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc1, 4) | inferred |
| 222 | 0x56b268 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 223 | 0x56b268 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc1, 4) | inferred |
| 224 | 0x56b268 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 225 | 0x56b268 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xc1, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xc1, 4) | inferred |
| 226 | 0x56b268 | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 227 | 0x56b268 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xc1, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xc1, 4) | inferred |
| 228 | 0x56b268 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 229 | 0x56b268 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 230 | 0x56b26c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x56b26c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 232 | 0x56b270 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000216, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000216, 4), (const, 0x0, 4) | inferred |
| 233 | 0x56b270 | if ((unique, 0x30c00, 1)) goto (ram, 0x56b294, 1) |  | (ram, 0x56b294, 1), (unique, 0x30c00, 1) | inferred |
| 234 | 0x56b270 | (unique, 0x10000216, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000216, 4) | (unique, 0x48f00, 4) | inferred |
| 235 | 0x56b274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x56b274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 237 | 0x56b278 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 238 | 0x56b278 | if ((unique, 0x31500, 1)) goto (ram, 0x56b2ac, 1) |  | (ram, 0x56b2ac, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x56b278 | (unique, 0x10000212, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000212, 4) | (unique, 0x48f00, 4) | inferred |
| 240 | 0x56b284 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 241 | 0x56b28c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (ram, 0xcdc558, 4) | exact |
| 242 | 0x56b290 | branch((ram, 0x56b2b0, 1)) |  | (ram, 0x56b2b0, 1) | inferred |
| 243 | 0x56b290 | (unique, 0x1000020e, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000020e, 4) | (unique, 0x23d00, 4) | inferred |
| 244 | 0x56b2a0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x927c0, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x927c0, 4) | inferred |
| 245 | 0x56b2a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 246 | 0x56b2a0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1f1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1f1, 4) | inferred |
| 247 | 0x56b2a0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1f1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1f1, 4) | inferred |
| 248 | 0x56b2a0 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1f1, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1f1, 4) | inferred |
| 249 | 0x56b2a0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1f1, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1f1, 4) | inferred |
| 250 | 0x56b2a8 | branch((ram, 0x56b2c0, 1)) |  | (ram, 0x56b2c0, 1) | inferred |
| 251 | 0x56b2a8 | (unique, 0x100001f2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001f2, 4) | (register, 0x4000, 4) | inferred |
| 252 | 0x56b2b0 | (register, 0x4048, 4) = phi((unique, 0x1000020e, 4), (unique, 0x10000212, 4)) | (register, 0x4048, 4) | (unique, 0x1000020e, 4), (unique, 0x10000212, 4) | inferred |
| 253 | 0x56b2b4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x1b58, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1b58, 4) | exact |
| 254 | 0x56b2bc | (unique, 0x4100, 1) = int_slessequal((unique, 0x1000021a, 4), (unique, 0x1000021e, 4)) | (unique, 0x4100, 1) | (unique, 0x1000021a, 4), (unique, 0x1000021e, 4) | inferred |
| 255 | 0x56b2bc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 256 | 0x56b2bc | (unique, 0x100001f6, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001f6, 4) | (register, 0x4048, 4) | inferred |
| 257 | 0x56b2bc | (unique, 0x100001fa, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100001fa, 4) | (unique, 0x23d00, 4) | inferred |
| 258 | 0x56b2bc | (unique, 0x1000021a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000021a, 4) | (register, 0x4048, 4) | inferred |
| 259 | 0x56b2bc | (unique, 0x1000021e, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000021e, 4) | (unique, 0x23d00, 4) | inferred |
| 260 | 0x56b2c0 | (register, 0x4018, 4) = phi((unique, 0x100001ee, 4), (unique, 0x100001f2, 4), (unique, 0x100001f6, 4), (unique, 0x100001fa, 4)) | (register, 0x4018, 4) | (unique, 0x100001ee, 4), (unique, 0x100001f2, 4), (unique, 0x100001... | inferred |
| 261 | 0x56b2c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 262 | 0x56b2c0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 263 | 0x56b2c0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 264 | 0x56b2c0 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0... | inferred |
| 265 | 0x56b2c0 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 266 | 0x56b2c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 267 | 0x56b2c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 268 | 0x56b2c4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x56b2c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x56b2c8 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 271 | 0x56b2c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 272 | 0x56b2dc | (ram, 0x325de0, 8)((unique, 0x1000010d, 8), (unique, 0x48f00, 4), (const, 0xffffffff, 4), (register, 0x4018, 4), (unique, 0x4a100, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325de0, 8), (unique, 0x1000010d, 8), (unique, 0x48f00, 4), ... | inferred |
| 273 | 0x56b2dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 274 | 0x56b2dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b2, 4) | inferred |
| 275 | 0x56b2dc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b2, 4) | inferred |
| 276 | 0x56b2dc | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1b2, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1b2, 4) | inferred |
| 277 | 0x56b2dc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1b2, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1b2, 4) | inferred |
| 278 | 0x56b2dc | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 279 | 0x56b2e0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 280 | 0x56b2e4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 281 | 0x56b2e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 282 | 0x56b2e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 283 | 0x56b2e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 284 | 0x56b2e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa9, 4) | inferred |
| 285 | 0x56b2e4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 286 | 0x56b2e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa9, 4) | inferred |
| 287 | 0x56b2e4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 288 | 0x56b2e4 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xa9, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xa9, 4) | inferred |
| 289 | 0x56b2e4 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0... | inferred |
| 290 | 0x56b2e4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xa9, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xa9, 4) | inferred |
| 291 | 0x56b2e4 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 292 | 0x56b2e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 293 | 0x56b2e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x56b2e8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 295 | 0x56b2e8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 296 | 0x56b2e8 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | inferred |
| 297 | 0x56b2e8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 298 | 0x56b2f8 | return  |  | (const, 0x0, 8) | inferred |
| 299 | 0x56b2f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 300 | 0x56b2f8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 301 | 0x56b2f8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 302 | 0x56b2f8 | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 303 | 0x56b2f8 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 304 | 0x56b2f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x56b2f8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 306 | 0x56b2f8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 307 | 0x56b2f8 | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 308 | 0x56b2f8 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 309 | 0x56b2f8 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x56b2f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 311 | 0x56b2f8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 312 | 0x56b2f8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 313 | 0x56b2f8 | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 314 | 0x56b2f8 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 315 | 0x56b2f8 | return  |  | (const, 0x0, 8) | inferred |
| 316 | 0x56b2f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 317 | 0x56b2f8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 318 | 0x56b2f8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 319 | 0x56b2f8 | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 320 | 0x56b2f8 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 321 | 0x56b2f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x56b02c\n0x56b068"]
    BB1["Block 1\n0x56b06c\n0x56b08c"]
    BB2["Block 2\n0x56b090\n0x56b09c"]
    BB3["Block 3\n0x56b0a0\n0x56b0a4"]
    BB4["Block 4\n0x56b0a8\n0x56b0c4"]
    BB5["Block 5\n0x56b204\n0x56b208"]
    BB6["Block 6\n0x56b20c\n0x56b210"]
    BB7["Block 7\n0x56b250\n0x56b268"]
    BB8["Block 8\n0x56b214\n0x56b218"]
    BB9["Block 9\n0x56b2e8\n0x56b2f8"]
    BB10["Block 10\n0x56b21c\n0x56b220"]
    BB11["Block 11\n0x56b1e8\n0x56b200"]
    BB12["Block 12\n0x56b1c8\n0x56b1d4"]
    BB13["Block 13\n0x56b224\n0x56b230"]
    BB14["Block 14\n0x56b1d8\n0x56b1e4"]
    BB15["Block 15\n0x56b234\n0x56b238"]
    BB16["Block 16\n0x56b23c\n0x56b24c"]
    BB17["Block 17\n0x56b13c\n0x56b144"]
    BB18["Block 18\n0x56b148\n0x56b168"]
    BB19["Block 19\n0x56b16c\n0x56b16c"]
    BB20["Block 20\n0x56b170\n0x56b1c4"]
    BB21["Block 21\n0x56b0f0\n0x56b138"]
    BB22["Block 22\n0x56b0e0\n0x56b0e4"]
    BB23["Block 23\n0x56b2e8\n0x56b2f8"]
    BB24["Block 24\n0x56b0e8\n0x56b0ec"]
    BB25["Block 25\n0x56b0c8\n0x56b0cc"]
    BB26["Block 26\n0x56b2e8\n0x56b2f8"]
    BB27["Block 27\n0x56b0d0\n0x56b0d4"]
    BB28["Block 28\n0x56b26c\n0x56b270"]
    BB29["Block 29\n0x56b294\n0x56b2a8"]
    BB30["Block 30\n0x56b274\n0x56b278"]
    BB31["Block 31\n0x56b27c\n0x56b290"]
    BB32["Block 32\n0x56b2b0\n0x56b2bc"]
    BB33["Block 33\n0x56b2bc\n0x56b2bc"]
    BB34["Block 34\n0x56b0d8\n0x56b0dc"]
    BB35["Block 35\n0x56b2c0\n0x56b2e0"]
    BB36["Block 36\n0x56b2e4\n0x56b2e4"]
    BB37["Block 37\n0x56b2e8\n0x56b2f8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB25
    BB4 -->|"switch case"| BB22
    BB4 -->|"switch case"| BB21
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB37
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB37
    BB10 -->|"fallthrough"| BB36
    BB11 -->|"fallthrough"| BB36
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB36
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB36
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB37
    BB24 -->|"fallthrough"| BB36
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b02c | 0x56b068 | 0 | 2 |
| 1 | 0x56b06c | 0x56b08c | 1 | 2 |
| 2 | 0x56b090 | 0x56b09c | 1 | 2 |
| 3 | 0x56b0a0 | 0x56b0a4 | 1 | 1 |
| 4 | 0x56b0a8 | 0x56b0c4 | 4 | 9 |
| 5 | 0x56b204 | 0x56b208 | 1 | 2 |
| 6 | 0x56b20c | 0x56b210 | 1 | 2 |
| 7 | 0x56b250 | 0x56b268 | 2 | 0 |
| 8 | 0x56b214 | 0x56b218 | 1 | 2 |
| 9 | 0x56b2e8 | 0x56b2f8 | 1 | 0 |
| 10 | 0x56b21c | 0x56b220 | 1 | 1 |
| 11 | 0x56b1e8 | 0x56b200 | 1 | 1 |
| 12 | 0x56b1c8 | 0x56b1d4 | 1 | 2 |
| 13 | 0x56b224 | 0x56b230 | 1 | 1 |
| 14 | 0x56b1d8 | 0x56b1e4 | 1 | 1 |
| 15 | 0x56b234 | 0x56b238 | 2 | 1 |
| 16 | 0x56b23c | 0x56b24c | 2 | 1 |
| 17 | 0x56b13c | 0x56b144 | 1 | 2 |
| 18 | 0x56b148 | 0x56b168 | 1 | 2 |
| 19 | 0x56b16c | 0x56b16c | 1 | 1 |
| 20 | 0x56b170 | 0x56b1c4 | 3 | 0 |
| 21 | 0x56b0f0 | 0x56b138 | 1 | 1 |
| 22 | 0x56b0e0 | 0x56b0e4 | 1 | 2 |
| 23 | 0x56b2e8 | 0x56b2f8 | 1 | 0 |
| 24 | 0x56b0e8 | 0x56b0ec | 1 | 1 |
| 25 | 0x56b0c8 | 0x56b0cc | 1 | 2 |
| 26 | 0x56b2e8 | 0x56b2f8 | 1 | 0 |
| 27 | 0x56b0d0 | 0x56b0d4 | 1 | 2 |
| 28 | 0x56b26c | 0x56b270 | 1 | 2 |
| 29 | 0x56b294 | 0x56b2a8 | 1 | 1 |
| 30 | 0x56b274 | 0x56b278 | 1 | 2 |
| 31 | 0x56b27c | 0x56b290 | 1 | 1 |
| 32 | 0x56b2b0 | 0x56b2bc | 2 | 2 |
| 33 | 0x56b2bc | 0x56b2bc | 1 | 1 |
| 34 | 0x56b0d8 | 0x56b0dc | 1 | 1 |
| 35 | 0x56b2c0 | 0x56b2e0 | 4 | 1 |
| 36 | 0x56b2e4 | 0x56b2e4 | 6 | 1 |
| 37 | 0x56b2e8 | 0x56b2f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x56b02c\n0x56b06b"]
    BB1["Block 1\n0x56b06c\n0x56b08f"]
    BB2["Block 2\n0x56b090\n0x56b09f"]
    BB3["Block 3\n0x56b0a0\n0x56b0a7"]
    BB4["Block 4\n0x56b0a8\n0x56b0b3"]
    BB5["Block 5\n0x56b0b4\n0x56b0c3"]
    BB6["Block 6\n0x56b0c4\n0x56b0c7"]
    BB7["Block 7\n0x56b0c8\n0x56b0cf"]
    BB8["Block 8\n0x56b0d0\n0x56b0d7"]
    BB9["Block 9\n0x56b0d8\n0x56b0df"]
    BB10["Block 10\n0x56b0e0\n0x56b0e7"]
    BB11["Block 11\n0x56b0e8\n0x56b0ef"]
    BB12["Block 12\n0x56b0f0\n0x56b13b"]
    BB13["Block 13\n0x56b13c\n0x56b147"]
    BB14["Block 14\n0x56b148\n0x56b16b"]
    BB15["Block 15\n0x56b16c\n0x56b16f"]
    BB16["Block 16\n0x56b170\n0x56b1c7"]
    BB17["Block 17\n0x56b1c8\n0x56b1d7"]
    BB18["Block 18\n0x56b1d8\n0x56b1e7"]
    BB19["Block 19\n0x56b1e8\n0x56b203"]
    BB20["Block 20\n0x56b204\n0x56b20b"]
    BB21["Block 21\n0x56b20c\n0x56b213"]
    BB22["Block 22\n0x56b214\n0x56b21b"]
    BB23["Block 23\n0x56b21c\n0x56b223"]
    BB24["Block 24\n0x56b224\n0x56b233"]
    BB25["Block 25\n0x56b234\n0x56b23b"]
    BB26["Block 26\n0x56b23c\n0x56b24f"]
    BB27["Block 27\n0x56b250\n0x56b26b"]
    BB28["Block 28\n0x56b26c\n0x56b273"]
    BB29["Block 29\n0x56b274\n0x56b27b"]
    BB30["Block 30\n0x56b27c\n0x56b293"]
    BB31["Block 31\n0x56b294\n0x56b2ab"]
    BB32["Block 32\n0x56b2ac\n0x56b2af"]
    BB33["Block 33\n0x56b2b0\n0x56b2bf"]
    BB34["Block 34\n0x56b2c0\n0x56b2e3"]
    BB35["Block 35\n0x56b2e4\n0x56b2e7"]
    BB36["Block 36\n0x56b2e8\n0x56b2fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB36
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB12
    BB6 -->|"COMPUTED JUMP"| BB13
    BB6 -->|"COMPUTED JUMP"| BB17
    BB6 -->|"COMPUTED JUMP"| BB19
    BB6 -->|"COMPUTED JUMP"| BB26
    BB6 -->|"COMPUTED JUMP"| BB20
    BB7 -->|"CONDITIONAL JUMP"| BB36
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB34
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB35
    BB12 -->|"UNCONDITIONAL JUMP"| BB35
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"UNCONDITIONAL JUMP"| BB35
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56b02c | 0x56b06b | 16 |
| 1 | 0x56b06c | 0x56b08f | 9 |
| 2 | 0x56b090 | 0x56b09f | 4 |
| 3 | 0x56b0a0 | 0x56b0a7 | 2 |
| 4 | 0x56b0a8 | 0x56b0b3 | 3 |
| 5 | 0x56b0b4 | 0x56b0c3 | 4 |
| 6 | 0x56b0c4 | 0x56b0c7 | 1 |
| 7 | 0x56b0c8 | 0x56b0cf | 2 |
| 8 | 0x56b0d0 | 0x56b0d7 | 2 |
| 9 | 0x56b0d8 | 0x56b0df | 2 |
| 10 | 0x56b0e0 | 0x56b0e7 | 2 |
| 11 | 0x56b0e8 | 0x56b0ef | 2 |
| 12 | 0x56b0f0 | 0x56b13b | 19 |
| 13 | 0x56b13c | 0x56b147 | 3 |
| 14 | 0x56b148 | 0x56b16b | 9 |
| 15 | 0x56b16c | 0x56b16f | 1 |
| 16 | 0x56b170 | 0x56b1c7 | 22 |
| 17 | 0x56b1c8 | 0x56b1d7 | 4 |
| 18 | 0x56b1d8 | 0x56b1e7 | 4 |
| 19 | 0x56b1e8 | 0x56b203 | 7 |
| 20 | 0x56b204 | 0x56b20b | 2 |
| 21 | 0x56b20c | 0x56b213 | 2 |
| 22 | 0x56b214 | 0x56b21b | 2 |
| 23 | 0x56b21c | 0x56b223 | 2 |
| 24 | 0x56b224 | 0x56b233 | 4 |
| 25 | 0x56b234 | 0x56b23b | 2 |
| 26 | 0x56b23c | 0x56b24f | 5 |
| 27 | 0x56b250 | 0x56b26b | 7 |
| 28 | 0x56b26c | 0x56b273 | 2 |
| 29 | 0x56b274 | 0x56b27b | 2 |
| 30 | 0x56b27c | 0x56b293 | 6 |
| 31 | 0x56b294 | 0x56b2ab | 6 |
| 32 | 0x56b2ac | 0x56b2af | 1 |
| 33 | 0x56b2b0 | 0x56b2bf | 4 |
| 34 | 0x56b2c0 | 0x56b2e3 | 9 |
| 35 | 0x56b2e4 | 0x56b2e7 | 1 |
| 36 | 0x56b2e8 | 0x56b2fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 8 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 4 | 16 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 4 | 21 |
| 4 | 22 |
| 22 | 24 |
| 4 | 25 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 27 | 34 |
| 27 | 35 |
| 4 | 36 |
| 4 | 37 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 9 | 0..8 | 25, 22, 21, 17, 12, 11, 16, 5, 37 | out_edges=9 |
| jump_table_candidate | 4 | 0x56b0c4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |
| parameter | TrackPlayTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b620, 8) |
| call_arg | callee: (ram, 0x56b2fc, 8) |
| call_arg | callee: (ram, 0x325df0, 8) |
| call_arg | callee: (ram, 0x325350, 8) |
| call_arg | callee: (ram, 0x31b920, 8) |
| call_arg | callee: (ram, 0x32dd30, 8) |
| call_arg | callee: (ram, 0x324c20, 8) |
| call_arg | callee: (ram, 0x32e110, 8) |
| call_arg | callee: (ram, 0x32e110, 8) |
| call_arg | callee: (ram, 0x31b920, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eaf0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c5a0, 8) |
| call_arg | callee: (ram, 0x32c5a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x325de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    Service -->|"call"| IsCutsceneTrackActive_callee
    UpdateAmbienceTrackAndVolume_callee["UpdateAmbienceTrackAndVolume"]
    Service -->|"call"| UpdateAmbienceTrackAndVolume_callee
    IsPostLoading_callee["IsPostLoading"]
    Service -->|"call"| IsPostLoading_callee
    DisableBassEq_callee["DisableBassEq"]
    Service -->|"call"| DisableBassEq_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    SetChannelFlags_callee["SetChannelFlags"]
    Service -->|"call"| SetChannelFlags_callee
    StartTrackPlayback_callee["StartTrackPlayback"]
    Service -->|"call"| StartTrackPlayback_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    Service -->|"call"| SetChannelFrequencyScalingFactor_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    Service -->|"call"| SetChannelFrequencyScalingFactor_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    StopTrack_callee["StopTrack"]
    Service -->|"call"| StopTrack_callee
    StopTrack_callee["StopTrack"]
    Service -->|"call"| StopTrack_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Service -->|"call"| GetRandomNumberInRange_callee
    PlayTrack_callee["PlayTrack"]
    Service -->|"call"| PlayTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEAmbienceTrackManager` | `0x31bfc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCutsceneTrackActive` | `CAudioEngine` | `0x31b620` | `0x56b050` | No | Yes | IsCutsceneTrackActive |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` | `0x56b0a4` | No | No |  |
| `IsPostLoading` | `—` | `0x325df0` | `0x56b0c8` | No | Yes | IsPostLoading |
| `DisableBassEq` | `CAEAudioHardware` | `0x325350` | `0x56b0fc` | No | Yes | DisableBassEq |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x56b114` | No | Yes | SetChannelVolume |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` | `0x56b128` | No | Yes | SetChannelFlags |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` | `0x56b130` | No | Yes | StartTrackPlayback |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x56b188` | No | Yes | SetChannelFrequencyScalingFactor |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x56b19c` | No | Yes | SetChannelFrequencyScalingFactor |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x56b1c4` | No | Yes | SetChannelVolume |
| `StopSound` | `CAEAudioHardware` | `0x31eaf0` | `0x56b1f8` | No | Yes | StopSound |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x56b244` | No | Yes | StopTrack |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x56b268` | No | Yes | StopTrack |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56b2a0` | No | Yes | GetRandomNumberInRange |
| `PlayTrack` | `CAEAudioHardware` | `0x325de0` | `0x56b2dc` | No | Yes | PlayTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f090` | — | — | DATA | No | Yes |
| `0x31bfcc` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8761e0` | — | — | INDIRECTION | No | Yes |
| `0x8c64e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | WRITE | Yes | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

