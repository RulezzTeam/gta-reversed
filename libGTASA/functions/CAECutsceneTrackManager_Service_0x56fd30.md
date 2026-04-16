# Function: `Service`

> **Qualified Name:** `CAECutsceneTrackManager::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fd30` |
| **Signature** | `void Service(CAECutsceneTrackManager * this, int TrackPlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x56fd30` .. `0x56fef3` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:64
DWARF DIE: 884a1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAECutsceneTrackManager * this, int TrackPlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fd30
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void Service(CAECutsceneTrackManager * this, int TrackPlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTrackLengthMs @ 0x321730 | CAEAudioHardware
 * CALLEE: GetPlayingTrackID @ 0x322810 | CAEAudioHardware
 * CALLEE: StopTrack @ 0x32c5a0 | CAEAudioHardware
 * CALLEE: PlayTrack @ 0x325de0 | CAEAudioHardware
 * CALLEE: DisableBassEq @ 0x325350 | CAEAudioHardware
 * CALLEE: SetChannelFlags @ 0x32dd30 | CAEAudioHardware
 * CALLEE: SetChannelVolume @ 0x31b920 | CAEAudioHardware
 * CALLEE: StartTrackPlayback @ 0x324c20 | CAEAudioHardware
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x32e110 | CAEAudioHardware
 * CALLEE: StopSound @ 0x31eaf0 | CAEAudioHardware
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECutsceneTrackManager.cpp:64
   DWARF DIE: 884a1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAECutsceneTrackManager * this, int TrackPlayTime) */

void __thiscall CAECutsceneTrackManager::Service(CAECutsceneTrackManager *this,int TrackPlayTime)

