# Function: `CheckForStationRetuneDuringPause`

> **Qualified Name:** `CAERadioTrackManager::CheckForStationRetuneDuringPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b990` |
| **Signature** | `void CheckForStationRetuneDuringPause(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x57b990` .. `0x57bbaf` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1939
DWARF DIE: 8e03c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckForStationRetuneDuringPause(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57b990
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void CheckForStationRetuneDuringPause(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * CALLEE: StartRadio @ 0x57dc90 | CAERadioTrackManager
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AERadioTrackManager.cpp:1939
   DWARF DIE: 8e03c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckForStationRetuneDuringPause(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::CheckForStationRetuneDuringPause(CAERadioTrackManager *this)

{
  float fVar1;
  char cVar2;
  Int8 IVar3;
  uint uVar4;
  uint32 uVar5;
  
  cVar2 = (this->m_ActiveSettings).StationID;
  if (cVar2 == '\0') {
                    /* Begin: inline Bool8 IsRadioOn(CAERadioTrackManager * this) */
    if (this->m_nRadioStatus != 7) {
      return;
    }
    if (this->m_bStationChangePending != '\0') {
      return;
    }
    if (this->m_nRetunesPending != 0) {
      return;
    }
    if (this->m_nPreviousRetunesPending != 0) {
      return;
    }
  }
  if (this->m_nRetuneStationID != 0xd) {
    if (this->m_nRetuneStationID < 0) {
      return;
    }
    if (cVar2 == '\r') {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x25,0.0,1.0);
      (this->m_ActiveSettings).StationID = -1;
    }
    else {
      CAudioEngine::StopRadio(&AudioEngine,(tVehicleAudioSettings *)0x0,'\x01');
    }
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x22,0.0,1.0);
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    if (CTimer::m_snTimeInMillisecondsPauseMode <= this->m_nRetuneTimeMs + 700) {
      return;
    }
    StartRadio(this,(Int8)this->m_nRetuneStationID,(this->m_ActiveSettings).BassSetting,
               (this->m_ActiveSettings).BassFactor,'\0');
    goto LAB_0057bb90;
  }
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x26,0.0,1.0);
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
                    /* Begin: inline void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8
                       BassSetting, float BassFactor, Bool8 bSkipTrack) */
  IVar3 = (this->m_ActiveSettings).BassSetting;
  fVar1 = (this->m_ActiveSettings).BassFactor;
  if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
    uVar4 = this->m_nRadioStatus;
LAB_0057bac4:
    (this->m_RequestedSettings).BassSetting = IVar3;
    (this->m_RequestedSettings).BassFactor = fVar1;
    (this->m_RequestedSettings).StationID = '\r';
    (this->m_RequestedSettings).TrackTypes[0] = '\x06';
    (this->m_RequestedSettings).MusicTrackIndices[0] = -1;
    (this->m_RequestedSettings).TrackTypes[1] = '\x06';
    (this->m_RequestedSettings).MusicTrackIndices[1] = -1;
    (this->m_RequestedSettings).TrackTypes[2] = '\x06';
    (this->m_RequestedSettings).MusicTrackIndices[2] = -1;
    (this->m_RequestedSettings).TrackIDs[2] = -1;
    (this->m_RequestedSettings).TrackIDs[3] = -1;
    (this->m_RequestedSettings).TrackIDs[0] = -1;
    (this->m_RequestedSettings).TrackIDs[1] = -1;
    (this->m_RequestedSettings).TrackTypes[3] = '\x06';
    (this->m_RequestedSettings).MusicTrackIndices[3] = -1;
    (this->m_RequestedSettings).TrackIDs[4] = -1;
    (this->m_RequestedSettings).TrackTypes[4] = '\x06';
    (this->m_RequestedSettings).MusicTrackIndices[4] = -1;
    this->m_bStationChangePending = '\x01';
    uVar5 = 0xffffffff;
    if (uVar4 < 3) {
      this->m_nRadioStatus = 3;
      uVar5 = 0xffffffff;
    }
  }
  else {
                    /* Begin: inline Bool8 IsRadioOn(CAERadioTrackManager * this) */
    uVar4 = this->m_nRadioStatus;
    this->m_bPlayRadioDuringPause = '\x01';
    if ((((uVar4 == 7) && (this->m_bStationChangePending == '\0')) && (this->m_nRetunesPending == 0)
        ) && (this->m_nPreviousRetunesPending == 0)) {
      uVar4 = 7;
      goto LAB_0057bac4;
    }
    uVar5 = CTimer::m_snTimeInMillisecondsPauseMode;
    if ((this->m_ActiveSettings).StationID != '\r') goto LAB_0057bac4;
  }
  this->m_StationTrackingList[0xd].GameTimeWhenStartedMs = uVar5;
