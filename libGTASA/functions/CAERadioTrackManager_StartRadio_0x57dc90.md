# Function: `StartRadio`

> **Qualified Name:** `CAERadioTrackManager::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57dc90` |
| **Signature** | `void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8 BassSetting, float BassFactor, Bool8 bSkipTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x57dc90` .. `0x57dec7` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:835
DWARF DIE: 8e14f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8 BassSetting, float BassFactor, Bool8 bSkipTrack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57dc90
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8 BassSetting, float BassFactor, Bool8 bSkipTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAmbienceTrackActive @ 0x328b60 | CAudioEngine
 * CALLEE: StopAmbienceTrack @ 0x31e680 | CAudioEngine
 * CALLEE: TrackRadioStation @ 0x57defc | CAERadioTrackManager
 * CALLEE: ChooseTracksForStation @ 0x57e638 | CAERadioTrackManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: DoesAmbienceTrackOverrideRadio @ 0x329b80 | CAudioEngine
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: char | char
 * TYPE: Int8 * | Int8
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AERadioTrackManager.cpp:835
   DWARF DIE: 8e14f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8
   BassSetting, float BassFactor, Bool8 bSkipTrack) */

void __thiscall
CAERadioTrackManager::StartRadio
          (CAERadioTrackManager *this,Int8 Station,Int8 BassSetting,float BassFactor,
          Bool8 bSkipTrack)

{
  Bool8 BVar1;
  Int32 IVar2;
  char Station_00;
  Int8 *pIVar3;
  
  Station_00 = Station;
  if ('\f' < Station) {
    Station_00 = '\r';
  }
                    /* Begin: inline Bool8 IsRadioOn(CAERadioTrackManager * this) */
  if (((CTimer::m_CodePause || CTimer::m_UserPause) &&
      ((((this->m_bPlayRadioDuringPause = '\x01', this->m_nRadioStatus != 7 ||
         (this->m_bStationChangePending != '\0')) || (this->m_nRetunesPending != 0)) ||
       (this->m_nPreviousRetunesPending != 0)))) &&
     (Station_00 == (this->m_ActiveSettings).StationID)) {
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    this->m_StationTrackingList[Station_00].GameTimeWhenStartedMs =
         CTimer::m_snTimeInMillisecondsPauseMode;
    return;
  }
  if (Station < '\r') {
    BVar1 = CAudioEngine::IsAmbienceTrackActive(&AudioEngine);
    if (BVar1 != '\0') {
      if ((CTimer::m_CodePause == false && CTimer::m_UserPause == false) &&
         (BVar1 = CAudioEngine::DoesAmbienceTrackOverrideRadio(&AudioEngine), BVar1 != '\0')) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
        return;
      }
      CAudioEngine::StopAmbienceTrack(&AudioEngine,'\0');
    }
    pIVar3 = &(this->m_RequestedSettings).StationID;
    *pIVar3 = Station_00;
    (this->m_RequestedSettings).BassSetting = BassSetting;
    (this->m_RequestedSettings).BassFactor = BassFactor;
    if (-1 < this->m_StationTrackingList[Station_00].GameTimeWhenStoppedMs) {
      BVar1 = TrackRadioStation(this,Station_00,bSkipTrack);
      if (BVar1 != '\0') goto LAB_0057de40;
      Station_00 = *pIVar3;
    }
    ChooseTracksForStation(this,Station_00);
    IVar2 = CAEAudioUtility::GetRandomNumberInRange(0,300000);
    (this->m_RequestedSettings).PlayTime = IVar2;
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
    (this->m_RequestedSettings).StationID = Station_00;
    (this->m_RequestedSettings).TrackTypes[0] = '\x06';
    (this->m_RequestedSettings).TrackTypes[1] = '\x06';
    (this->m_RequestedSettings).BassSetting = BassSetting;
    (this->m_RequestedSettings).BassFactor = BassFactor;
    (this->m_RequestedSettings).MusicTrackIndices[0] = -1;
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
  }