{
  int iVar1;
  long lVar2;
  int iVar3;
  float fScalingFactor;
  
                    /* Unresolved local var: int OldPlayTime@[???]
                       Unresolved local var: int StreamIndex@[???] */
  (this->m_ActiveSettings).PlayTime = TrackPlayTime;
  lVar2 = CAEAudioHardware::GetTrackLengthMs(&AEAudioHardware);
  (this->m_ActiveSettings).TrackLengthMs = (Int32)lVar2;
  iVar1 = CAEAudioHardware::GetPlayingTrackID(&AEAudioHardware);
  iVar3 = this->m_nCutsceneStatus;
  (this->m_ActiveSettings).PlayingTrackID = iVar1;
  switch(iVar3) {
  case 0:
    CAEAudioHardware::PlayTrack
              (&AEAudioHardware,(this->m_RequestedSettings).TrackID,-1,
               (this->m_RequestedSettings).PlayTime,(this->m_RequestedSettings).TrackFlags,false,
               false);
    iVar3 = 1;
    break;
  case 1:
    if ((this->m_ActiveSettings).PlayTime != -2) {
      return;
    }
    iVar3 = 2;
    break;
  case 2:
    if (this->m_bStartCutscenePlayback == '\0') {
      return;
    }
                    /* Begin: inline void StartTrackPlayback(CAECutsceneTrackManager * this) */
    CAEAudioHardware::DisableBassEq(&AEAudioHardware);
    CAEAudioHardware::SetChannelFlags(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,0x27);
    CAEAudioHardware::SetChannelVolume
              (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,-3.0,'\0');
    CAEAudioHardware::StartTrackPlayback(&AEAudioHardware);
    this->m_nCutsceneStatus = 3;
    this->m_bStartCutscenePlayback = '\0';
    return;
  case 3:
                    /* Begin: inline void CheckForPause(CAECutsceneTrackManager * this)
                       Unresolved local var: float fFrequencyScalingFactor@[???] */
    fScalingFactor = 0.0;
    if ((CTimer::m_CodePause == false && CTimer::m_UserPause == false) &&
       (fScalingFactor = 1.0, this->m_bManuallyPauseTrack != '\0')) {
      fScalingFactor = 0.0;
    }
    CAEAudioHardware::SetChannelFrequencyScalingFactor
              (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
    iVar3 = (this->m_ActiveSettings).PlayTime;
    goto joined_r0x0056fec8;
  case 4:
  case 6:
    CAEAudioHardware::StopTrack(&AEAudioHardware);
    iVar3 = 7;
    break;
  case 5:
    CAEAudioHardware::StopSound(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0);
    iVar3 = 6;
    break;
  case 7:
    iVar3 = (this->m_ActiveSettings).PlayTime;
    if ((iVar3 == -7) || (iVar3 == -2)) {
      CAEAudioHardware::StopTrack(&AEAudioHardware);
      return;
    }
joined_r0x0056fec8:
    if (iVar3 != -6) {
      return;
    }
    iVar3 = 8;
    break;
  default:
    goto switchD_0056fd80_default;
  }
  this->m_nCutsceneStatus = iVar3;
switchD_0056fd80_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x56fd40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56fd40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x56fd40` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56fd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56fd50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321730, 8), (unique, 0x10000074, 8)` | Direct function call |
| 6 | `0x56fd50` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56fd50` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56fd50` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56fd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 10 | `0x56fd54` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x56fd54` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x56fd54` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x56fd54` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56fd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56fd5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322810, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 16 | `0x56fd5c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56fd5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56fd5c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56fd60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x56fd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56fd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 22 | `0x56fd64` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56fd64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56fd64` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56fd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56fd80` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 27 | `0x56fd8c` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x10000084, 8)` | Direct function call |
| 28 | `0x56fd8c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56fd8c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56fd8c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56fd90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 32 | `0x56fd94` | **BRANCH** | `` | `(ram, 0x56fed0, 1)` | Unconditional jump to target address |
| 33 | `0x56fd9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 34 | `0x56fd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x56fd9c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56fda0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x56fda0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x56fda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x56fda4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x56fda4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x56fda4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x56fdb8` | **CALL** | `` | `(ram, 0x325de0, 8), (unique, 0x1000008c, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 43 | `0x56fdb8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x56fdb8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x56fdb8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56fdbc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 47 | `0x56fdc0` | **BRANCH** | `` | `(ram, 0x56fed0, 1)` | Unconditional jump to target address |
| 48 | `0x56fdc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x56fdc4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56fdc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56fdc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 52 | `0x56fdcc` | **CBRANCH** | `` | `(ram, 0x56fed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x56fdd0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 54 | `0x56fdd4` | **BRANCH** | `` | `(ram, 0x56fed0, 1)` | Unconditional jump to target address |
| 55 | `0x56fdd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 56 | `0x56fdd8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x56fddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x56fddc` | **CBRANCH** | `` | `(ram, 0x56fed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x56fdec` | **CALL** | `` | `(ram, 0x325350, 8), (unique, 0x10000094, 8)` | Direct function call |
| 60 | `0x56fdec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x56fdec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x56fdec` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x56fdf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x56fdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56fe00` | **CALL** | `` | `(ram, 0x32dd30, 8), (unique, 0x1000009c, 8), (register, 0x4008, 2), (...` | Direct function call |
| 66 | `0x56fe00` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x56fe00` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x56fe00` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x56fe00` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56fe04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x56fe04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x56fe18` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x100000a4, 8), (register, 0x4008, 2), (...` | Direct function call |
| 73 | `0x56fe18` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x56fe18` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56fe18` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x56fe18` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56fe20` | **CALL** | `` | `(ram, 0x324c20, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 78 | `0x56fe20` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x56fe20` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x56fe20` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56fe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 82 | `0x56fe28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x56fe28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x56fe28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x56fe2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x56fe2c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56fe2c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x56fe2c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x56fe44` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x56fe58` | **CBRANCH** | `` | `(ram, 0x56fe70, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 91 | `0x56fe58` | **INT_EQUAL** | `(unique, 0x1000006c, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x56fe58` | **INT_EQUAL** | `(unique, 0x1000006d, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x56fe58` | **BOOL_AND** | `(unique, 0x1000006f, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006d, 1)` | Boolean AND |
| 94 | `0x56fe5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x56fe5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x56fe68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x56fe6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 98 | `0x56fe6c` | **CBRANCH** | `` | `(ram, 0x56fe70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x56fe6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x56fe70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x56fe74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x56fe74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x56fe80` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x100000b4, 8), (register, 0x4008, 2), (...` | Direct function call |
| 104 | `0x56fe80` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x56fe80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x56fe80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x56fe80` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x56fe84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x56fe84` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x56fe84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x56fe98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x56fe98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x56fea4` | **CALL** | `` | `(ram, 0x31eaf0, 8), (unique, 0x100000bc, 8), (register, 0x4008, 2), (...` | Direct function call |
| 114 | `0x56fea4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x56fea4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x56fea4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x56fea4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x56fea8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 119 | `0x56feac` | **BRANCH** | `` | `(ram, 0x56fed0, 1)` | Unconditional jump to target address |
| 120 | `0x56feb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x56feb0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x56feb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x56feb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| 124 | `0x56feb8` | **CBRANCH** | `` | `(ram, 0x56fee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x56febc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 126 | `0x56fec0` | **CBRANCH** | `` | `(ram, 0x56fee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x56fec4` | **INT_NOTEQUAL** | `(unique, 0x100001ac, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffa, 4)` | Integer inequality comparison (!=) |
| 128 | `0x56fec8` | **CBRANCH** | `` | `(ram, 0x56fed4, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 129 | `0x56fec8` | **MULTIEQUAL** | `(unique, 0x100001ad, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x56fec8` | **MULTIEQUAL** | `(unique, 0x100001ae, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x56fec8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x56fecc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 133 | `0x56fed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 134 | `0x56fed0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x56fed0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x56fed0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(unique, 0x100001ad, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x56fed0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x56fed0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(unique, 0x100001ae, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x56fed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x56fed4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x56fed4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x56fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x56fedc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 144 | `0x56fedc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 145 | `0x56fedc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 146 | `0x56fedc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 147 | `0x56fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x56fedc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 149 | `0x56fedc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 150 | `0x56fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 151 | `0x56fedc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 152 | `0x56fedc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 153 | `0x56fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x56fedc` | **COPY** | `(ram, 0xcdc594, 1)` | `(unique, 0x100001ad, 1)` | Direct copy/assignment of a value |
| 155 | `0x56fedc` | **COPY** | `(ram, 0xcdc595, 1)` | `(unique, 0x100001ae, 1)` | Direct copy/assignment of a value |
| 156 | `0x56fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x56fef0` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x100000c4, 8)` | Direct function call |
| 158 | `0x56fef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x56fef0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x56fef0` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 161 | `0x56fef0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x56fef0` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 163 | `0x56fef0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 34 | 73 | 39 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 119 | 1092 | 973 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 241 | 1092 | 851 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 90 | 1092 | 1002 |
| iVar3 | (register, 0x4040, 4) | ? | — | 128 | 916 | 788 |
| iVar3 | (register, 0x4040, 4) | ? | — | 916 | 920 | 4 |
| iVar3 | (register, 0x4040, 4) | ? | — | 915 | 916 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 916 | 919 | 3 |
| iVar3 | (register, 0x4040, 4) | ? | — | 916 | 918 | 2 |
| iVar3 | (register, 0x4040, 4) | ? | — | 916 | 917 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 27 | 580 | 553 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 37 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1061 | 1088 | 27 |
| TrackPlayTime | (register, 0x4008, 4) | ? | — | 21 | 21 | 0 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 239 | 772 | 533 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 177 | 772 | 595 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 219 | 772 | 553 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 225 | 772 | 547 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |
| TrackPlayTime | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | 0x56fec8 | INT_NOTEQUAL@0x56fec4 |
| iVar3 | (register, 0x4040, 4) | 0x56fed0 | STORE@0x56fed0 |
| fScalingFactor | (register, 0x5000, 4) | 0x56fe70 | CALL@0x56fe80 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fd30 | — |
| block_1 | BlockNode | B1 | 0x56feb0 | — |
| block_2 | BlockNode | B2 | 0x56febc | — |
| block_3 | BlockNode | B3 | 0x56fee0 | — |
| block_4 | BlockNode | B4 | 0x56fe94 | — |
| block_5 | BlockNode | B5 | 0x56fd84 | — |
| block_6 | BlockNode | B6 | 0x56fe34 | — |
| block_7 | BlockNode | B7 | 0x56fe5c | — |
| block_8 | BlockNode | B8 | 0x56fe6c | — |
| block_9 | BlockNode | B9 | 0x56fe70 | — |
| block_10 | BlockNode | B10 | 0x56fec8 | — |
| block_11 | BlockNode | B11 | 0x56fed4 | — |
| block_12 | BlockNode | B12 | 0x56fecc | — |
| block_13 | BlockNode | B13 | 0x56fdd8 | — |
| block_14 | BlockNode | B14 | 0x56fde0 | — |
| block_15 | BlockNode | B15 | 0x56fed4 | — |
| block_16 | BlockNode | B16 | 0x56fdc4 | — |
| block_17 | BlockNode | B17 | 0x56fed4 | — |
| block_18 | BlockNode | B18 | 0x56fdd0 | — |
| block_19 | BlockNode | B19 | 0x56fd98 | — |
| block_20 | BlockNode | B20 | 0x56fed0 | — |
| block_21 | BlockNode | B21 | 0x56fed4 | — |
| stmt_0 | StmtNode | store | 0x56fd40 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56fd40 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56fd40 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56fd40 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56fd40 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x56fd50 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x321730, 8), (unique, 0x10000074, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56fd50 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56fd50 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56fd50 | 8 |
| expr_17 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | store | 0x56fd54 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56fd54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56fd54 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56fd54 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56fd54 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56fd54 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x56fd5c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x322810, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56fd5c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56fd5c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56fd5c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_38 | StmtNode | load | 0x56fd60 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56fd60 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x56fd64 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56fd64 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x25, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56fd64 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56fd64 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56fd64 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x56fd80 | 26 |
| expr_53 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | call | 0x56fd8c | 27 |
| expr_55 | ExprNode | None (ram, 0x32c5a0, 8), (unique, 0x10000084, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56fd8c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x97, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56fd8c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x97, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56fd8c | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56fd90 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x56fd94 | 32 |
| expr_65 | ExprNode | None (ram, 0x56fed0, 1) | — | — |
| stmt_66 | StmtNode | load | 0x56fd9c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56fd9c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56fd9c | 35 |
| expr_71 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x56fda0 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56fda0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56fda0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x56fda4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56fda4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56fda4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000124, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | call | 0x56fdb8 | 42 |
| expr_85 | ExprNode | None (ram, 0x325de0, 8), (unique, 0x1000008c, 8), (unique, 0x48f00, 4), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x56fdb8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x152, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56fdb8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x152, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56fdb8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56fdbc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x56fdc0 | 47 |
| expr_95 | ExprNode | None (ram, 0x56fed0, 1) | — | — |
| stmt_96 | StmtNode | load | 0x56fdc4 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56fdc4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56fdc4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56fdc8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x56fdcc | 52 |
| expr_105 | ExprNode | None (ram, 0x56fed4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x56fdd0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x56fdd4 | 54 |
| expr_109 | ExprNode | None (ram, 0x56fed0, 1) | — | — |
| stmt_110 | StmtNode | load | 0x56fdd8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56fdd8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56fddc | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x56fddc | 58 |
| expr_117 | ExprNode | None (ram, 0x56fed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x56fdec | 59 |
| expr_119 | ExprNode | None (ram, 0x325350, 8), (unique, 0x10000094, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56fdec | 60 |
| expr_121 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x109, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56fdec | 61 |
| expr_123 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x109, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56fdec | 62 |
| expr_125 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_126 | StmtNode | load | 0x56fdf0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56fdf0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | call | 0x56fe00 | 65 |
| expr_131 | ExprNode | None (ram, 0x32dd30, 8), (unique, 0x1000009c, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_132 | StmtNode | assignment | 0x56fe00 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56fe00 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x112, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56fe00 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x112, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56fe00 | 69 |
| expr_139 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_140 | StmtNode | load | 0x56fe04 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56fe04 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | call | 0x56fe18 | 72 |
| expr_145 | ExprNode | None (ram, 0x31b920, 8), (unique, 0x100000a4, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_146 | StmtNode | assignment | 0x56fe18 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56fe18 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x121, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56fe18 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x121, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56fe18 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_154 | StmtNode | call | 0x56fe20 | 77 |
| expr_155 | ExprNode | None (ram, 0x324c20, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56fe20 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x124, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56fe20 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x124, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56fe20 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_162 | StmtNode | store | 0x56fe28 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56fe28 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x129, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56fe28 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x129, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56fe28 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x56fe2c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x56fe2c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56fe2c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56fe2c | 88 |
| expr_177 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56fe44 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x56fe58 | 90 |
| expr_181 | ExprNode | None (ram, 0x56fe70, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x56fe58 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006c, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x56fe58 | 92 |
| expr_185 | ExprNode | (unique, 0x1000006d, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x56fe58 | 93 |
| expr_187 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_188 | StmtNode | load | 0x56fe5c | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56fe5c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56fe68 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x56fe6c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x56fe6c | 98 |
| expr_197 | ExprNode | None (ram, 0x56fe70, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x56fe6c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56fe70 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_202 | StmtNode | load | 0x56fe74 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x56fe74 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | call | 0x56fe80 | 103 |
| expr_207 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x100000b4, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_208 | StmtNode | assignment | 0x56fe80 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56fe80 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xef, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56fe80 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xef, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56fe80 | 107 |
| expr_215 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_216 | StmtNode | load | 0x56fe84 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56fe84 | 109 |
| expr_219 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56fe84 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x56fe98 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56fe98 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | call | 0x56fea4 | 113 |
| expr_227 | ExprNode | None (ram, 0x31eaf0, 8), (unique, 0x100000bc, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_228 | StmtNode | assignment | 0x56fea4 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x56fea4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x56fea4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x56fea4 | 117 |
| expr_235 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56fea8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x56feac | 119 |
| expr_239 | ExprNode | None (ram, 0x56fed0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x56feb0 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56feb0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56feb0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56feb4 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x56feb8 | 124 |
| expr_249 | ExprNode | None (ram, 0x56fee0, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x56febc | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x56fec0 | 126 |
| expr_253 | ExprNode | None (ram, 0x56fee0, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x56fec4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ac, 1) (unique, 0x48f00, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x56fec8 | 128 |
| expr_257 | ExprNode | None (ram, 0x56fed4, 1), (unique, 0x100001ac, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x56fec8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001ad, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x56fec8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ae, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x56fec8 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56fecc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_266 | StmtNode | store | 0x56fed0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x56fed0 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x56fed0 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x80, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x56fed0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc594, 1) (unique, 0x100001ad, 1), (ram, 0xcdc594, 1), (ram, 0xcdc59... | — | — |
| stmt_274 | StmtNode | assignment | 0x56fed0 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56fed0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc595, 1) (unique, 0x100001ae, 1), (ram, 0xcdc595, 1), (ram, 0xcdc59... | — | — |
| stmt_278 | StmtNode | assignment | 0x56fed0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x56fed4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x56fed4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_284 | StmtNode | return | 0x56fedc | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56fedc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x56fedc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x56fedc | 145 |
| expr_291 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x56fedc | 146 |
| expr_293 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_294 | StmtNode | return | 0x56fedc | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56fedc | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x56fedc | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_300 | StmtNode | return | 0x56fedc | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x56fedc | 151 |
| expr_303 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x56fedc | 152 |
| expr_305 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_306 | StmtNode | return | 0x56fedc | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56fedc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc594, 1) (unique, 0x100001ad, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x56fedc | 155 |
| expr_311 | ExprNode | (ram, 0xcdc595, 1) (unique, 0x100001ae, 1) | — | — |
| stmt_312 | StmtNode | return | 0x56fedc | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | call | 0x56fef0 | 157 |
| expr_315 | ExprNode | None (ram, 0x32c5a0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_316 | StmtNode | return | 0x56fef0 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56fef0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x91, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56fef0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x56fef0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x91, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56fef0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x56fef0 | 163 |
| expr_327 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fd40 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x56fd40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15, 4) | inferred |
| 2 | 0x56fd40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15, 4) | inferred |
| 3 | 0x56fd40 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x56fd40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 5 | 0x56fd50 | (register, 0x4000, 8) = (ram, 0x321730, 8)((unique, 0x10000074, 8)) | (register, 0x4000, 8) | (ram, 0x321730, 8), (unique, 0x10000074, 8) | inferred |
| 6 | 0x56fd50 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b, 4) | inferred |
| 7 | 0x56fd50 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b, 4) | inferred |
| 8 | 0x56fd50 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x56fd54 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 10 | 0x56fd54 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x56fd54 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1d, 4) | inferred |
| 12 | 0x56fd54 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1d, 4) | inferred |
| 13 | 0x56fd54 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x56fd54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0xc, 8) | inferred |
| 15 | 0x56fd5c | (register, 0x4000, 4) = (ram, 0x322810, 8)((unique, 0x1000007c, 8)) | (register, 0x4000, 4) | (ram, 0x322810, 8), (unique, 0x1000007c, 8) | inferred |
| 16 | 0x56fd5c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x20, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x20, 4) | inferred |
| 17 | 0x56fd5c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x20, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x20, 4) | inferred |
| 18 | 0x56fd5c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 19 | 0x56fd60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x56fd60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x56fd64 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 22 | 0x56fd64 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x25, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x25, 4) | inferred |
| 23 | 0x56fd64 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x25, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x25, 4) | inferred |
| 24 | 0x56fd64 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x56fd64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 26 | 0x56fd80 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 27 | 0x56fd8c | (ram, 0x32c5a0, 8)((unique, 0x10000084, 8)) |  | (ram, 0x32c5a0, 8), (unique, 0x10000084, 8) | inferred |
| 28 | 0x56fd8c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x97, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x97, 4) | inferred |
| 29 | 0x56fd8c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x97, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x97, 4) | inferred |
| 30 | 0x56fd8c | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 31 | 0x56fd90 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 32 | 0x56fd94 | branch((ram, 0x56fed0, 1)) |  | (ram, 0x56fed0, 1) | inferred |
| 33 | 0x56fd9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 34 | 0x56fd9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 35 | 0x56fd9c | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x56fda0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x56fda0 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 38 | 0x56fda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 39 | 0x56fda4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x56fda4 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 41 | 0x56fda4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000124, 8), (const, 0x10, 8) | inferred |
| 42 | 0x56fdb8 | (ram, 0x325de0, 8)((unique, 0x1000008c, 8), (unique, 0x48f00, 4), (const, 0xffffffff, 4), (unique, 0x48f00, 4), (unique, 0x4a100, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325de0, 8), (unique, 0x1000008c, 8), (unique, 0x48f00, 4), ... | inferred |
| 43 | 0x56fdb8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x152, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x152, 4) | inferred |
| 44 | 0x56fdb8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x152, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x152, 4) | inferred |
| 45 | 0x56fdb8 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 46 | 0x56fdbc | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 47 | 0x56fdc0 | branch((ram, 0x56fed0, 1)) |  | (ram, 0x56fed0, 1) | inferred |
| 48 | 0x56fdc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x56fdc4 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x56fdc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 51 | 0x56fdc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 52 | 0x56fdcc | if ((register, 0x108, 1)) goto (ram, 0x56fed4, 1) |  | (ram, 0x56fed4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x56fdd0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 54 | 0x56fdd4 | branch((ram, 0x56fed0, 1)) |  | (ram, 0x56fed0, 1) | inferred |
| 55 | 0x56fdd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 56 | 0x56fdd8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x56fddc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x56fddc | if ((unique, 0x31500, 1)) goto (ram, 0x56fed4, 1) |  | (ram, 0x56fed4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x56fdec | (ram, 0x325350, 8)((unique, 0x10000094, 8)) |  | (ram, 0x325350, 8), (unique, 0x10000094, 8) | inferred |
| 60 | 0x56fdec | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x109, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x109, 4) | inferred |
| 61 | 0x56fdec | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x109, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x109, 4) | inferred |
| 62 | 0x56fdec | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 63 | 0x56fdf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x56fdf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x56fe00 | (ram, 0x32dd30, 8)((unique, 0x1000009c, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x27, 2)) |  | (ram, 0x32dd30, 8), (unique, 0x1000009c, 8), (register, 0x4008, 2),... | inferred |
| 66 | 0x56fe00 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x56fe00 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x112, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x112, 4) | inferred |
| 68 | 0x56fe00 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x112, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x112, 4) | inferred |
| 69 | 0x56fe00 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 70 | 0x56fe04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x56fe04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x56fe18 | (ram, 0x31b920, 8)((unique, 0x100000a4, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0xc0400000, 4), (const, 0x0, 1)) |  | (ram, 0x31b920, 8), (unique, 0x100000a4, 8), (register, 0x4008, 2),... | inferred |
| 73 | 0x56fe18 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x56fe18 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x121, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x121, 4) | inferred |
| 75 | 0x56fe18 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x121, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x121, 4) | inferred |
| 76 | 0x56fe18 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 77 | 0x56fe20 | (ram, 0x324c20, 8)((unique, 0x100000ac, 8)) |  | (ram, 0x324c20, 8), (unique, 0x100000ac, 8) | inferred |
| 78 | 0x56fe20 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x124, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x124, 4) | inferred |
| 79 | 0x56fe20 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x124, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x124, 4) | inferred |
| 80 | 0x56fe20 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 81 | 0x56fe28 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 82 | 0x56fe28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x129, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x129, 4) | inferred |
| 83 | 0x56fe28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x129, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x129, 4) | inferred |
| 84 | 0x56fe28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x56fe2c | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 86 | 0x56fe2c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12d, 4) | inferred |
| 87 | 0x56fe2c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12d, 4) | inferred |
| 88 | 0x56fe2c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x56fe44 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x56fe58 | if ((unique, 0x1000006f, 1)) goto (ram, 0x56fe70, 1) |  | (ram, 0x56fe70, 1), (unique, 0x1000006f, 1) | inferred |
| 91 | 0x56fe58 | (unique, 0x1000006c, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x1000006c, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 92 | 0x56fe58 | (unique, 0x1000006d, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x1000006d, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 93 | 0x56fe58 | (unique, 0x1000006f, 1) = bool_and((unique, 0x1000006c, 1), (unique, 0x1000006d, 1)) | (unique, 0x1000006f, 1) | (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | inferred |
| 94 | 0x56fe5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x56fe5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 96 | 0x56fe68 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 97 | 0x56fe6c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 98 | 0x56fe6c | if ((register, 0x108, 1)) goto (ram, 0x56fe70, 1) |  | (ram, 0x56fe70, 1), (register, 0x108, 1) | inferred |
| 99 | 0x56fe6c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x56fe70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x56fe74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x56fe74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 103 | 0x56fe80 | (ram, 0x32e110, 8)((unique, 0x100000b4, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4)) |  | (ram, 0x32e110, 8), (unique, 0x100000b4, 8), (register, 0x4008, 2),... | inferred |
| 104 | 0x56fe80 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x56fe80 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xef, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xef, 4) | inferred |
| 106 | 0x56fe80 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xef, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xef, 4) | inferred |
| 107 | 0x56fe80 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 108 | 0x56fe84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x56fe84 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x56fe84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 111 | 0x56fe98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x56fe98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 113 | 0x56fea4 | (ram, 0x31eaf0, 8)((unique, 0x100000bc, 8), (register, 0x4008, 2), (const, 0x0, 2)) |  | (ram, 0x31eaf0, 8), (unique, 0x100000bc, 8), (register, 0x4008, 2),... | inferred |
| 114 | 0x56fea4 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x56fea4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa5, 4) | inferred |
| 116 | 0x56fea4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa5, 4) | inferred |
| 117 | 0x56fea4 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 118 | 0x56fea8 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 119 | 0x56feac | branch((ram, 0x56fed0, 1)) |  | (ram, 0x56fed0, 1) | inferred |
| 120 | 0x56feb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x56feb0 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x56feb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 123 | 0x56feb4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | inferred |
| 124 | 0x56feb8 | if ((register, 0x108, 1)) goto (ram, 0x56fee0, 1) |  | (ram, 0x56fee0, 1), (register, 0x108, 1) | inferred |
| 125 | 0x56febc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 126 | 0x56fec0 | if ((register, 0x108, 1)) goto (ram, 0x56fee0, 1) |  | (ram, 0x56fee0, 1), (register, 0x108, 1) | inferred |
| 127 | 0x56fec4 | (unique, 0x100001ac, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffa, 4)) | (unique, 0x100001ac, 1) | (unique, 0x48f00, 4), (const, 0xfffffffa, 4) | inferred |
| 128 | 0x56fec8 | if ((unique, 0x100001ac, 1)) goto (ram, 0x56fed4, 1) |  | (ram, 0x56fed4, 1), (unique, 0x100001ac, 1) | inferred |
| 129 | 0x56fec8 | (unique, 0x100001ad, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (unique, 0x100001ad, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 130 | 0x56fec8 | (unique, 0x100001ae, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (unique, 0x100001ae, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 131 | 0x56fec8 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x56fecc | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 133 | 0x56fed0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 134 | 0x56fed0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 135 | 0x56fed0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x80, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x80, 4) | inferred |
| 136 | 0x56fed0 | (ram, 0xcdc594, 1) = phi((unique, 0x100001ad, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (unique, 0x100001ad, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (r... | inferred |
| 137 | 0x56fed0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x80, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x80, 4) | inferred |
| 138 | 0x56fed0 | (ram, 0xcdc595, 1) = phi((unique, 0x100001ae, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (unique, 0x100001ae, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (r... | inferred |
| 139 | 0x56fed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x56fed4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 141 | 0x56fed4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 142 | 0x56fedc | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x56fedc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 144 | 0x56fedc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 145 | 0x56fedc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 146 | 0x56fedc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 147 | 0x56fedc | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x56fedc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 149 | 0x56fedc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 150 | 0x56fedc | return  |  | (const, 0x0, 8) | inferred |
| 151 | 0x56fedc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 152 | 0x56fedc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 153 | 0x56fedc | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x56fedc | (ram, 0xcdc594, 1) = copy((unique, 0x100001ad, 1)) | (ram, 0xcdc594, 1) | (unique, 0x100001ad, 1) | inferred |
| 155 | 0x56fedc | (ram, 0xcdc595, 1) = copy((unique, 0x100001ae, 1)) | (ram, 0xcdc595, 1) | (unique, 0x100001ae, 1) | inferred |
| 156 | 0x56fedc | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x56fef0 | (ram, 0x32c5a0, 8)((unique, 0x100000c4, 8)) |  | (ram, 0x32c5a0, 8), (unique, 0x100000c4, 8) | inferred |
| 158 | 0x56fef0 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x56fef0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x91, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x91, 4) | inferred |
| 160 | 0x56fef0 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 161 | 0x56fef0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x91, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x91, 4) | inferred |
| 162 | 0x56fef0 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 163 | 0x56fef0 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x56fd30\n0x56fd80"]
    BB1["Block 1\n0x56feb0\n0x56feb8"]
    BB2["Block 2\n0x56febc\n0x56fec0"]
    BB3["Block 3\n0x56fee0\n0x56fef0"]
    BB4["Block 4\n0x56fe94\n0x56feac"]
    BB5["Block 5\n0x56fd84\n0x56fd94"]
    BB6["Block 6\n0x56fe34\n0x56fe58"]
    BB7["Block 7\n0x56fe5c\n0x56fe6c"]
    BB8["Block 8\n0x56fe6c\n0x56fe6c"]
    BB9["Block 9\n0x56fe70\n0x56fe8c"]
    BB10["Block 10\n0x56fec8\n0x56fec8"]
    BB11["Block 11\n0x56fed4\n0x56fedc"]
    BB12["Block 12\n0x56fecc\n0x56fecc"]
    BB13["Block 13\n0x56fdd8\n0x56fddc"]
    BB14["Block 14\n0x56fde0\n0x56fedc"]
    BB15["Block 15\n0x56fed4\n0x56fedc"]
    BB16["Block 16\n0x56fdc4\n0x56fdcc"]
    BB17["Block 17\n0x56fed4\n0x56fedc"]
    BB18["Block 18\n0x56fdd0\n0x56fdd4"]
    BB19["Block 19\n0x56fd98\n0x56fdc0"]
    BB20["Block 20\n0x56fed0\n0x56fed0"]
    BB21["Block 21\n0x56fed4\n0x56fedc"]
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fd30 | 0x56fd80 | 0 | 8 |
| 1 | 0x56feb0 | 0x56feb8 | 1 | 2 |
| 2 | 0x56febc | 0x56fec0 | 1 | 2 |
| 3 | 0x56fee0 | 0x56fef0 | 2 | 0 |
| 4 | 0x56fe94 | 0x56feac | 1 | 1 |
| 5 | 0x56fd84 | 0x56fd94 | 1 | 1 |
| 6 | 0x56fe34 | 0x56fe58 | 1 | 2 |
| 7 | 0x56fe5c | 0x56fe6c | 1 | 2 |
| 8 | 0x56fe6c | 0x56fe6c | 1 | 1 |
| 9 | 0x56fe70 | 0x56fe8c | 3 | 1 |
| 10 | 0x56fec8 | 0x56fec8 | 2 | 2 |
| 11 | 0x56fed4 | 0x56fedc | 1 | 0 |
| 12 | 0x56fecc | 0x56fecc | 1 | 1 |
| 13 | 0x56fdd8 | 0x56fddc | 1 | 2 |
| 14 | 0x56fde0 | 0x56fedc | 1 | 0 |
| 15 | 0x56fed4 | 0x56fedc | 1 | 0 |
| 16 | 0x56fdc4 | 0x56fdcc | 1 | 2 |
| 17 | 0x56fed4 | 0x56fedc | 1 | 0 |
| 18 | 0x56fdd0 | 0x56fdd4 | 1 | 1 |
| 19 | 0x56fd98 | 0x56fdc0 | 1 | 1 |
| 20 | 0x56fed0 | 0x56fed0 | 5 | 1 |
| 21 | 0x56fed4 | 0x56fedc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x56fd30\n0x56fd6f"]
    BB1["Block 1\n0x56fd70\n0x56fd7f"]
    BB2["Block 2\n0x56fd80\n0x56fd83"]
    BB3["Block 3\n0x56fd84\n0x56fd97"]
    BB4["Block 4\n0x56fd98\n0x56fdc3"]
    BB5["Block 5\n0x56fdc4\n0x56fdcf"]
    BB6["Block 6\n0x56fdd0\n0x56fdd7"]
    BB7["Block 7\n0x56fdd8\n0x56fddf"]
    BB8["Block 8\n0x56fde0\n0x56fe33"]
    BB9["Block 9\n0x56fe34\n0x56fe5b"]
    BB10["Block 10\n0x56fe5c\n0x56fe6f"]
    BB11["Block 11\n0x56fe70\n0x56fe8f"]
    BB12["Block 12\n0x56fe90\n0x56fe93"]
    BB13["Block 13\n0x56fe94\n0x56feaf"]
    BB14["Block 14\n0x56feb0\n0x56febb"]
    BB15["Block 15\n0x56febc\n0x56fec3"]
    BB16["Block 16\n0x56fec4\n0x56fecb"]
    BB17["Block 17\n0x56fecc\n0x56fecf"]
    BB18["Block 18\n0x56fed0\n0x56fed3"]
    BB19["Block 19\n0x56fed4\n0x56fedf"]
    BB20["Block 20\n0x56fee0\n0x56fef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"UNCONDITIONAL JUMP"| BB18
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fd30 | 0x56fd6f | 16 |
| 1 | 0x56fd70 | 0x56fd7f | 4 |
| 2 | 0x56fd80 | 0x56fd83 | 1 |
| 3 | 0x56fd84 | 0x56fd97 | 5 |
| 4 | 0x56fd98 | 0x56fdc3 | 11 |
| 5 | 0x56fdc4 | 0x56fdcf | 3 |
| 6 | 0x56fdd0 | 0x56fdd7 | 2 |
| 7 | 0x56fdd8 | 0x56fddf | 2 |
| 8 | 0x56fde0 | 0x56fe33 | 21 |
| 9 | 0x56fe34 | 0x56fe5b | 10 |
| 10 | 0x56fe5c | 0x56fe6f | 5 |
| 11 | 0x56fe70 | 0x56fe8f | 8 |
| 12 | 0x56fe90 | 0x56fe93 | 1 |
| 13 | 0x56fe94 | 0x56feaf | 7 |
| 14 | 0x56feb0 | 0x56febb | 3 |
| 15 | 0x56febc | 0x56fec3 | 2 |
| 16 | 0x56fec4 | 0x56fecb | 2 |
| 17 | 0x56fecc | 0x56fecf | 1 |
| 18 | 0x56fed0 | 0x56fed3 | 1 |
| 19 | 0x56fed4 | 0x56fedf | 3 |
| 20 | 0x56fee0 | 0x56fef3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 0 | 10 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 0 | 16 |
| 16 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 19, 16, 13, 6, 5, 4, 1, 21 | out_edges=8 |
| jump_table_candidate | 0 | 0x56fd80 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |
| parameter | TrackPlayTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322810, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c5a0, 8) |
| call_arg | callee: (ram, 0x325de0, 8) |
| call_arg | callee: (ram, 0x325350, 8) |
| call_arg | callee: (ram, 0x32dd30, 8) |
| call_arg | callee: (ram, 0x31b920, 8) |
| call_arg | callee: (ram, 0x324c20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| call_arg | callee: (ram, 0x32e110, 8) |
| call_arg | callee: (ram, 0x31eaf0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c5a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> Service
    Service_caller["Service"]
    Service_caller --> Service
    GetTrackLengthMs_callee["GetTrackLengthMs"]
    Service -->|"call"| GetTrackLengthMs_callee
    GetPlayingTrackID_callee["GetPlayingTrackID"]
    Service -->|"call"| GetPlayingTrackID_callee
    StopTrack_callee["StopTrack"]
    Service -->|"call"| StopTrack_callee
    PlayTrack_callee["PlayTrack"]
    Service -->|"call"| PlayTrack_callee
    DisableBassEq_callee["DisableBassEq"]
    Service -->|"call"| DisableBassEq_callee
    SetChannelFlags_callee["SetChannelFlags"]
    Service -->|"call"| SetChannelFlags_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    StartTrackPlayback_callee["StartTrackPlayback"]
    Service -->|"call"| StartTrackPlayback_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    Service -->|"call"| SetChannelFrequencyScalingFactor_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    StopTrack_callee["StopTrack"]
    Service -->|"call"| StopTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` |
| `Service` | `CAECutsceneTrackManager` | `0x31cad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTrackLengthMs` | `CAEAudioHardware` | `0x321730` | `0x56fd50` | No | Yes | GetTrackLengthMs |
| `GetPlayingTrackID` | `CAEAudioHardware` | `0x322810` | `0x56fd5c` | No | Yes | GetPlayingTrackID |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x56fd8c` | No | Yes | StopTrack |
| `PlayTrack` | `CAEAudioHardware` | `0x325de0` | `0x56fdb8` | No | Yes | PlayTrack |
| `DisableBassEq` | `CAEAudioHardware` | `0x325350` | `0x56fdec` | No | Yes | DisableBassEq |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` | `0x56fe00` | No | Yes | SetChannelFlags |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x56fe18` | No | Yes | SetChannelVolume |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` | `0x56fe20` | No | Yes | StartTrackPlayback |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x56fe80` | No | Yes | SetChannelFrequencyScalingFactor |
| `StopSound` | `CAEAudioHardware` | `0x31eaf0` | `0x56fea4` | No | Yes | StopSound |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x56fef0` | No | Yes | StopTrack |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f618` | — | — | DATA | No | Yes |
| `0x31cadc` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876588` | — | — | INDIRECTION | No | Yes |
| `0x8c72c8` | — | — | DATA | No | Yes |
| `0x57000c` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | WRITE | Yes | Yes |

## Class Context: `CAECutsceneTrackManager`

```mermaid
classDiagram
    class CAECutsceneTrackManager {
        Bool8 m_bStartCutscenePlayback
        Bool8 m_bManuallyPauseTrack
        int m_nHardwareClientHandle
        int m_nCutsceneStatus
        tCutsceneSettings m_RequestedSettings
        StopCutsceneTrack()
        Service()
        PreloadCutsceneTrack()
        PauseTrack()
        PlayPreloadedCutsceneTrack()
    }
    note "No inheritance relations found"
```