LAB_0057bb90:
  this->m_nRetuneStationID = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b9a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x57b9a4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57b9a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57b9a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x57b9a8` | **CBRANCH** | `` | `(ram, 0x57ba64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x57b9ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x57b9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57b9b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 8 | `0x57b9b4` | **CBRANCH** | `` | `(ram, 0x57ba8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x57b9d4` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000095, 8), (const, 0x26, 4), (const...` | Direct function call |
| 10 | `0x57b9d4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x57b9d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57b9d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57b9d4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57b9e8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000009d, 8), (const, 0x23, 4), (const...` | Direct function call |
| 15 | `0x57b9e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57b9e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57b9e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57b9e8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x57b9fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x57b9fc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57b9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57ba00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x57ba00` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57ba00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x57ba14` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000008f, 1), (unique, 0x10000090, 1)` | Boolean AND |
| 26 | `0x57ba14` | **CBRANCH** | `` | `(ram, 0x57babc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x57ba14` | **INT_EQUAL** | `(unique, 0x1000008f, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x57ba14` | **INT_EQUAL** | `(unique, 0x10000090, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x57ba1c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x57ba1c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57ba24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 32 | `0x57ba28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x57ba28` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57ba28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57ba28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57ba28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57ba2c` | **CBRANCH** | `` | `(ram, 0x57ba48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x57ba30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 39 | `0x57ba30` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x57ba34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x57ba34` | **CBRANCH** | `` | `(ram, 0x57ba48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x57ba38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x57ba38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57ba3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x57ba3c` | **CBRANCH** | `` | `(ram, 0x57ba48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x57ba40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x57ba40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x57ba44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x57ba44` | **CBRANCH** | `` | `(ram, 0x57bba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x57ba48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x57ba48` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x57ba48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57ba4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 54 | `0x57ba50` | **CBRANCH** | `` | `(ram, 0x57bac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x57ba50` | **COPY** | `(unique, 0x10000445, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 56 | `0x57ba64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x57ba64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57ba68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 59 | `0x57ba6c` | **CBRANCH** | `` | `(ram, 0x57bb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x57ba70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 61 | `0x57ba70` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x57ba74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x57ba74` | **CBRANCH** | `` | `(ram, 0x57bb98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x57ba78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x57ba78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x57ba7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x57ba7c` | **CBRANCH** | `` | `(ram, 0x57bb98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x57ba80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x57ba80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x57ba84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x57ba84` | **CBRANCH** | `` | `(ram, 0x57bb98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x57ba8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 73 | `0x57ba8c` | **CBRANCH** | `` | `(ram, 0x57bb98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x57ba98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 75 | `0x57ba9c` | **CBRANCH** | `` | `(ram, 0x57bb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x57baac` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000a5, 8), (const, 0x25, 4), (const...` | Direct function call |
| 77 | `0x57baac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57baac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57baac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57baac` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x57bab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 82 | `0x57bab4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57bab4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x57bab4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x57bab4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x57bab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x57bab8` | **BRANCH** | `` | `(ram, 0x57bb44, 1)` | Unconditional jump to target address |
| 88 | `0x57bac0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 89 | `0x57bac0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x57bac4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (register, 0x4048, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x57bac4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x57bac4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x57bac4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x57bac4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x57bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 96 | `0x57bac8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x57bac8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x57bac8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57bac8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x57bac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57bacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 102 | `0x57bacc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57bacc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x57bacc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x57bacc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x57bacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57bae0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 108 | `0x57bae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 109 | `0x57bae4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57bae4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x57bae4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x57bae4` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x57bae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x57baec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 115 | `0x57baec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x57baec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x57baec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x57baec` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x57baec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x57baf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 121 | `0x57baf0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x57baf0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x57baf0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x57baf0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x57baf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x57baf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 127 | `0x57baf4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x57baf4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x57baf4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x57baf4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x57baf4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100001bd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x57baf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x57baf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 134 | `0x57baf8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x57baf8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x57baf8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x57baf8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57baf8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100001cd, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x57baf8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x57bafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 141 | `0x57bafc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x57bafc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x57bafc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x57bafc` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x57bafc` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100001dd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x57bafc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x57bb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 148 | `0x57bb00` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57bb00` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x57bb00` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x57bb00` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x57bb00` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100001ed, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x57bb00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x57bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 155 | `0x57bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 156 | `0x57bb04` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57bb04` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x57bb04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x57bb04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57bb04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57bb04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57bb04` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x57bb04` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x57bb04` | **PTRADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x57bb04` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57bb04` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x57bb04` | **PTRADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x57bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 169 | `0x57bb04` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x57bb04` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x57bb04` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x57bb04` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x57bb04` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x57bb04` | **PTRADD** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x57bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000435, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 176 | `0x57bb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 177 | `0x57bb08` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x57bb08` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57bb08` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57bb08` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x57bb08` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000021d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x57bb08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x57bb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 184 | `0x57bb0c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x57bb0c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x57bb0c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57bb0c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x57bb0c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000022d, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x57bb0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x57bb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 191 | `0x57bb10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57bb10` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57bb10` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57bb10` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x57bb10` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x57bb10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x57bb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 198 | `0x57bb14` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57bb14` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57bb14` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57bb14` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x57bb14` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000024d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x57bb14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x57bb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 205 | `0x57bb18` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57bb18` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57bb18` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57bb18` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x57bb18` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000025d, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x57bb18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x57bb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x1, 1)` | Store value to memory address |
| 212 | `0x57bb1c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x57bb1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x57bb1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x57bb1c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x57bb20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 217 | `0x57bb20` | **CBRANCH** | `` | `(ram, 0x57bb30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x57bb20` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 219 | `0x57bb28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3, 4)` | Store value to memory address |
| 220 | `0x57bb28` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57bb28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57bb28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57bb2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 224 | `0x57bb2c` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 225 | `0x57bb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 226 | `0x57bb30` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000441, 4), (unique, 0x10000445...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x57bb30` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x57bb30` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x57bb30` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57bb30` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x57bb30` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x57bb30` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x57bb30` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x57bb30` | **PTRADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000275, 8), (const, 0xd, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x57bb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x57bb34` | **BRANCH** | `` | `(ram, 0x57bb90, 1)` | Unconditional jump to target address |
| 237 | `0x57bb40` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x100000ad, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 238 | `0x57bb40` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x57bb40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x57bb40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x57bb40` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x57bb44` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x57bb44` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x57bb44` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x57bb58` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000b5, 8), (const, 0x22, 4), (const...` | Direct function call |
| 246 | `0x57bb58` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x57bb58` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x57bb58` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x57bb58` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x57bb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x57bb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x57bb6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2bc, 4)` | Integer addition |
| 253 | `0x57bb74` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc560, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 254 | `0x57bb74` | **CBRANCH** | `` | `(ram, 0x57bb98, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 255 | `0x57bb78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x57bb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x57bb7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x57bb7c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x57bb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x57bb80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x57bb80` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x57bb80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x57bb8c` | **CALL** | `` | `(ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 264 | `0x57bb8c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x57bb8c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57bb8c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57bb8c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x57bb90` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x57bb90` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x57bb90` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x57bb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 272 | `0x57bb94` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x57bb94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57bb94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57bb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x57bb98` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 277 | `0x57bb98` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 278 | `0x57bb98` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 279 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 280 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 281 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 282 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 283 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 284 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 285 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 286 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 288 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 289 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 290 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 292 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 293 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 294 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 295 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 296 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 297 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 298 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 299 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 300 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 301 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 302 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 303 | `0x57bba4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 304 | `0x57bba4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 305 | `0x57bba4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 306 | `0x57bba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 307 | `0x57bba8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 308 | `0x57bbac` | **BRANCH** | `` | `(ram, 0x57bac4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 86 | 188 | 102 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 23 | 282 | 259 |
| this | (register, 0x4000, 8) | ? | — | 371 | 1352 | 981 |
| uVar5 | (unique, 0x1000043d, 4) | ? | — | 1003 | 1356 | 353 |
| uVar5 | (unique, 0x10000441, 4) | ? | — | 1003 | 1357 | 354 |
| uVar5 | (unique, 0x10000445, 4) | ? | — | 1003 | 1358 | 355 |
| uVar5 | (register, 0x4048, 4) | ? | — | 158 | 1003 | 845 |
| IVar3 | (unique, 0x4a100, 1) | ? | — | 83 | 186 | 103 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 102 | 992 | 890 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 267 | 992 | 725 |
| uVar4 | (register, 0x4048, 4) | ? | — | 253 | 992 | 739 |
| uVar4 | (register, 0x4048, 4) | ? | — | 992 | 994 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 4) | 0x57bb30 | STORE@0x57bb30 |
| uVar4 | (register, 0x4048, 4) | 0x57bac4 | INT_LESS@0x57bb20 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 67

## Decompiler AST

Nodes: 649 | Edges: 648

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57b990 | — |
| block_1 | BlockNode | B1 | 0x57ba64 | — |
| block_2 | BlockNode | B2 | 0x57bb98 | — |
| block_3 | BlockNode | B3 | 0x57ba70 | — |
| block_4 | BlockNode | B4 | 0x57bb98 | — |
| block_5 | BlockNode | B5 | 0x57ba78 | — |
| block_6 | BlockNode | B6 | 0x57bb98 | — |
| block_7 | BlockNode | B7 | 0x57ba80 | — |
| block_8 | BlockNode | B8 | 0x57bb98 | — |
| block_9 | BlockNode | B9 | 0x57b9ac | — |
| block_10 | BlockNode | B10 | 0x57ba8c | — |
| block_11 | BlockNode | B11 | 0x57bb98 | — |
| block_12 | BlockNode | B12 | 0x57ba90 | — |
| block_13 | BlockNode | B13 | 0x57bb38 | — |
| block_14 | BlockNode | B14 | 0x57baa0 | — |
| block_15 | BlockNode | B15 | 0x57bb44 | — |
| block_16 | BlockNode | B16 | 0x57bb98 | — |
| block_17 | BlockNode | B17 | 0x57bb78 | — |
| block_18 | BlockNode | B18 | 0x57b9b8 | — |
| block_19 | BlockNode | B19 | 0x57babc | — |
| block_20 | BlockNode | B20 | 0x57ba18 | — |
| block_21 | BlockNode | B21 | 0x57ba30 | — |
| block_22 | BlockNode | B22 | 0x57ba38 | — |
| block_23 | BlockNode | B23 | 0x57ba40 | — |
| block_24 | BlockNode | B24 | 0x57bba8 | — |
| block_25 | BlockNode | B25 | 0x57ba48 | — |
| block_26 | BlockNode | B26 | 0x57bac4 | — |
| block_27 | BlockNode | B27 | 0x57bb24 | — |
| block_28 | BlockNode | B28 | 0x57bb30 | — |
| block_29 | BlockNode | B29 | 0x57bb90 | — |
| stmt_0 | StmtNode | load | 0x57b9a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57b9a4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57b9a4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0x25, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57b9a8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x57b9a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x57ba64, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x57b9ac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57b9ac | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57b9b0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x57b9b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x57ba8c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x57b9d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000095, 8), (const, 0x26, 4), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x57b9d4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57b9d4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57b9d4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57b9d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x57b9e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000009d, 8), (const, 0x23, 4), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x57b9e8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57b9e8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57b9e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57b9e8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x57b9fc | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57b9fc | 20 |
| expr_41 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57b9fc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (const, 0x26, 8) | — | — |
| stmt_44 | StmtNode | load | 0x57ba00 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57ba00 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57ba00 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57ba14 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000008f, 1), (unique, 0x10000090, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x57ba14 | 26 |
| expr_53 | ExprNode | None (ram, 0x57babc, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x57ba14 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008f, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57ba14 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x57ba1c | 29 |
| expr_59 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57ba1c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57ba24 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | store | 0x57ba28 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57ba28 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x75, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57ba28 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x75, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57ba28 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x75, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57ba28 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x57ba2c | 37 |
| expr_75 | ExprNode | None (ram, 0x57ba48, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x57ba30 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57ba30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57ba34 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x57ba34 | 41 |
| expr_83 | ExprNode | None (ram, 0x57ba48, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x57ba38 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57ba38 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57ba3c | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x57ba3c | 45 |
| expr_91 | ExprNode | None (ram, 0x57ba48, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x57ba40 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x57ba40 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x57ba44 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x57ba44 | 49 |
| expr_99 | ExprNode | None (ram, 0x57bba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x57ba48 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57ba48 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57ba48 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011d, 8), (const, 0x25, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57ba4c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x57ba50 | 54 |
| expr_109 | ExprNode | None (ram, 0x57bac4, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x57ba50 | 55 |
| expr_111 | ExprNode | (unique, 0x10000445, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_112 | StmtNode | load | 0x57ba64 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x57ba64 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57ba68 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x57ba6c | 59 |
| expr_119 | ExprNode | None (ram, 0x57bb98, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x57ba70 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57ba70 | 61 |
| expr_123 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57ba74 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x57ba74 | 63 |
| expr_127 | ExprNode | None (ram, 0x57bb98, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x57ba78 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57ba78 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57ba7c | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x57ba7c | 67 |
| expr_135 | ExprNode | None (ram, 0x57bb98, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | load | 0x57ba80 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x57ba80 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x57ba84 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x57ba84 | 71 |
| expr_143 | ExprNode | None (ram, 0x57bb98, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x57ba8c | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x57ba8c | 73 |
| expr_147 | ExprNode | None (ram, 0x57bb98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57ba98 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x57ba9c | 75 |
| expr_151 | ExprNode | None (ram, 0x57bb38, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | call | 0x57baac | 76 |
| expr_153 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000a5, 8), (const, 0x25, 4), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x57baac | 77 |
| expr_155 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x12e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57baac | 78 |
| expr_157 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57baac | 79 |
| expr_159 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57baac | 80 |
| expr_161 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x57bab4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x57bab4 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x134, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57bab4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x134, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57bab4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x134, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57bab4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x57bab4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x25, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x57bab8 | 87 |
| expr_175 | ExprNode | None (ram, 0x57bb44, 1) | — | — |
| stmt_176 | StmtNode | load | 0x57bac0 | 88 |
| expr_177 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57bac0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x57bac4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (register, 0x4048, 4), (unique, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x57bac4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57bac4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x57bac4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x57bac4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_190 | StmtNode | store | 0x57bac8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x57bac8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xba, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57bac8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xba, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57bac8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xba, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57bac8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x57bac8 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016d, 8), (const, 0x26, 8) | — | — |
| stmt_202 | StmtNode | store | 0x57bacc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57bacc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57bacc | 103 |
| expr_207 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57bacc | 104 |
| expr_209 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57bacc | 105 |
| expr_211 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57bacc | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57bae0 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | store | 0x57bae4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x57bae4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57bae4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57bae4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x57bae4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x57bae4 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018d, 8), (const, 0x25, 8) | — | — |
| stmt_228 | StmtNode | store | 0x57baec | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x57baec | 115 |
| expr_231 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57baec | 116 |
| expr_233 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x57baec | 117 |
| expr_235 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57baec | 118 |
| expr_237 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x57baec | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x2c, 8) | — | — |
| stmt_240 | StmtNode | store | 0x57baf0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x57baf0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57baf0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x57baf0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x57baf0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x57baf0 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x33, 8) | — | — |
| stmt_252 | StmtNode | store | 0x57baf4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x57baf4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xdf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57baf4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xdf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57baf4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xdf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57baf4 | 130 |
| expr_261 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x57baf4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100001bd, 8), (const, 0x2c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x57baf4 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x57baf8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x57baf8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57baf8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57baf8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x57baf8 | 137 |
| expr_275 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57baf8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100001cd, 8), (const, 0x33, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57baf8 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | store | 0x57bafc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x57bafc | 141 |
| expr_283 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x57bafc | 142 |
| expr_285 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x57bafc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x57bafc | 144 |
| expr_289 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57bafc | 145 |
| expr_291 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100001dd, 8), (const, 0x2c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x57bafc | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | store | 0x57bb00 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x57bb00 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57bb00 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x57bb00 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x57bb00 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57bb00 | 152 |
| expr_305 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100001ed, 8), (const, 0x33, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x57bb00 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | store | 0x57bb04 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0xffffffff, 4) | — | — |
| stmt_310 | StmtNode | store | 0x57bb04 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x57bb04 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1a3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57bb04 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1a4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x57bb04 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1a3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x57bb04 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1a4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57bb04 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1a3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57bb04 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1a4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57bb04 | 162 |
| expr_325 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x57bb04 | 163 |
| expr_327 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57bb04 | 164 |
| expr_329 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_330 | StmtNode | assignment | 0x57bb04 | 165 |
| expr_331 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57bb04 | 166 |
| expr_333 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57bb04 | 167 |
| expr_335 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_336 | StmtNode | store | 0x57bb04 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000405, 8), (const, 0xffffffff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x57bb04 | 169 |
| expr_339 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57bb04 | 170 |
| expr_341 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57bb04 | 171 |
| expr_343 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_344 | StmtNode | assignment | 0x57bb04 | 172 |
| expr_345 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x57bb04 | 173 |
| expr_347 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x57bb04 | 174 |
| expr_349 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_350 | StmtNode | store | 0x57bb04 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000435, 8), (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | store | 0x57bb08 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x57bb08 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xed, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x57bb08 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xed, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57bb08 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xed, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57bb08 | 180 |
| expr_361 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x57bb08 | 181 |
| expr_363 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000021d, 8), (const, 0x2c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x57bb08 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | store | 0x57bb0c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x57bb0c | 184 |
| expr_369 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xf0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57bb0c | 185 |
| expr_371 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57bb0c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57bb0c | 187 |
| expr_375 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57bb0c | 188 |
| expr_377 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000022d, 8), (const, 0x33, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x57bb0c | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x57bb10 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57bb10 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xf2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57bb10 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57bb10 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57bb10 | 194 |
| expr_389 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57bb10 | 195 |
| expr_391 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x57bb10 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | store | 0x57bb14 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x57bb14 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xf5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57bb14 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57bb14 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57bb14 | 201 |
| expr_403 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x57bb14 | 202 |
| expr_405 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000024d, 8), (const, 0x2c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x57bb14 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038d, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | store | 0x57bb18 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x57bb18 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xf8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57bb18 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57bb18 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57bb18 | 208 |
| expr_417 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x57bb18 | 209 |
| expr_419 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x1000025d, 8), (const, 0x33, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x57bb18 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039d, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | store | 0x57bb1c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x1, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x57bb1c | 212 |
| expr_425 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xfb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x57bb1c | 213 |
| expr_427 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xfb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x57bb1c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xfb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x57bb1c | 215 |
| expr_431 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x57bb20 | 216 |
| expr_433 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x57bb20 | 217 |
| expr_435 | ExprNode | None (ram, 0x57bb30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x57bb20 | 218 |
| expr_437 | ExprNode | (unique, 0x1000043d, 4) (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | store | 0x57bb28 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57bb28 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x103, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57bb28 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x103, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57bb28 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x103, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57bb2c | 223 |
| expr_447 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57bb2c | 224 |
| expr_449 | ExprNode | (unique, 0x10000441, 4) (register, 0x4048, 4) | — | — |
| stmt_450 | StmtNode | store | 0x57bb30 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x57bb30 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 4) (unique, 0x1000043d, 4), (unique, 0x10000441, 4), (uniq... | — | — |
| stmt_454 | StmtNode | assignment | 0x57bb30 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x57bb30 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x57bb30 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x57bb30 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x57bb30 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x9e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x57bb30 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x57bb30 | 233 |
| expr_467 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x57bb30 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57b9a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x57b9a4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 2 | 0x57b9a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0x25, 8) | inferred |
| 3 | 0x57b9a8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x57b9a8 | if ((unique, 0x31500, 1)) goto (ram, 0x57ba64, 1) |  | (ram, 0x57ba64, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x57b9ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x57b9ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 7 | 0x57b9b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 8 | 0x57b9b4 | if ((register, 0x108, 1)) goto (ram, 0x57ba8c, 1) |  | (ram, 0x57ba8c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x57b9d4 | (ram, 0x31f390, 8)((unique, 0x10000095, 8), (const, 0x26, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000095, 8), (const, 0x26, 4), (con... | inferred |
| 10 | 0x57b9d4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x57b9d4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3e, 4) | inferred |
| 12 | 0x57b9d4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3e, 4) | inferred |
| 13 | 0x57b9d4 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 14 | 0x57b9e8 | (ram, 0x31f390, 8)((unique, 0x1000009d, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000009d, 8), (const, 0x23, 4), (con... | inferred |
| 15 | 0x57b9e8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x4b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x4b, 4) | inferred |
| 16 | 0x57b9e8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4b, 4) | inferred |
| 17 | 0x57b9e8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4b, 4) | inferred |
| 18 | 0x57b9e8 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 19 | 0x57b9fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x57b9fc | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 21 | 0x57b9fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (const, 0x26, 8) | inferred |
| 22 | 0x57ba00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x57ba00 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 24 | 0x57ba00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x28, 8) | inferred |
| 25 | 0x57ba14 | (unique, 0x31500, 1) = bool_and((unique, 0x1000008f, 1), (unique, 0x10000090, 1)) | (unique, 0x31500, 1) | (unique, 0x1000008f, 1), (unique, 0x10000090, 1) | inferred |
| 26 | 0x57ba14 | if ((unique, 0x31500, 1)) goto (ram, 0x57babc, 1) |  | (ram, 0x57babc, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x57ba14 | (unique, 0x1000008f, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x1000008f, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 28 | 0x57ba14 | (unique, 0x10000090, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000090, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 29 | 0x57ba1c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x57ba1c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 31 | 0x57ba24 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x7, 4) | inferred |
| 32 | 0x57ba28 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 33 | 0x57ba28 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x75, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x75, 4) | inferred |
| 34 | 0x57ba28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x75, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x75, 4) | inferred |
| 35 | 0x57ba28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x75, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x75, 4) | inferred |
| 36 | 0x57ba28 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 37 | 0x57ba2c | if ((register, 0x108, 1)) goto (ram, 0x57ba48, 1) |  | (ram, 0x57ba48, 1), (register, 0x108, 1) | inferred |
| 38 | 0x57ba30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 39 | 0x57ba30 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x57ba34 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x57ba34 | if ((unique, 0x31300, 1)) goto (ram, 0x57ba48, 1) |  | (ram, 0x57ba48, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x57ba38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x57ba38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 44 | 0x57ba3c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x57ba3c | if ((unique, 0x31300, 1)) goto (ram, 0x57ba48, 1) |  | (ram, 0x57ba48, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x57ba40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x57ba40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x57ba44 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x57ba44 | if ((unique, 0x31500, 1)) goto (ram, 0x57bba8, 1) |  | (ram, 0x57bba8, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x57ba48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x57ba48 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 52 | 0x57ba48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011d, 8), (const, 0x25, 8) | inferred |
| 53 | 0x57ba4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 54 | 0x57ba50 | if ((register, 0x108, 1)) goto (ram, 0x57bac4, 1) |  | (ram, 0x57bac4, 1), (register, 0x108, 1) | inferred |
| 55 | 0x57ba50 | (unique, 0x10000445, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x10000445, 4) | (ram, 0xcdc560, 4) | inferred |
| 56 | 0x57ba64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x57ba64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 58 | 0x57ba68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 59 | 0x57ba6c | if ((register, 0x108, 1)) goto (ram, 0x57bb98, 1) |  | (ram, 0x57bb98, 1), (register, 0x108, 1) | inferred |
| 60 | 0x57ba70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 61 | 0x57ba70 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x57ba74 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x57ba74 | if ((unique, 0x31300, 1)) goto (ram, 0x57bb98, 1) |  | (ram, 0x57bb98, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x57ba78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x57ba78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 66 | 0x57ba7c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x57ba7c | if ((unique, 0x31300, 1)) goto (ram, 0x57bb98, 1) |  | (ram, 0x57bb98, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x57ba80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x57ba80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 70 | 0x57ba84 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x57ba84 | if ((unique, 0x31300, 1)) goto (ram, 0x57bb98, 1) |  | (ram, 0x57bb98, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x57ba8c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x57ba8c | if ((unique, 0x30c00, 1)) goto (ram, 0x57bb98, 1) |  | (ram, 0x57bb98, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x57ba98 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 75 | 0x57ba9c | if ((register, 0x108, 1)) goto (ram, 0x57bb38, 1) |  | (ram, 0x57bb38, 1), (register, 0x108, 1) | inferred |
| 76 | 0x57baac | (ram, 0x31f390, 8)((unique, 0x100000a5, 8), (const, 0x25, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000a5, 8), (const, 0x25, 4), (con... | inferred |
| 77 | 0x57baac | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x12e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x12e, 4) | inferred |
| 78 | 0x57baac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12e, 4) | inferred |
| 79 | 0x57baac | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12e, 4) | inferred |
| 80 | 0x57baac | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 81 | 0x57bab4 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 82 | 0x57bab4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x134, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x134, 4) | inferred |
| 83 | 0x57bab4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x134, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x134, 4) | inferred |
| 84 | 0x57bab4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x134, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x134, 4) | inferred |
| 85 | 0x57bab4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 86 | 0x57bab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x25, 8) | inferred |
| 87 | 0x57bab8 | branch((ram, 0x57bb44, 1)) |  | (ram, 0x57bb44, 1) | inferred |
| 88 | 0x57bac0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 89 | 0x57bac0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 90 | 0x57bac4 | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (register, 0x4048, 4), (unique, 0x49300, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (register, 0x4048, 4), (unique, 0x49300, 4) | inferred |
| 91 | 0x57bac4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 92 | 0x57bac4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 93 | 0x57bac4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 94 | 0x57bac4 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 95 | 0x57bac8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 96 | 0x57bac8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xba, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xba, 4) | inferred |
| 97 | 0x57bac8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xba, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xba, 4) | inferred |
| 98 | 0x57bac8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xba, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xba, 4) | inferred |
| 99 | 0x57bac8 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 100 | 0x57bac8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016d, 8), (const, 0x26, 8) | inferred |
| 101 | 0x57bacc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 102 | 0x57bacc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xbc, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xbc, 4) | inferred |
| 103 | 0x57bacc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbc, 4) | inferred |
| 104 | 0x57bacc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbc, 4) | inferred |
| 105 | 0x57bacc | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 106 | 0x57bacc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8), (const, 0x28, 8) | inferred |
| 107 | 0x57bae0 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 108 | 0x57bae4 | *((unique, 0xbc00, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | exact |
| 109 | 0x57bae4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd5, 4) | inferred |
| 110 | 0x57bae4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd5, 4) | inferred |
| 111 | 0x57bae4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd5, 4) | inferred |
| 112 | 0x57bae4 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 113 | 0x57bae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018d, 8), (const, 0x25, 8) | inferred |
| 114 | 0x57baec | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 115 | 0x57baec | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd9, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd9, 4) | inferred |
| 116 | 0x57baec | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd9, 4) | inferred |
| 117 | 0x57baec | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd9, 4) | inferred |
| 118 | 0x57baec | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 119 | 0x57baec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x2c, 8) | inferred |
| 120 | 0x57baf0 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 121 | 0x57baf0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xdc, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xdc, 4) | inferred |
| 122 | 0x57baf0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdc, 4) | inferred |
| 123 | 0x57baf0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xdc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xdc, 4) | inferred |
| 124 | 0x57baf0 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 125 | 0x57baf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x33, 8) | inferred |
| 126 | 0x57baf4 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 127 | 0x57baf4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xdf, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xdf, 4) | inferred |
| 128 | 0x57baf4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdf, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdf, 4) | inferred |
| 129 | 0x57baf4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xdf, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xdf, 4) | inferred |
| 130 | 0x57baf4 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 131 | 0x57baf4 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x2c, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100001bd, 8), (const, 0x2c, 8) | inferred |
| 132 | 0x57baf4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000030d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 133 | 0x57baf8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 134 | 0x57baf8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe2, 4) | inferred |
| 135 | 0x57baf8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe2, 4) | inferred |
| 136 | 0x57baf8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe2, 4) | inferred |
| 137 | 0x57baf8 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 138 | 0x57baf8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x33, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100001cd, 8), (const, 0x33, 8) | inferred |
| 139 | 0x57baf8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000031d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 140 | 0x57bafc | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 141 | 0x57bafc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe5, 4) | inferred |
| 142 | 0x57bafc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe5, 4) | inferred |
| 143 | 0x57bafc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe5, 4) | inferred |
| 144 | 0x57bafc | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 145 | 0x57bafc | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x2c, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100001dd, 8), (const, 0x2c, 8) | inferred |
| 146 | 0x57bafc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000032d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 147 | 0x57bb00 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 148 | 0x57bb00 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe8, 4) | inferred |
| 149 | 0x57bb00 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe8, 4) | inferred |
| 150 | 0x57bb00 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe8, 4) | inferred |
| 151 | 0x57bb00 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 152 | 0x57bb00 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x33, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100001ed, 8), (const, 0x33, 8) | inferred |
| 153 | 0x57bb00 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 154 | 0x57bb04 | *((unique, 0x100003ed, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0xffffffff, 4) | exact |
| 155 | 0x57bb04 | *((unique, 0x1000041d, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0xffffffff, 4) | exact |
| 156 | 0x57bb04 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a3, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a3, 4) | inferred |
| 157 | 0x57bb04 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a4, 4) | inferred |
| 158 | 0x57bb04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a3, 4) | inferred |
| 159 | 0x57bb04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a4, 4) | inferred |
| 160 | 0x57bb04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a3, 4) | inferred |
| 161 | 0x57bb04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a4, 4) | inferred |
| 162 | 0x57bb04 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 163 | 0x57bb04 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 164 | 0x57bb04 | (unique, 0x100003ed, 8) = ptradd((unique, 0x100003e5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 165 | 0x57bb04 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 166 | 0x57bb04 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 167 | 0x57bb04 | (unique, 0x10000405, 8) = ptradd((unique, 0x100003fd, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 168 | 0x57bb04 | *((unique, 0x10000405, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (const, 0xffffffff, 4) | exact |
| 169 | 0x57bb04 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 170 | 0x57bb04 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 171 | 0x57bb04 | (unique, 0x1000041d, 8) = ptradd((unique, 0x10000415, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 172 | 0x57bb04 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 173 | 0x57bb04 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 174 | 0x57bb04 | (unique, 0x10000435, 8) = ptradd((unique, 0x1000042d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 175 | 0x57bb04 | *((unique, 0x10000435, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000435, 8), (const, 0xffffffff, 4) | exact |
| 176 | 0x57bb08 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 177 | 0x57bb08 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xed, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xed, 4) | inferred |
| 178 | 0x57bb08 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xed, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xed, 4) | inferred |
| 179 | 0x57bb08 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xed, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xed, 4) | inferred |
| 180 | 0x57bb08 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 181 | 0x57bb08 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x2c, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000021d, 8), (const, 0x2c, 8) | inferred |
| 182 | 0x57bb08 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000035d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 183 | 0x57bb0c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 184 | 0x57bb0c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf0, 4) | inferred |
| 185 | 0x57bb0c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf0, 4) | inferred |
| 186 | 0x57bb0c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf0, 4) | inferred |
| 187 | 0x57bb0c | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 188 | 0x57bb0c | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x33, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000022d, 8), (const, 0x33, 8) | inferred |
| 189 | 0x57bb0c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000036d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 190 | 0x57bb10 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 191 | 0x57bb10 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf2, 4) | inferred |
| 192 | 0x57bb10 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf2, 4) | inferred |
| 193 | 0x57bb10 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf2, 4) | inferred |
| 194 | 0x57bb10 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 195 | 0x57bb10 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 196 | 0x57bb10 | (unique, 0xc000, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 197 | 0x57bb14 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 198 | 0x57bb14 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf5, 4) | inferred |
| 199 | 0x57bb14 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf5, 4) | inferred |
| 200 | 0x57bb14 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf5, 4) | inferred |
| 201 | 0x57bb14 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 202 | 0x57bb14 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x2c, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000024d, 8), (const, 0x2c, 8) | inferred |
| 203 | 0x57bb14 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000038d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 204 | 0x57bb18 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 205 | 0x57bb18 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf8, 4) | inferred |
| 206 | 0x57bb18 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf8, 4) | inferred |
| 207 | 0x57bb18 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf8, 4) | inferred |
| 208 | 0x57bb18 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 209 | 0x57bb18 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x33, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000025d, 8), (const, 0x33, 8) | inferred |
| 210 | 0x57bb18 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 211 | 0x57bb1c | *((unique, 0x1000026d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x1, 1) | exact |
| 212 | 0x57bb1c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xfb, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xfb, 4) | inferred |
| 213 | 0x57bb1c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xfb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xfb, 4) | inferred |
| 214 | 0x57bb1c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xfb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xfb, 4) | inferred |
| 215 | 0x57bb1c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x57bb20 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 217 | 0x57bb20 | if ((unique, 0x1d00, 1)) goto (ram, 0x57bb30, 1) |  | (ram, 0x57bb30, 1), (unique, 0x1d00, 1) | inferred |
| 218 | 0x57bb20 | (unique, 0x1000043d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000043d, 4) | (register, 0x4048, 4) | inferred |
| 219 | 0x57bb28 | *((register, 0x4040, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3, 4) | exact |
| 220 | 0x57bb28 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x103, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x103, 4) | inferred |
| 221 | 0x57bb28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x103, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x103, 4) | inferred |
| 222 | 0x57bb28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x103, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x103, 4) | inferred |
| 223 | 0x57bb2c | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 224 | 0x57bb2c | (unique, 0x10000441, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000441, 4) | (register, 0x4048, 4) | inferred |
| 225 | 0x57bb30 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 226 | 0x57bb30 | (register, 0x4048, 4) = phi((unique, 0x1000043d, 4), (unique, 0x10000441, 4), (unique, 0x10000445, 4)) | (register, 0x4048, 4) | (unique, 0x1000043d, 4), (unique, 0x10000441, 4), (unique, 0x100004... | inferred |
| 227 | 0x57bb30 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x9e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x9e, 4) | inferred |
| 228 | 0x57bb30 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 229 | 0x57bb30 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9e, 4) | inferred |
| 230 | 0x57bb30 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 231 | 0x57bb30 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x9e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x9e, 4) | inferred |
| 232 | 0x57bb30 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 233 | 0x57bb30 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 234 | 0x57bb30 | (unique, 0x100003ad, 8) = ptradd((unique, 0x10000275, 8), (const, 0xd, 8), (const, 0x2c, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000275, 8), (const, 0xd, 8), (const, 0x2c, 8) | inferred |
| 235 | 0x57bb30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8), (const, 0xc, 8) | inferred |
| 236 | 0x57bb34 | branch((ram, 0x57bb90, 1)) |  | (ram, 0x57bb90, 1) | inferred |
| 237 | 0x57bb40 | (ram, 0x31c370, 8)((unique, 0x100000ad, 8), (const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x31c370, 8), (unique, 0x100000ad, 8), (const, 0x0, 8), (cons... | inferred |
| 238 | 0x57bb40 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x177, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x177, 4) | inferred |
| 239 | 0x57bb40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x177, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x177, 4) | inferred |
| 240 | 0x57bb40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x177, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x177, 4) | inferred |
| 241 | 0x57bb40 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 242 | 0x57bb44 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 243 | 0x57bb44 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 244 | 0x57bb44 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 245 | 0x57bb58 | (ram, 0x31f390, 8)((unique, 0x100000b5, 8), (const, 0x22, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000b5, 8), (const, 0x22, 4), (con... | inferred |
| 246 | 0x57bb58 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x146, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x146, 4) | inferred |
| 247 | 0x57bb58 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x146, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x146, 4) | inferred |
| 248 | 0x57bb58 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x146, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x146, 4) | inferred |
| 249 | 0x57bb58 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 250 | 0x57bb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x57bb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 252 | 0x57bb6c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2bc, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2bc, 4) | exact |
| 253 | 0x57bb74 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc560, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc560, 4), (unique, 0x22f00, 4) | inferred |
| 254 | 0x57bb74 | if ((unique, 0x2000, 1)) goto (ram, 0x57bb98, 1) |  | (ram, 0x57bb98, 1), (unique, 0x2000, 1) | inferred |
| 255 | 0x57bb78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x57bb78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 257 | 0x57bb7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x57bb7c | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 259 | 0x57bb7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0x28, 8) | inferred |
| 260 | 0x57bb80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x57bb80 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 262 | 0x57bb80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a5, 8), (const, 0x26, 8) | inferred |
| 263 | 0x57bb8c | (ram, 0x57dc90, 8)((register, 0x4000, 8), (register, 0x4008, 1), (unique, 0x4a100, 1), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 264 | 0x57bb8c | (register, 0x4008, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x57bb8c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x173, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x173, 4) | inferred |
| 266 | 0x57bb8c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x173, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x173, 4) | inferred |
| 267 | 0x57bb8c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x173, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x173, 4) | inferred |
| 268 | 0x57bb90 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 269 | 0x57bb90 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 270 | 0x57bb90 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 271 | 0x57bb94 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 272 | 0x57bb94 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa2, 4) | inferred |
| 273 | 0x57bb94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa2, 4) | inferred |
| 274 | 0x57bb94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa2, 4) | inferred |
| 275 | 0x57bb94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 276 | 0x57bb98 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 277 | 0x57bb98 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 278 | 0x57bb98 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 279 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 280 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 281 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 282 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 283 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 284 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 285 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 286 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 287 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 288 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 289 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 290 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 292 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 293 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 294 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 295 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 296 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 297 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 298 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 299 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 300 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 301 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 302 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 303 | 0x57bba4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 304 | 0x57bba4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 305 | 0x57bba4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 306 | 0x57bba4 | return  |  | (const, 0x0, 8) | inferred |
| 307 | 0x57bba8 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 308 | 0x57bbac | branch((ram, 0x57bac4, 1)) |  | (ram, 0x57bac4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x57b990\n0x57b9a8"]
    BB1["Block 1\n0x57ba64\n0x57ba6c"]
    BB2["Block 2\n0x57bb98\n0x57bba4"]
    BB3["Block 3\n0x57ba70\n0x57ba74"]
    BB4["Block 4\n0x57bb98\n0x57bba4"]
    BB5["Block 5\n0x57ba78\n0x57ba7c"]
    BB6["Block 6\n0x57bb98\n0x57bba4"]
    BB7["Block 7\n0x57ba80\n0x57ba84"]
    BB8["Block 8\n0x57bb98\n0x57bba4"]
    BB9["Block 9\n0x57b9ac\n0x57b9b4"]
    BB10["Block 10\n0x57ba8c\n0x57ba8c"]
    BB11["Block 11\n0x57bb98\n0x57bba4"]
    BB12["Block 12\n0x57ba90\n0x57ba9c"]
    BB13["Block 13\n0x57bb38\n0x57bb40"]
    BB14["Block 14\n0x57baa0\n0x57bab8"]
    BB15["Block 15\n0x57bb44\n0x57bb74"]
    BB16["Block 16\n0x57bb98\n0x57bba4"]
    BB17["Block 17\n0x57bb78\n0x57bb8c"]
    BB18["Block 18\n0x57b9b8\n0x57ba14"]
    BB19["Block 19\n0x57babc\n0x57bac0"]
    BB20["Block 20\n0x57ba18\n0x57ba2c"]
    BB21["Block 21\n0x57ba30\n0x57ba34"]
    BB22["Block 22\n0x57ba38\n0x57ba3c"]
    BB23["Block 23\n0x57ba40\n0x57ba44"]
    BB24["Block 24\n0x57bba8\n0x57bbac"]
    BB25["Block 25\n0x57ba48\n0x57ba50"]
    BB26["Block 26\n0x57bac4\n0x57bb20"]
    BB27["Block 27\n0x57bb24\n0x57bb2c"]
    BB28["Block 28\n0x57bb30\n0x57bb34"]
    BB29["Block 29\n0x57bb90\n0x57bba4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b990 | 0x57b9a8 | 0 | 2 |
| 1 | 0x57ba64 | 0x57ba6c | 1 | 2 |
| 2 | 0x57bb98 | 0x57bba4 | 1 | 0 |
| 3 | 0x57ba70 | 0x57ba74 | 1 | 2 |
| 4 | 0x57bb98 | 0x57bba4 | 1 | 0 |
| 5 | 0x57ba78 | 0x57ba7c | 1 | 2 |
| 6 | 0x57bb98 | 0x57bba4 | 1 | 0 |
| 7 | 0x57ba80 | 0x57ba84 | 1 | 2 |
| 8 | 0x57bb98 | 0x57bba4 | 1 | 0 |
| 9 | 0x57b9ac | 0x57b9b4 | 2 | 2 |
| 10 | 0x57ba8c | 0x57ba8c | 1 | 2 |
| 11 | 0x57bb98 | 0x57bba4 | 1 | 0 |
| 12 | 0x57ba90 | 0x57ba9c | 1 | 2 |
| 13 | 0x57bb38 | 0x57bb40 | 1 | 1 |
| 14 | 0x57baa0 | 0x57bab8 | 1 | 1 |
| 15 | 0x57bb44 | 0x57bb74 | 2 | 2 |
| 16 | 0x57bb98 | 0x57bba4 | 1 | 0 |
| 17 | 0x57bb78 | 0x57bb8c | 1 | 1 |
| 18 | 0x57b9b8 | 0x57ba14 | 1 | 2 |
| 19 | 0x57babc | 0x57bac0 | 1 | 1 |
| 20 | 0x57ba18 | 0x57ba2c | 1 | 2 |
| 21 | 0x57ba30 | 0x57ba34 | 1 | 2 |
| 22 | 0x57ba38 | 0x57ba3c | 1 | 2 |
| 23 | 0x57ba40 | 0x57ba44 | 1 | 2 |
| 24 | 0x57bba8 | 0x57bbac | 1 | 1 |
| 25 | 0x57ba48 | 0x57ba50 | 4 | 2 |
| 26 | 0x57bac4 | 0x57bb20 | 3 | 2 |
| 27 | 0x57bb24 | 0x57bb2c | 1 | 1 |
| 28 | 0x57bb30 | 0x57bb34 | 3 | 1 |
| 29 | 0x57bb90 | 0x57bba4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x57b990\n0x57b9ab"]
    BB1["Block 1\n0x57b9ac\n0x57b9b7"]
    BB2["Block 2\n0x57b9b8\n0x57ba17"]
    BB3["Block 3\n0x57ba18\n0x57ba2f"]
    BB4["Block 4\n0x57ba30\n0x57ba37"]
    BB5["Block 5\n0x57ba38\n0x57ba3f"]
    BB6["Block 6\n0x57ba40\n0x57ba47"]
    BB7["Block 7\n0x57ba48\n0x57ba53"]
    BB8["Block 8\n0x57ba54\n0x57ba63"]
    BB9["Block 9\n0x57ba64\n0x57ba6f"]
    BB10["Block 10\n0x57ba70\n0x57ba77"]
    BB11["Block 11\n0x57ba78\n0x57ba7f"]
    BB12["Block 12\n0x57ba80\n0x57ba87"]
    BB13["Block 13\n0x57ba88\n0x57ba8b"]
    BB14["Block 14\n0x57ba8c\n0x57ba8f"]
    BB15["Block 15\n0x57ba90\n0x57ba9f"]
    BB16["Block 16\n0x57baa0\n0x57babb"]
    BB17["Block 17\n0x57babc\n0x57bac3"]
    BB18["Block 18\n0x57bac4\n0x57bb23"]
    BB19["Block 19\n0x57bb24\n0x57bb2f"]
    BB20["Block 20\n0x57bb30\n0x57bb37"]
    BB21["Block 21\n0x57bb38\n0x57bb43"]
    BB22["Block 22\n0x57bb44\n0x57bb77"]
    BB23["Block 23\n0x57bb78\n0x57bb8f"]
    BB24["Block 24\n0x57bb90\n0x57bb97"]
    BB25["Block 25\n0x57bb98\n0x57bba7"]
    BB26["Block 26\n0x57bba8\n0x57bbaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57b990 | 0x57b9ab | 7 |
| 1 | 0x57b9ac | 0x57b9b7 | 3 |
| 2 | 0x57b9b8 | 0x57ba17 | 24 |
| 3 | 0x57ba18 | 0x57ba2f | 6 |
| 4 | 0x57ba30 | 0x57ba37 | 2 |
| 5 | 0x57ba38 | 0x57ba3f | 2 |
| 6 | 0x57ba40 | 0x57ba47 | 2 |
| 7 | 0x57ba48 | 0x57ba53 | 3 |
| 8 | 0x57ba54 | 0x57ba63 | 4 |
| 9 | 0x57ba64 | 0x57ba6f | 3 |
| 10 | 0x57ba70 | 0x57ba77 | 2 |
| 11 | 0x57ba78 | 0x57ba7f | 2 |
| 12 | 0x57ba80 | 0x57ba87 | 2 |
| 13 | 0x57ba88 | 0x57ba8b | 1 |
| 14 | 0x57ba8c | 0x57ba8f | 1 |
| 15 | 0x57ba90 | 0x57ba9f | 4 |
| 16 | 0x57baa0 | 0x57babb | 7 |
| 17 | 0x57babc | 0x57bac3 | 2 |
| 18 | 0x57bac4 | 0x57bb23 | 24 |
| 19 | 0x57bb24 | 0x57bb2f | 3 |
| 20 | 0x57bb30 | 0x57bb37 | 2 |
| 21 | 0x57bb38 | 0x57bb43 | 3 |
| 22 | 0x57bb44 | 0x57bb77 | 13 |
| 23 | 0x57bb78 | 0x57bb8f | 6 |
| 24 | 0x57bb90 | 0x57bb97 | 2 |
| 25 | 0x57bb98 | 0x57bba7 | 4 |
| 26 | 0x57bba8 | 0x57bbaf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 7 |
| 0 | 9 |
| 9 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 0 | 16 |
| 15 | 17 |
| 9 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 18 | 26 |
| 26 | 27 |
| 18 | 28 |
| 9 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x1000041d, 8) |
| global_write | addr: (unique, 0x10000405, 8) |
| global_write | addr: (unique, 0x10000435, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c370, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x57dc90, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckForStationRetuneDuringPause["CheckForStationRetuneDuringPause"]
    Service_caller["Service"]
    Service_caller --> CheckForStationRetuneDuringPause
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetuneDuringPause -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetuneDuringPause -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetuneDuringPause -->|"call"| ReportFrontendAudioEvent_callee
    StopRadio_callee["StopRadio"]
    CheckForStationRetuneDuringPause -->|"call"| StopRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetuneDuringPause -->|"call"| ReportFrontendAudioEvent_callee
    StartRadio_callee["StartRadio"]
    CheckForStationRetuneDuringPause -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57b9d4` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57b9e8` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57baac` | No | Yes | ReportFrontendAudioEvent |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x57bb40` | No | Yes | StopRadio |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57bb58` | No | Yes | ReportFrontendAudioEvent |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` | `0x57bb8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a40` | — | — | INDIRECTION | No | Yes |
| `0x8c8590` | — | — | DATA | No | Yes |
| `0x57b3a0` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | WRITE | Yes | Yes |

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