LAB_0057de40:
  this->m_bStationChangePending = '\x01';
  if ((uint)this->m_nRadioStatus < 3) {
    this->m_nRadioStatus = 3;
  }
  this->m_StationTrackingList[(this->m_RequestedSettings).StationID].GameTimeWhenStartedMs = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57dcc8` | **COPY** | `(register, 0x4058, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 1 | `0x57dce4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xc, 1), (register, 0x4008, 1)` | Signed integer less-than (<) |
| 2 | `0x57dce4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57dce4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000443, 1), (unique, 0x10000444, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x57dce4` | **COPY** | `(unique, 0x10000443, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 5 | `0x57dce4` | **COPY** | `(unique, 0x10000444, 1)` | `(register, 0x4058, 1)` | Direct copy/assignment of a value |
| 6 | `0x57dce8` | **CBRANCH** | `` | `(ram, 0x57dd48, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57dce8` | **BOOL_OR** | `(unique, 0x10000072, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 8 | `0x57dcec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x57dcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57dcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x57dcf4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57dcf4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57dcf4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57dcf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57dcf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 16 | `0x57dcfc` | **CBRANCH** | `` | `(ram, 0x57dd18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x57dd00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 18 | `0x57dd00` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x57dd04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x57dd04` | **CBRANCH** | `` | `(ram, 0x57dd18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x57dd08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x57dd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57dd0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x57dd0c` | **CBRANCH** | `` | `(ram, 0x57dd18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x57dd10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x57dd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57dd14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x57dd14` | **CBRANCH** | `` | `(ram, 0x57dd48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x57dd18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x57dd18` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57dd18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c3, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x57dd20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 33 | `0x57dd24` | **CBRANCH** | `` | `(ram, 0x57dd48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x57dd30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x57dd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4)` | Store value to memory address |
| 36 | `0x57dd40` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57dd40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57dd40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x57dd40` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x57dd40` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x100000e3, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x57dd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x57dd48` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x57dd48` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x57dd48` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x57dd4c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 1), (const, 0xd, 1)` | Signed integer less-than (<) |
| 46 | `0x57dd4c` | **CBRANCH** | `` | `(ram, 0x57dda4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x57dd58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 48 | `0x57dd58` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57dd58` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x57dd58` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57dd58` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x57dd58` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100000f3, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57dd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x6, 1)` | Store value to memory address |
| 54 | `0x57dd68` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57dd68` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57dd68` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57dd68` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57dd68` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x57dd68` | **PTRADD** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x57dd68` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57dd68` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x57dd68` | **PTRADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x57dd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0x6, 1)` | Store value to memory address |
| 64 | `0x57dd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 65 | `0x57dd70` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57dd70` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x57dd70` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x57dd70` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x57dd70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x57dd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 71 | `0x57dd74` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x57dd74` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x57dd74` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x57dd74` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x57dd74` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000123, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x57dd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 77 | `0x57dd78` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57dd78` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57dd78` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57dd78` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x57dd78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000133, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57dd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 83 | `0x57dd7c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x57dd7c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x57dd7c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57dd7c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x57dd7c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x10000143, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x57dd7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cb, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x57dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 90 | `0x57dd80` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57dd80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57dd80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57dd80` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57dd80` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000153, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x57dd80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x57dd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 97 | `0x57dd84` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x57dd84` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57dd84` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57dd84` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57dd84` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000163, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57dd84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x57dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 104 | `0x57dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 105 | `0x57dd88` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x57dd88` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x57dd88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x57dd88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x57dd88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57dd88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x57dd88` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x57dd88` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x57dd88` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x57dd88` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x57dd88` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x57dd88` | **PTRADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x57dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 118 | `0x57dd88` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x57dd88` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x57dd88` | **PTRADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x57dd88` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x57dd88` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x57dd88` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x57dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 125 | `0x57dd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 126 | `0x57dd8c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x57dd8c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x57dd8c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x57dd8c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x57dd8c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000193, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x57dd8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x57dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 133 | `0x57dd90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57dd90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x57dd90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x57dd90` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x57dd90` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001a3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57dd90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x57dd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 140 | `0x57dd94` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x57dd94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x57dd94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x57dd94` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x57dd94` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x57dd94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032b, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x57dd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 147 | `0x57dd98` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x57dd98` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57dd98` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x57dd98` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57dd98` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100001c3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x57dd98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x57dd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 154 | `0x57dd9c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x57dd9c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x57dd9c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57dd9c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57dd9c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100001d3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x57dd9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x57dda0` | **BRANCH** | `` | `(ram, 0x57de40, 1)` | Unconditional jump to target address |
| 161 | `0x57ddac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328b60, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 162 | `0x57ddac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57ddac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x57ddac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x57ddac` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57ddb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x57ddb4` | **CBRANCH** | `` | `(ram, 0x57dddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x57ddc8` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000006f, 1), (unique, 0x10000070, 1)` | Boolean AND |
| 169 | `0x57ddc8` | **CBRANCH** | `` | `(ram, 0x57de88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x57ddc8` | **INT_EQUAL** | `(unique, 0x1000006f, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x57ddc8` | **INT_EQUAL** | `(unique, 0x10000070, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 172 | `0x57ddcc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x57ddcc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x57ddcc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x57ddd8` | **CALL** | `` | `(ram, 0x31e680, 8), (unique, 0x10000083, 8), (const, 0x0, 1)` | Direct function call |
| 176 | `0x57ddd8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x57ddd8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x57ddd8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57ddd8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x57dddc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x57dddc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x57dddc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x57dde0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 1)` | Sign-extend integer to a larger bit-width |
| 184 | `0x57dde8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 185 | `0x57dde8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x57dde8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57dde8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57dde8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x57dde8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100001e3, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x57ddec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 191 | `0x57ddec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57ddec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57ddec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57ddec` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x57ddec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f3, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x57ddf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 197 | `0x57ddf0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x57ddf0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57ddf0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57ddf0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x57ddf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x57ddfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x57ddfc` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x57ddfc` | **PTRADD** | `(unique, 0x10000373, 8)` | `(unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x57ddfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x57de00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 207 | `0x57de00` | **CBRANCH** | `` | `(ram, 0x57de20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x57de10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57defc, 8), (register, 0x4000, 8), (unique, 0x3b200, 1), (reg...` | Direct function call |
| 209 | `0x57de10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x57de10` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x57de10` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x57de18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x57de18` | **CBRANCH** | `` | `(ram, 0x57de40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x57de1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 215 | `0x57de20` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x3b200, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x57de20` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x57de20` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x57de20` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x57de28` | **CALL** | `` | `(ram, 0x57e638, 8), (register, 0x4000, 8), (register, 0x40a0, 1)` | Direct function call |
| 220 | `0x57de28` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57de28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57de28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57de38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x493e0, 4)` | Direct function call |
| 224 | `0x57de38` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x57de38` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x57de38` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x57de3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 228 | `0x57de3c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x57de3c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57de3c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57de3c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x57de3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x57de40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x57de40` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x57de40` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x57de40` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x57de40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x57de40` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x57de40` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000024b, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x57de48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x1, 1)` | Store value to memory address |
| 241 | `0x57de48` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x57de48` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x57de48` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x57de48` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x57de50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000445, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 246 | `0x57de50` | **CBRANCH** | `` | `(ram, 0x57de5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x57de50` | **CAST** | `(unique, 0x10000445, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 248 | `0x57de58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 249 | `0x57de58` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x57de58` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57de58` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x57de58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x57de5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 254 | `0x57de5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 255 | `0x57de5c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x57de5c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x57de5c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x57de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 259 | `0x57de6c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57de6c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x57de6c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x57de6c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x57de6c` | **PTRADD** | `(unique, 0x10000393, 8)` | `(unique, 0x1000027b, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x57de6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x57de70` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 266 | `0x57de70` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 267 | `0x57de70` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 268 | `0x57de84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 269 | `0x57de84` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 270 | `0x57de84` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 271 | `0x57de84` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 272 | `0x57de84` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 273 | `0x57de84` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 274 | `0x57de84` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 275 | `0x57de84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x57de90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329b80, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 277 | `0x57de90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x57de90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x57de90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x57de90` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x57de98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 282 | `0x57de98` | **CBRANCH** | `` | `(ram, 0x57ddcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x57dec4` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000093, 8), (const, 0x23, 4), (const...` | Direct function call |
| 284 | `0x57dec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 285 | `0x57dec4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x57dec4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 287 | `0x57dec4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x57dec4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 289 | `0x57dec4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57dec4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 291 | `0x57dec4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station_00 | (unique, 0x3b200, 1) | ? | — | 119 | 1027 | 908 |
| Station_00 | (unique, 0x4a100, 1) | ? | — | 334 | 1027 | 693 |
| Station_00 | (unique, 0x10000443, 1) | ? | — | 1021 | 1471 | 450 |
| Station_00 | (unique, 0x10000444, 1) | ? | — | 1021 | 1472 | 451 |
| Station_00 | (register, 0x40a0, 1) | ? | — | 339 | 1027 | 688 |
| pIVar3 | (register, 0x40b8, 8) | ? | — | 308 | 1439 | 1131 |
| BVar1 | (register, 0x4000, 1) | ? | — | 278 | 281 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 354 | 357 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 328 | 331 | 3 |
| Station | (register, 0x4008, 1) | ? | — | 69 | 1471 | 1402 |
| IVar2 | (register, 0x4000, 4) | ? | — | 347 | 349 | 2 |
| BassFactor | (register, 0x5000, 4) | ? | — | 209 | 313 | 104 |
| BassSetting | (register, 0x4010, 1) | ? | — | 207 | 311 | 104 |
| bSkipTrack | (register, 0x4018, 1) | ? | — | 328 | 328 | 0 |
| this | (register, 0x4000, 8) | ? | — | 328 | 1467 | 1139 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| BassFactor | float | 1 |
| BassSetting | typedef Int8 char | 1 |
| bSkipTrack | typedef Bool8 uchar | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Station_00 | (unique, 0x3b200, 1) | 0x57dce4 | INT_EQUAL@0x57dd20, INT_SEXT@0x57dd30, INT_SEXT@0x57dde0, STORE@0x57dde8, CALL@0x57de10... |
| Station_00 | (register, 0x40a0, 1) | 0x57de20 | CALL@0x57de28 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 72

## Decompiler AST

Nodes: 608 | Edges: 607

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57dc90 | — |
| block_1 | BlockNode | B1 | 0x57dce4 | — |
| block_2 | BlockNode | B2 | 0x57dce4 | — |
| block_3 | BlockNode | B3 | 0x57dcec | — |
| block_4 | BlockNode | B4 | 0x57dd00 | — |
| block_5 | BlockNode | B5 | 0x57dd08 | — |
| block_6 | BlockNode | B6 | 0x57dd10 | — |
| block_7 | BlockNode | B7 | 0x57dd18 | — |
| block_8 | BlockNode | B8 | 0x57dd28 | — |
| block_9 | BlockNode | B9 | 0x57dd48 | — |
| block_10 | BlockNode | B10 | 0x57dda4 | — |
| block_11 | BlockNode | B11 | 0x57ddb8 | — |
| block_12 | BlockNode | B12 | 0x57de88 | — |
| block_13 | BlockNode | B13 | 0x57de9c | — |
| block_14 | BlockNode | B14 | 0x57ddcc | — |
| block_15 | BlockNode | B15 | 0x57dddc | — |
| block_16 | BlockNode | B16 | 0x57de04 | — |
| block_17 | BlockNode | B17 | 0x57de1c | — |
| block_18 | BlockNode | B18 | 0x57de20 | — |
| block_19 | BlockNode | B19 | 0x57dd50 | — |
| block_20 | BlockNode | B20 | 0x57de40 | — |
| block_21 | BlockNode | B21 | 0x57de54 | — |
| block_22 | BlockNode | B22 | 0x57de5c | — |
| stmt_0 | StmtNode | assignment | 0x57dcc8 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 1) (const, 0xd, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57dce4 | 1 |
| expr_3 | ExprNode | (unique, 0x3d00, 1) (const, 0xc, 1), (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x57dce4 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57dce4 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000443, 1), (unique, 0x10000444, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57dce4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000443, 1) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57dce4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000444, 1) (register, 0x4058, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x57dce8 | 6 |
| expr_13 | ExprNode | None (ram, 0x57dd48, 1), (unique, 0x10000072, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57dce8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_16 | StmtNode | load | 0x57dcec | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57dcec | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | store | 0x57dcf4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57dcf4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x52, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57dcf4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x52, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57dcf4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57dcf4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57dcf8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x57dcfc | 16 |
| expr_33 | ExprNode | None (ram, 0x57dd18, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x57dd00 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57dd00 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57dd04 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x57dd04 | 20 |
| expr_41 | ExprNode | None (ram, 0x57dd18, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x57dd08 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57dd08 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57dd0c | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x57dd0c | 24 |
| expr_49 | ExprNode | None (ram, 0x57dd18, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x57dd10 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57dd10 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57dd14 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x57dd14 | 28 |
| expr_57 | ExprNode | None (ram, 0x57dd48, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x57dd18 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57dd18 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57dd18 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c3, 8), (const, 0x25, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57dd20 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 1), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x57dd24 | 33 |
| expr_67 | ExprNode | None (ram, 0x57dd48, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57dd30 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x57dd40 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57dd40 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57dd40 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57dd40 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57dd40 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57dd40 | 40 |
| expr_81 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100000e3, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x57dd40 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57dd48 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57dd48 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x57dd48 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x57dd4c | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 1), (const, 0xd, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x57dd4c | 46 |
| expr_93 | ExprNode | None (ram, 0x57dda4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | store | 0x57dd58 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x3b200, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57dd58 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xbd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57dd58 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xbd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57dd58 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xbd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57dd58 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57dd58 | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000f3, 8), (const, 0x25, 8) | — | — |
| stmt_106 | StmtNode | store | 0x57dd68 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x6, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x57dd68 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xcb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57dd68 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xcb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57dd68 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xcb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57dd68 | 57 |
| expr_115 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57dd68 | 58 |
| expr_117 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x2c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57dd68 | 59 |
| expr_119 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x57dd68 | 60 |
| expr_121 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57dd68 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57dd68 | 62 |
| expr_125 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | store | 0x57dd68 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0x6, 1) | — | — |
| stmt_128 | StmtNode | store | 0x57dd70 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x57dd70 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xcf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57dd70 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xcf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57dd70 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xcf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x57dd70 | 68 |
| expr_137 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x57dd70 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8), (const, 0x26, 8) | — | — |
| stmt_140 | StmtNode | store | 0x57dd74 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57dd74 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57dd74 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57dd74 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57dd74 | 74 |
| expr_149 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57dd74 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000123, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | store | 0x57dd78 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x57dd78 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57dd78 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57dd78 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57dd78 | 80 |
| expr_161 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x57dd78 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000133, 8), (const, 0x33, 8) | — | — |
| stmt_164 | StmtNode | store | 0x57dd7c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x57dd7c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57dd7c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57dd7c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57dd7c | 86 |
| expr_173 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x57dd7c | 87 |
| expr_175 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x10000143, 8), (const, 0x33, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57dd7c | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cb, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x57dd80 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x57dd80 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xda, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57dd80 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xda, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57dd80 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xda, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57dd80 | 93 |
| expr_187 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57dd80 | 94 |
| expr_189 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000153, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57dd80 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | store | 0x57dd84 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x57dd84 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xdd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57dd84 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xdd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57dd84 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xdd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57dd84 | 100 |
| expr_201 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57dd84 | 101 |
| expr_203 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000163, 8), (const, 0x33, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x57dd84 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x57dd88 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | store | 0x57dd88 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57dd88 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1ad, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57dd88 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1ae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x57dd88 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1ad, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x57dd88 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1ae, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x57dd88 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1ad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57dd88 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1ae, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57dd88 | 111 |
| expr_223 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x57dd88 | 112 |
| expr_225 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x57dd88 | 113 |
| expr_227 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | assignment | 0x57dd88 | 114 |
| expr_229 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x57dd88 | 115 |
| expr_231 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x57dd88 | 116 |
| expr_233 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_234 | StmtNode | store | 0x57dd88 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57dd88 | 118 |
| expr_237 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x57dd88 | 119 |
| expr_239 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x57dd88 | 120 |
| expr_241 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x57dd88 | 121 |
| expr_243 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x57dd88 | 122 |
| expr_245 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57dd88 | 123 |
| expr_247 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_248 | StmtNode | store | 0x57dd88 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_250 | StmtNode | store | 0x57dd8c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x57dd8c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57dd8c | 127 |
| expr_255 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57dd8c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57dd8c | 129 |
| expr_259 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x57dd8c | 130 |
| expr_261 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000193, 8), (const, 0x2c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x57dd8c | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030b, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | store | 0x57dd90 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x57dd90 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57dd90 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57dd90 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57dd90 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x57dd90 | 137 |
| expr_275 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100001a3, 8), (const, 0x33, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57dd90 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031b, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | store | 0x57dd94 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x57dd94 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x57dd94 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x57dd94 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x57dd94 | 143 |
| expr_287 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x57dd94 | 144 |
| expr_289 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57dd94 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032b, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | store | 0x57dd98 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x57dd98 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xeb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57dd98 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xeb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57dd98 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xeb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x57dd98 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57dd98 | 151 |
| expr_303 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100001c3, 8), (const, 0x2c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57dd98 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033b, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | store | 0x57dd9c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x57dd9c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xee, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x57dd9c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xee, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x57dd9c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xee, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57dd9c | 157 |
| expr_315 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57dd9c | 158 |
| expr_317 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100001d3, 8), (const, 0x33, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x57dd9c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034b, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x57dda0 | 160 |
| expr_321 | ExprNode | None (ram, 0x57de40, 1) | — | — |
| stmt_322 | StmtNode | call | 0x57ddac | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (ram, 0x328b60, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x57ddac | 162 |
| expr_325 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x116, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57ddac | 163 |
| expr_327 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x116, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57ddac | 164 |
| expr_329 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x116, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57ddac | 165 |
| expr_331 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57ddb4 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x57ddb4 | 167 |
| expr_335 | ExprNode | None (ram, 0x57dddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x57ddc8 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000006f, 1), (unique, 0x10000070, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x57ddc8 | 169 |
| expr_339 | ExprNode | None (ram, 0x57de88, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x57ddc8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000006f, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x57ddc8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000070, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x57ddcc | 172 |
| expr_345 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57ddcc | 173 |
| expr_347 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x57ddcc | 174 |
| expr_349 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_350 | StmtNode | call | 0x57ddd8 | 175 |
| expr_351 | ExprNode | None (ram, 0x31e680, 8), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x57ddd8 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x12d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57ddd8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x57ddd8 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57ddd8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57dddc | 180 |
| expr_361 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57dddc | 181 |
| expr_363 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x57dddc | 182 |
| expr_365 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x57dde0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 1) | — | — |
| stmt_368 | StmtNode | store | 0x57dde8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x3b200, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x57dde8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x134, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57dde8 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x134, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57dde8 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x134, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57dde8 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x57dde8 | 189 |
| expr_379 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001e3, 8), (const, 0x25, 8) | — | — |
| stmt_380 | StmtNode | store | 0x57ddec | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x57ddec | 191 |
| expr_383 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x137, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57ddec | 192 |
| expr_385 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x137, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57ddec | 193 |
| expr_387 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x137, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57ddec | 194 |
| expr_389 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57ddec | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f3, 8), (const, 0x26, 8) | — | — |
| stmt_392 | StmtNode | store | 0x57ddf0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57ddf0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x139, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57ddf0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x139, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57ddf0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x139, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57ddf0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x57ddf0 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | load | 0x57ddfc | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x57ddfc | 203 |
| expr_407 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x57ddfc | 204 |
| expr_409 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000223, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x57ddfc | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000373, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x57de00 | 206 |
| expr_413 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x57de00 | 207 |
| expr_415 | ExprNode | None (ram, 0x57de20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_416 | StmtNode | call | 0x57de10 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x57defc, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_418 | StmtNode | assignment | 0x57de10 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x148, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57de10 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x148, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x57de10 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x148, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x57de18 | 212 |
| expr_425 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x57de18 | 213 |
| expr_427 | ExprNode | None (ram, 0x57de40, 1), (unique, 0x31300, 1) | — | — |
| stmt_428 | StmtNode | load | 0x57de1c | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x57de20 | 215 |
| expr_431 | ExprNode | (register, 0x40a0, 1) (unique, 0x3b200, 1), (unique, 0x4a100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x57de20 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x57de20 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x57de20 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_438 | StmtNode | call | 0x57de28 | 219 |
| expr_439 | ExprNode | None (ram, 0x57e638, 8), (register, 0x4000, 8), (register, 0x40a0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x57de28 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x153, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57de28 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x153, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57de28 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x153, 4) | — | — |
| stmt_446 | StmtNode | call | 0x57de38 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x493e0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57de38 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x15b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x57de38 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x57de38 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15b, 4) | — | — |
| stmt_454 | StmtNode | store | 0x57de3c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x57de3c | 228 |
| expr_457 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x15d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x57de3c | 229 |
| expr_459 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x57de3c | 230 |
| expr_461 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x57de3c | 231 |
| expr_463 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x57de3c | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (const, 0x1c, 8) | — | — |
| stmt_466 | StmtNode | load | 0x57de40 | 233 |
| expr_467 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x57de40 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x57de40 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x57de40 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x57de40 | 237 |
| expr_475 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57dcc8 | (register, 0x4058, 1) = copy((const, 0xd, 1)) | (register, 0x4058, 1) | (const, 0xd, 1) | inferred |
| 1 | 0x57dce4 | (unique, 0x3d00, 1) = int_sless((const, 0xc, 1), (register, 0x4008, 1)) | (unique, 0x3d00, 1) | (const, 0xc, 1), (register, 0x4008, 1) | inferred |
| 2 | 0x57dce4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 3 | 0x57dce4 | (unique, 0x3b200, 1) = phi((unique, 0x10000443, 1), (unique, 0x10000444, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000443, 1), (unique, 0x10000444, 1) | inferred |
| 4 | 0x57dce4 | (unique, 0x10000443, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000443, 1) | (register, 0x4008, 1) | inferred |
| 5 | 0x57dce4 | (unique, 0x10000444, 1) = copy((register, 0x4058, 1)) | (unique, 0x10000444, 1) | (register, 0x4058, 1) | inferred |
| 6 | 0x57dce8 | if ((unique, 0x10000072, 1)) goto (ram, 0x57dd48, 1) |  | (ram, 0x57dd48, 1), (unique, 0x10000072, 1) | inferred |
| 7 | 0x57dce8 | (unique, 0x10000072, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x10000072, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 8 | 0x57dcec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x57dcec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 10 | 0x57dcf4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x57dcf4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x52, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x52, 4) | inferred |
| 12 | 0x57dcf4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x52, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x52, 4) | inferred |
| 13 | 0x57dcf4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x52, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x52, 4) | inferred |
| 14 | 0x57dcf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 15 | 0x57dcf8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 16 | 0x57dcfc | if ((register, 0x108, 1)) goto (ram, 0x57dd18, 1) |  | (ram, 0x57dd18, 1), (register, 0x108, 1) | inferred |
| 17 | 0x57dd00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 18 | 0x57dd00 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x57dd04 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x57dd04 | if ((unique, 0x31300, 1)) goto (ram, 0x57dd18, 1) |  | (ram, 0x57dd18, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x57dd08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x57dd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 23 | 0x57dd0c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x57dd0c | if ((unique, 0x31300, 1)) goto (ram, 0x57dd18, 1) |  | (ram, 0x57dd18, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x57dd10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x57dd10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 27 | 0x57dd14 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x57dd14 | if ((unique, 0x31500, 1)) goto (ram, 0x57dd48, 1) |  | (ram, 0x57dd48, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x57dd18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x57dd18 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 31 | 0x57dd18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c3, 8), (const, 0x25, 8) | inferred |
| 32 | 0x57dd20 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x3b200, 1), (unique, 0x4a100, 1) | inferred |
| 33 | 0x57dd24 | if ((register, 0x108, 1)) goto (ram, 0x57dd48, 1) |  | (ram, 0x57dd48, 1), (register, 0x108, 1) | inferred |
| 34 | 0x57dd30 | (register, 0x4048, 8) = int_sext((unique, 0x3b200, 1)) | (register, 0x4048, 8) | (unique, 0x3b200, 1) | inferred |
| 35 | 0x57dd40 | *((unique, 0xc000, 8)) = (ram, 0xcdc560, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4) | exact |
| 36 | 0x57dd40 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8a, 4) | inferred |
| 37 | 0x57dd40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8a, 4) | inferred |
| 38 | 0x57dd40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8a, 4) | inferred |
| 39 | 0x57dd40 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 40 | 0x57dd40 | (unique, 0x10000293, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000293, 8) | (unique, 0x100000e3, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x57dd40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0xc, 8) | inferred |
| 42 | 0x57dd48 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 43 | 0x57dd48 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 44 | 0x57dd48 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 45 | 0x57dd4c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 1), (const, 0xd, 1)) | (unique, 0x2b00, 1) | (register, 0x4008, 1), (const, 0xd, 1) | inferred |
| 46 | 0x57dd4c | if ((unique, 0x2b00, 1)) goto (ram, 0x57dda4, 1) |  | (ram, 0x57dda4, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x57dd58 | *((register, 0x40b8, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x3b200, 1) | exact |
| 48 | 0x57dd58 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xbd, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xbd, 4) | inferred |
| 49 | 0x57dd58 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbd, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbd, 4) | inferred |
| 50 | 0x57dd58 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbd, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbd, 4) | inferred |
| 51 | 0x57dd58 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 52 | 0x57dd58 | (register, 0x40b8, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x25, 8)) | (register, 0x40b8, 8) | (unique, 0x100000f3, 8), (const, 0x25, 8) | inferred |
| 53 | 0x57dd68 | *((unique, 0x100003c3, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x6, 1) | exact |
| 54 | 0x57dd68 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xcb, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xcb, 4) | inferred |
| 55 | 0x57dd68 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xcb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xcb, 4) | inferred |
| 56 | 0x57dd68 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xcb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xcb, 4) | inferred |
| 57 | 0x57dd68 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 58 | 0x57dd68 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x2c, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x2c, 8) | inferred |
| 59 | 0x57dd68 | (unique, 0x100003c3, 8) = ptradd((unique, 0x100003bb, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 60 | 0x57dd68 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 61 | 0x57dd68 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x2c, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x57dd68 | (unique, 0x100003db, 8) = ptradd((unique, 0x100003d3, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 63 | 0x57dd68 | *((unique, 0x100003db, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0x6, 1) | exact |
| 64 | 0x57dd70 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 65 | 0x57dd70 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xcf, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xcf, 4) | inferred |
| 66 | 0x57dd70 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xcf, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xcf, 4) | inferred |
| 67 | 0x57dd70 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xcf, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xcf, 4) | inferred |
| 68 | 0x57dd70 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 69 | 0x57dd70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8), (const, 0x26, 8) | inferred |
| 70 | 0x57dd74 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 71 | 0x57dd74 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd1, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd1, 4) | inferred |
| 72 | 0x57dd74 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd1, 4) | inferred |
| 73 | 0x57dd74 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd1, 4) | inferred |
| 74 | 0x57dd74 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 75 | 0x57dd74 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000123, 8), (const, 0x28, 8) | inferred |
| 76 | 0x57dd78 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 77 | 0x57dd78 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd4, 4) | inferred |
| 78 | 0x57dd78 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd4, 4) | inferred |
| 79 | 0x57dd78 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd4, 4) | inferred |
| 80 | 0x57dd78 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 81 | 0x57dd78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000133, 8), (const, 0x33, 8) | inferred |
| 82 | 0x57dd7c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 83 | 0x57dd7c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd7, 4) | inferred |
| 84 | 0x57dd7c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd7, 4) | inferred |
| 85 | 0x57dd7c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd7, 4) | inferred |
| 86 | 0x57dd7c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 87 | 0x57dd7c | (unique, 0x100002cb, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x33, 8)) | (unique, 0x100002cb, 8) | (unique, 0x10000143, 8), (const, 0x33, 8) | inferred |
| 88 | 0x57dd7c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002cb, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cb, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 89 | 0x57dd80 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 90 | 0x57dd80 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xda, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xda, 4) | inferred |
| 91 | 0x57dd80 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xda, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xda, 4) | inferred |
| 92 | 0x57dd80 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xda, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xda, 4) | inferred |
| 93 | 0x57dd80 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 94 | 0x57dd80 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x2c, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000153, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x57dd80 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 96 | 0x57dd84 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 97 | 0x57dd84 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xdd, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xdd, 4) | inferred |
| 98 | 0x57dd84 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdd, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdd, 4) | inferred |
| 99 | 0x57dd84 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xdd, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xdd, 4) | inferred |
| 100 | 0x57dd84 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 101 | 0x57dd84 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x33, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000163, 8), (const, 0x33, 8) | inferred |
| 102 | 0x57dd84 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 103 | 0x57dd88 | *((unique, 0x100003f3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0xffffffff, 4) | exact |
| 104 | 0x57dd88 | *((unique, 0x10000423, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0xffffffff, 4) | exact |
| 105 | 0x57dd88 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1ad, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1ad, 4) | inferred |
| 106 | 0x57dd88 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1ae, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1ae, 4) | inferred |
| 107 | 0x57dd88 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ad, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ad, 4) | inferred |
| 108 | 0x57dd88 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ae, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ae, 4) | inferred |
| 109 | 0x57dd88 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ad, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ad, 4) | inferred |
| 110 | 0x57dd88 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ae, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ae, 4) | inferred |
| 111 | 0x57dd88 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 112 | 0x57dd88 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 113 | 0x57dd88 | (unique, 0x100003f3, 8) = ptradd((unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 114 | 0x57dd88 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 115 | 0x57dd88 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 116 | 0x57dd88 | (unique, 0x1000040b, 8) = ptradd((unique, 0x10000403, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 117 | 0x57dd88 | *((unique, 0x1000040b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0xffffffff, 4) | exact |
| 118 | 0x57dd88 | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 119 | 0x57dd88 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 120 | 0x57dd88 | (unique, 0x10000423, 8) = ptradd((unique, 0x1000041b, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 121 | 0x57dd88 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 122 | 0x57dd88 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 123 | 0x57dd88 | (unique, 0x1000043b, 8) = ptradd((unique, 0x10000433, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 124 | 0x57dd88 | *((unique, 0x1000043b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0xffffffff, 4) | exact |
| 125 | 0x57dd8c | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 126 | 0x57dd8c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe2, 4) | inferred |
| 127 | 0x57dd8c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe2, 4) | inferred |
| 128 | 0x57dd8c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe2, 4) | inferred |
| 129 | 0x57dd8c | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 130 | 0x57dd8c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x2c, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000193, 8), (const, 0x2c, 8) | inferred |
| 131 | 0x57dd8c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000030b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 132 | 0x57dd90 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 133 | 0x57dd90 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe5, 4) | inferred |
| 134 | 0x57dd90 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe5, 4) | inferred |
| 135 | 0x57dd90 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe5, 4) | inferred |
| 136 | 0x57dd90 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 137 | 0x57dd90 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x33, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001a3, 8), (const, 0x33, 8) | inferred |
| 138 | 0x57dd90 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000031b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 139 | 0x57dd94 | *((unique, 0xcb00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4) | exact |
| 140 | 0x57dd94 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe8, 4) | inferred |
| 141 | 0x57dd94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe8, 4) | inferred |
| 142 | 0x57dd94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe8, 4) | inferred |
| 143 | 0x57dd94 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 144 | 0x57dd94 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 145 | 0x57dd94 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000032b, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032b, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 146 | 0x57dd98 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 147 | 0x57dd98 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xeb, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xeb, 4) | inferred |
| 148 | 0x57dd98 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xeb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xeb, 4) | inferred |
| 149 | 0x57dd98 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xeb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xeb, 4) | inferred |
| 150 | 0x57dd98 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 151 | 0x57dd98 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x2c, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100001c3, 8), (const, 0x2c, 8) | inferred |
| 152 | 0x57dd98 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000033b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 153 | 0x57dd9c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 154 | 0x57dd9c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xee, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xee, 4) | inferred |
| 155 | 0x57dd9c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xee, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xee, 4) | inferred |
| 156 | 0x57dd9c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xee, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xee, 4) | inferred |
| 157 | 0x57dd9c | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 158 | 0x57dd9c | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x33, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100001d3, 8), (const, 0x33, 8) | inferred |
| 159 | 0x57dd9c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000034b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 160 | 0x57dda0 | branch((ram, 0x57de40, 1)) |  | (ram, 0x57de40, 1) | inferred |
| 161 | 0x57ddac | (register, 0x4000, 1) = (ram, 0x328b60, 8)((unique, 0x1000007b, 8)) | (register, 0x4000, 1) | (ram, 0x328b60, 8), (unique, 0x1000007b, 8) | inferred |
| 162 | 0x57ddac | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x116, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x116, 4) | inferred |
| 163 | 0x57ddac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x116, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x116, 4) | inferred |
| 164 | 0x57ddac | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x116, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x116, 4) | inferred |
| 165 | 0x57ddac | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 166 | 0x57ddb4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 167 | 0x57ddb4 | if ((unique, 0x31500, 1)) goto (ram, 0x57dddc, 1) |  | (ram, 0x57dddc, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x57ddc8 | (unique, 0x31500, 1) = bool_and((unique, 0x1000006f, 1), (unique, 0x10000070, 1)) | (unique, 0x31500, 1) | (unique, 0x1000006f, 1), (unique, 0x10000070, 1) | inferred |
| 169 | 0x57ddc8 | if ((unique, 0x31500, 1)) goto (ram, 0x57de88, 1) |  | (ram, 0x57de88, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x57ddc8 | (unique, 0x1000006f, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x1000006f, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 171 | 0x57ddc8 | (unique, 0x10000070, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000070, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 172 | 0x57ddcc | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 173 | 0x57ddcc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 174 | 0x57ddcc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 175 | 0x57ddd8 | (ram, 0x31e680, 8)((unique, 0x10000083, 8), (const, 0x0, 1)) |  | (ram, 0x31e680, 8), (unique, 0x10000083, 8), (const, 0x0, 1) | inferred |
| 176 | 0x57ddd8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x12d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x12d, 4) | inferred |
| 177 | 0x57ddd8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12d, 4) | inferred |
| 178 | 0x57ddd8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12d, 4) | inferred |
| 179 | 0x57ddd8 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 180 | 0x57dddc | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 181 | 0x57dddc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 182 | 0x57dddc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 183 | 0x57dde0 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 1)) | (register, 0x4040, 8) | (unique, 0x3b200, 1) | inferred |
| 184 | 0x57dde8 | *((register, 0x40b8, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x3b200, 1) | exact |
| 185 | 0x57dde8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x134, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x134, 4) | inferred |
| 186 | 0x57dde8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x134, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x134, 4) | inferred |
| 187 | 0x57dde8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x134, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x134, 4) | inferred |
| 188 | 0x57dde8 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 189 | 0x57dde8 | (register, 0x40b8, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x25, 8)) | (register, 0x40b8, 8) | (unique, 0x100001e3, 8), (const, 0x25, 8) | inferred |
| 190 | 0x57ddec | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 191 | 0x57ddec | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x137, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x137, 4) | inferred |
| 192 | 0x57ddec | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x137, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x137, 4) | inferred |
| 193 | 0x57ddec | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x137, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x137, 4) | inferred |
| 194 | 0x57ddec | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 195 | 0x57ddec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f3, 8), (const, 0x26, 8) | inferred |
| 196 | 0x57ddf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 197 | 0x57ddf0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x139, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x139, 4) | inferred |
| 198 | 0x57ddf0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x139, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x139, 4) | inferred |
| 199 | 0x57ddf0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x139, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x139, 4) | inferred |
| 200 | 0x57ddf0 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 201 | 0x57ddf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x28, 8) | inferred |
| 202 | 0x57ddfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x57ddfc | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 204 | 0x57ddfc | (unique, 0x10000373, 8) = ptradd((unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 205 | 0x57ddfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8), (const, 0x10, 8) | inferred |
| 206 | 0x57de00 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 207 | 0x57de00 | if ((unique, 0x30c00, 1)) goto (ram, 0x57de20, 1) |  | (ram, 0x57de20, 1), (unique, 0x30c00, 1) | inferred |
| 208 | 0x57de10 | (register, 0x4000, 1) = (ram, 0x57defc, 8)((register, 0x4000, 8), (unique, 0x3b200, 1), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x57defc, 8), (register, 0x4000, 8), (unique, 0x3b200, 1), (r... | inferred |
| 209 | 0x57de10 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x148, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x148, 4) | inferred |
| 210 | 0x57de10 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x148, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x148, 4) | inferred |
| 211 | 0x57de10 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x148, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x148, 4) | inferred |
| 212 | 0x57de18 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 213 | 0x57de18 | if ((unique, 0x31300, 1)) goto (ram, 0x57de40, 1) |  | (ram, 0x57de40, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x57de1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 215 | 0x57de20 | (register, 0x40a0, 1) = phi((unique, 0x3b200, 1), (unique, 0x4a100, 1)) | (register, 0x40a0, 1) | (unique, 0x3b200, 1), (unique, 0x4a100, 1) | inferred |
| 216 | 0x57de20 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 217 | 0x57de20 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 218 | 0x57de20 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 219 | 0x57de28 | (ram, 0x57e638, 8)((register, 0x4000, 8), (register, 0x40a0, 1)) |  | (ram, 0x57e638, 8), (register, 0x4000, 8), (register, 0x40a0, 1) | inferred |
| 220 | 0x57de28 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x153, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x153, 4) | inferred |
| 221 | 0x57de28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x153, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x153, 4) | inferred |
| 222 | 0x57de28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x153, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x153, 4) | inferred |
| 223 | 0x57de38 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x493e0, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x493e0, 4) | inferred |
| 224 | 0x57de38 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x15b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x15b, 4) | inferred |
| 225 | 0x57de38 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15b, 4) | inferred |
| 226 | 0x57de38 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15b, 4) | inferred |
| 227 | 0x57de3c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 228 | 0x57de3c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x15d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x15d, 4) | inferred |
| 229 | 0x57de3c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15d, 4) | inferred |
| 230 | 0x57de3c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15d, 4) | inferred |
| 231 | 0x57de3c | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 232 | 0x57de3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x1c, 8) | inferred |
| 233 | 0x57de40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x57de40 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 235 | 0x57de40 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 236 | 0x57de40 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 237 | 0x57de40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 238 | 0x57de40 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 239 | 0x57de40 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x25, 8)) | (register, 0x40b8, 8) | (unique, 0x1000024b, 8), (const, 0x25, 8) | inferred |
| 240 | 0x57de48 | *((unique, 0x1000025b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x1, 1) | exact |
| 241 | 0x57de48 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf6, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf6, 4) | inferred |
| 242 | 0x57de48 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf6, 4) | inferred |
| 243 | 0x57de48 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf6, 4) | inferred |
| 244 | 0x57de48 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x57de50 | (unique, 0x1d00, 1) = int_less((unique, 0x10000445, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000445, 4), (const, 0x3, 4) | inferred |
| 246 | 0x57de50 | if ((unique, 0x1d00, 1)) goto (ram, 0x57de5c, 1) |  | (ram, 0x57de5c, 1), (unique, 0x1d00, 1) | inferred |
| 247 | 0x57de50 | (unique, 0x10000445, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000445, 4) | (unique, 0x48f00, 4) | inferred |
| 248 | 0x57de58 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 249 | 0x57de58 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x108, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x108, 4) | inferred |
| 250 | 0x57de58 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x108, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x108, 4) | inferred |
| 251 | 0x57de58 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x108, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x108, 4) | inferred |
| 252 | 0x57de58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 253 | 0x57de5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 254 | 0x57de5c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 255 | 0x57de5c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 256 | 0x57de5c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 257 | 0x57de5c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 258 | 0x57de6c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 259 | 0x57de6c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x111, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x111, 4) | inferred |
| 260 | 0x57de6c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x111, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x111, 4) | inferred |
| 261 | 0x57de6c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x111, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x111, 4) | inferred |
| 262 | 0x57de6c | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 263 | 0x57de6c | (unique, 0x10000393, 8) = ptradd((unique, 0x1000027b, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000027b, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 264 | 0x57de6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0xc, 8) | inferred |
| 265 | 0x57de70 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 266 | 0x57de70 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 267 | 0x57de70 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 268 | 0x57de84 | return  |  | (const, 0x0, 8) | inferred |
| 269 | 0x57de84 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 270 | 0x57de84 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 271 | 0x57de84 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 272 | 0x57de84 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 273 | 0x57de84 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 274 | 0x57de84 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 275 | 0x57de84 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x57de90 | (register, 0x4000, 1) = (ram, 0x329b80, 8)((unique, 0x1000008b, 8)) | (register, 0x4000, 1) | (ram, 0x329b80, 8), (unique, 0x1000008b, 8) | inferred |
| 277 | 0x57de90 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x162, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x162, 4) | inferred |
| 278 | 0x57de90 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x162, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x162, 4) | inferred |
| 279 | 0x57de90 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x162, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x162, 4) | inferred |
| 280 | 0x57de90 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 281 | 0x57de98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 282 | 0x57de98 | if ((unique, 0x31500, 1)) goto (ram, 0x57ddcc, 1) |  | (ram, 0x57ddcc, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x57dec4 | (ram, 0x31f390, 8)((unique, 0x10000093, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000093, 8), (const, 0x23, 4), (con... | inferred |
| 284 | 0x57dec4 | return  |  | (const, 0x0, 8) | inferred |
| 285 | 0x57dec4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x194, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x194, 4) | inferred |
| 286 | 0x57dec4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 287 | 0x57dec4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x194, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x194, 4) | inferred |
| 288 | 0x57dec4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 289 | 0x57dec4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x194, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x194, 4) | inferred |
| 290 | 0x57dec4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 291 | 0x57dec4 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x57dc90\n0x57dce4"]
    BB1["Block 1\n0x57dce4\n0x57dce4"]
    BB2["Block 2\n0x57dce4\n0x57dce8"]
    BB3["Block 3\n0x57dcec\n0x57dcfc"]
    BB4["Block 4\n0x57dd00\n0x57dd04"]
    BB5["Block 5\n0x57dd08\n0x57dd0c"]
    BB6["Block 6\n0x57dd10\n0x57dd14"]
    BB7["Block 7\n0x57dd18\n0x57dd24"]
    BB8["Block 8\n0x57dd28\n0x57de84"]
    BB9["Block 9\n0x57dd48\n0x57dd4c"]
    BB10["Block 10\n0x57dda4\n0x57ddb4"]
    BB11["Block 11\n0x57ddb8\n0x57ddc8"]
    BB12["Block 12\n0x57de88\n0x57de98"]
    BB13["Block 13\n0x57de9c\n0x57dec4"]
    BB14["Block 14\n0x57ddcc\n0x57ddd8"]
    BB15["Block 15\n0x57dddc\n0x57de00"]
    BB16["Block 16\n0x57de04\n0x57de18"]
    BB17["Block 17\n0x57de1c\n0x57de1c"]
    BB18["Block 18\n0x57de20\n0x57de3c"]
    BB19["Block 19\n0x57dd50\n0x57dda0"]
    BB20["Block 20\n0x57de40\n0x57de50"]
    BB21["Block 21\n0x57de54\n0x57de58"]
    BB22["Block 22\n0x57de5c\n0x57de84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57dc90 | 0x57dce4 | 0 | 2 |
| 1 | 0x57dce4 | 0x57dce4 | 1 | 1 |
| 2 | 0x57dce4 | 0x57dce8 | 2 | 2 |
| 3 | 0x57dcec | 0x57dcfc | 1 | 2 |
| 4 | 0x57dd00 | 0x57dd04 | 1 | 2 |
| 5 | 0x57dd08 | 0x57dd0c | 1 | 2 |
| 6 | 0x57dd10 | 0x57dd14 | 1 | 2 |
| 7 | 0x57dd18 | 0x57dd24 | 4 | 2 |
| 8 | 0x57dd28 | 0x57de84 | 1 | 0 |
| 9 | 0x57dd48 | 0x57dd4c | 3 | 2 |
| 10 | 0x57dda4 | 0x57ddb4 | 1 | 2 |
| 11 | 0x57ddb8 | 0x57ddc8 | 1 | 2 |
| 12 | 0x57de88 | 0x57de98 | 1 | 2 |
| 13 | 0x57de9c | 0x57dec4 | 1 | 0 |
| 14 | 0x57ddcc | 0x57ddd8 | 2 | 1 |
| 15 | 0x57dddc | 0x57de00 | 2 | 2 |
| 16 | 0x57de04 | 0x57de18 | 1 | 2 |
| 17 | 0x57de1c | 0x57de1c | 1 | 1 |
| 18 | 0x57de20 | 0x57de3c | 2 | 1 |
| 19 | 0x57dd50 | 0x57dda0 | 1 | 1 |
| 20 | 0x57de40 | 0x57de50 | 3 | 2 |
| 21 | 0x57de54 | 0x57de58 | 1 | 1 |
| 22 | 0x57de5c | 0x57de84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x57dc90\n0x57dceb"]
    BB1["Block 1\n0x57dcec\n0x57dcff"]
    BB2["Block 2\n0x57dd00\n0x57dd07"]
    BB3["Block 3\n0x57dd08\n0x57dd0f"]
    BB4["Block 4\n0x57dd10\n0x57dd17"]
    BB5["Block 5\n0x57dd18\n0x57dd27"]
    BB6["Block 6\n0x57dd28\n0x57dd47"]
    BB7["Block 7\n0x57dd48\n0x57dd4f"]
    BB8["Block 8\n0x57dd50\n0x57dda3"]
    BB9["Block 9\n0x57dda4\n0x57ddb7"]
    BB10["Block 10\n0x57ddb8\n0x57ddcb"]
    BB11["Block 11\n0x57ddcc\n0x57dddb"]
    BB12["Block 12\n0x57dddc\n0x57de03"]
    BB13["Block 13\n0x57de04\n0x57de1b"]
    BB14["Block 14\n0x57de1c\n0x57de1f"]
    BB15["Block 15\n0x57de20\n0x57de3f"]
    BB16["Block 16\n0x57de40\n0x57de53"]
    BB17["Block 17\n0x57de54\n0x57de5b"]
    BB18["Block 18\n0x57de5c\n0x57de6f"]
    BB19["Block 19\n0x57de70\n0x57de87"]
    BB20["Block 20\n0x57de88\n0x57de9b"]
    BB21["Block 21\n0x57de9c\n0x57dec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57dc90 | 0x57dceb | 23 |
| 1 | 0x57dcec | 0x57dcff | 5 |
| 2 | 0x57dd00 | 0x57dd07 | 2 |
| 3 | 0x57dd08 | 0x57dd0f | 2 |
| 4 | 0x57dd10 | 0x57dd17 | 2 |
| 5 | 0x57dd18 | 0x57dd27 | 4 |
| 6 | 0x57dd28 | 0x57dd47 | 8 |
| 7 | 0x57dd48 | 0x57dd4f | 2 |
| 8 | 0x57dd50 | 0x57dda3 | 21 |
| 9 | 0x57dda4 | 0x57ddb7 | 5 |
| 10 | 0x57ddb8 | 0x57ddcb | 5 |
| 11 | 0x57ddcc | 0x57dddb | 4 |
| 12 | 0x57dddc | 0x57de03 | 10 |
| 13 | 0x57de04 | 0x57de1b | 6 |
| 14 | 0x57de1c | 0x57de1f | 1 |
| 15 | 0x57de20 | 0x57de3f | 8 |
| 16 | 0x57de40 | 0x57de53 | 5 |
| 17 | 0x57de54 | 0x57de5b | 2 |
| 18 | 0x57de5c | 0x57de6f | 5 |
| 19 | 0x57de70 | 0x57de87 | 6 |
| 20 | 0x57de88 | 0x57de9b | 5 |
| 21 | 0x57de9c | 0x57dec7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 9 | 19 |
| 9 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | BassFactor | float |
| parameter | BassSetting | typedef Int8 char |
| parameter | bSkipTrack | typedef Bool8 uchar |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003f3, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0x1000040b, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328b60, 8) |
| call_arg | callee: (ram, 0x31e680, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x57defc, 8) |
| call_arg | callee: (ram, 0x57e638, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |

## Call Graph

```mermaid
flowchart LR
    StartRadio["StartRadio"]
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> StartRadio
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> StartRadio
    CheckForStationRetuneDuringPause_caller["CheckForStationRetuneDuringPause"]
    CheckForStationRetuneDuringPause_caller --> StartRadio
    CheckForStationRetune_caller["CheckForStationRetune"]
    CheckForStationRetune_caller --> StartRadio
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    StartRadio -->|"call"| IsAmbienceTrackActive_callee
    StopAmbienceTrack_callee["StopAmbienceTrack"]
    StartRadio -->|"call"| StopAmbienceTrack_callee
    TrackRadioStation_callee["TrackRadioStation"]
    StartRadio -->|"call"| TrackRadioStation_callee
    ChooseTracksForStation_callee["ChooseTracksForStation"]
    StartRadio -->|"call"| ChooseTracksForStation_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    StartRadio -->|"call"| GetRandomNumberInRange_callee
    DoesAmbienceTrackOverrideRadio_callee["DoesAmbienceTrackOverrideRadio"]
    StartRadio -->|"call"| DoesAmbienceTrackOverrideRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    StartRadio -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRadio` | `CAERadioTrackManager` | `0x57ea28` |
| `StartRadio` | `CAERadioTrackManager` | `0x3278c0` |
| `CheckForStationRetuneDuringPause` | `CAERadioTrackManager` | `0x57b990` |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAmbienceTrackActive` | `CAudioEngine` | `0x328b60` | `0x57ddac` | No | Yes | IsAmbienceTrackActive |
| `StopAmbienceTrack` | `CAudioEngine` | `0x31e680` | `0x57ddd8` | No | Yes | StopAmbienceTrack |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` | `0x57de10` | No | No |  |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` | `0x57de28` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57de38` | No | Yes | GetRandomNumberInRange |
| `DoesAmbienceTrackOverrideRadio` | `CAudioEngine` | `0x329b80` | `0x57de90` | No | Yes | DoesAmbienceTrackOverrideRadio |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57dec4` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d10` | — | — | DATA | No | Yes |
| `0x3278cc` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876ab8` | — | — | INDIRECTION | No | Yes |
| `0x8c8760` | — | — | DATA | No | Yes |
| `0x57bb8c` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cad4` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb74` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAERadioTrackManager::StartRadio | CAERadioTrackManager | WRITE | Yes | Yes |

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

