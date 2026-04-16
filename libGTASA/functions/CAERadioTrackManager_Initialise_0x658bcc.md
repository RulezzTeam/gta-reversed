# Function: `Initialise`

> **Qualified Name:** `CAERadioTrackManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658bcc` |
| **Signature** | `Bool8 Initialise(CAERadioTrackManager * this, int HardwareClientHandle)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x658bcc` .. `0x658f1b` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:322
DWARF DIE: c212a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Initialise(CAERadioTrackManager * this, int HardwareClientHandle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x658bcc
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 Initialise(CAERadioTrackManager * this, int HardwareClientHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFullFavoriteRadioStationList @ 0x32e950 | CStats
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: Int32 * | Int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: Int32[15] * | Int32[15
 * TYPE: undefined8 | undefined8
 * TYPE: Int32[40] * | Int32[40
 * TYPE: Int32[8] * | Int32[8
 * TYPE: Int8[20] * | Int8[20
 */

/* AudioEngineInit_overlay.cpp:322
   DWARF DIE: c212a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Initialise(CAERadioTrackManager * this, int HardwareClientHandle)
    */

Bool8 __thiscall
CAERadioTrackManager::Initialise(CAERadioTrackManager *this,int HardwareClientHandle)

{
  long lVar1;
  Int8 IVar2;
  Int8 IVar3;
  Int8 IVar4;
  Int8 IVar5;
  Int8 IVar6;
  Int8 IVar7;
  Int8 IVar8;
  Int8 IVar9;
  float fVar10;
  char cVar11;
  undefined1 uVar12;
  int iVar13;
  Int32 IVar14;
  Int32 *pIVar15;
  Int32 (*__s) [40];
  long lVar16;
  Int8 (*paIVar17) [20];
  Int32 (*paIVar18) [8];
  Int32 (*paIVar19) [15];
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int i2@[???] */
  this->m_nHardwareClientHandle = HardwareClientHandle;
  this->m_nRadioStatus = 7;
  this->m_bStationChangePending = '\0';
  this->m_bDisplayNewStationName = '\0';
  pIVar15 = CStats::GetFullFavoriteRadioStationList();
  paIVar17 = m_nMusicTrackIndexHistory;
  *(undefined8 *)(this->m_nStationListenTimes + 0xc) = *(undefined8 *)(pIVar15 + 0xc);
  uVar21 = *(undefined8 *)(pIVar15 + 8);
  __s = m_nAdvertIndexHistory;
  *(undefined8 *)(this->m_nStationListenTimes + 10) = *(undefined8 *)(pIVar15 + 10);
  *(undefined8 *)(this->m_nStationListenTimes + 8) = uVar21;
  uVar21 = *(undefined8 *)(pIVar15 + 4);
  *(undefined8 *)(this->m_nStationListenTimes + 6) = *(undefined8 *)(pIVar15 + 6);
  *(undefined8 *)(this->m_nStationListenTimes + 4) = uVar21;
  uVar21 = *(undefined8 *)pIVar15;
  lVar20 = 8;
  *(undefined8 *)(this->m_nStationListenTimes + 2) = *(undefined8 *)(pIVar15 + 2);
  *(undefined8 *)this->m_nStationListenTimes = uVar21;
  lVar16 = 0;
  paIVar18 = m_nIdentIndexHistory;
  paIVar19 = m_nDJBanterIndexHistory;
  do {
    *(Int8 *)((long)paIVar17 + 0x10) = -1;
    *(Int8 *)((long)paIVar17 + 0x11) = -1;
    *(Int8 *)((long)paIVar17 + 0x12) = -1;
    *(Int8 *)((long)paIVar17 + 0x13) = -1;
    *(Int8 *)((long)paIVar17 + 0) = -1;
    *(Int8 *)((long)paIVar17 + 1) = -1;
    *(Int8 *)((long)paIVar17 + 2) = -1;
    *(Int8 *)((long)paIVar17 + 3) = -1;
    *(Int8 *)((long)paIVar17 + 4) = -1;
    *(Int8 *)((long)paIVar17 + 5) = -1;
    *(Int8 *)((long)paIVar17 + 6) = -1;
    *(Int8 *)((long)paIVar17 + 7) = -1;
    *(Int8 *)((long)paIVar17 + 8) = -1;
    *(Int8 *)((long)paIVar17 + 9) = -1;
    *(Int8 *)((long)paIVar17 + 10) = -1;
    *(Int8 *)((long)paIVar17 + 0xb) = -1;
    *(Int8 *)((long)paIVar17 + 0xc) = -1;
    *(Int8 *)((long)paIVar17 + 0xd) = -1;
    *(Int8 *)((long)paIVar17 + 0xe) = -1;
    *(Int8 *)((long)paIVar17 + 0xf) = -1;
    *(Int32 *)((long)paIVar18 + 0x10) = -1;
    *(Int32 *)((long)paIVar18 + 0x14) = -1;
    *(Int32 *)((long)paIVar18 + 0x18) = -1;
    *(Int32 *)((long)paIVar18 + 0x1c) = -1;
    *(Int32 *)((long)paIVar18 + 0) = -1;
    *(Int32 *)((long)paIVar18 + 4) = -1;
    *(Int32 *)((long)paIVar18 + 8) = -1;
    *(Int32 *)((long)paIVar18 + 0xc) = -1;
    memset(__s,0xff,0xa0);
    (*paIVar19)[0xe] = -1;
    *(Int32 *)((long)paIVar19 + 0x28) = -1;
    *(Int32 *)((long)paIVar19 + 0x2c) = -1;
    *(Int32 *)((long)paIVar19 + 0x30) = -1;
    *(Int32 *)((long)paIVar19 + 0x34) = -1;
    *(Int32 *)((long)paIVar19 + 0x18) = -1;
    *(Int32 *)((long)paIVar19 + 0x1c) = -1;
    *(Int32 *)((long)paIVar19 + 0x20) = -1;
    *(Int32 *)((long)paIVar19 + 0x24) = -1;
    *(Int32 *)((long)paIVar19 + 8) = -1;
    *(Int32 *)((long)paIVar19 + 0xc) = -1;
    *(Int32 *)((long)paIVar19 + 0x10) = -1;
    *(Int32 *)((long)paIVar19 + 0x14) = -1;
    *(Int32 *)((long)paIVar19 + 0) = -1;
    *(Int32 *)((long)paIVar19 + 4) = -1;
    this->m_StationTrackingList[0].OldTrackTypes[lVar16 + 4] = -1;
    lVar1 = lVar16 + 0x2c;
    paIVar17 = paIVar17 + 1;
    __s = __s + 1;
    *(undefined8 *)((long)this->m_StationTrackingList[0].TrackingPeriodsMs + lVar16 + 8) =
         0xffffffff00000000;
    *(undefined8 *)((long)this->m_StationTrackingList[0].TrackingPeriodsMs + lVar16) = 0;
    *(undefined8 *)((long)this->m_StationTrackingList[0].OldTrackIDs + lVar16) = 0xffffffffffffffff;
    *(undefined8 *)((long)this->m_StationTrackingList[0].OldTrackIDs + lVar16 + -8) =
         0xffffffffffffffff;
    *(undefined8 *)((long)this->m_StationTrackingList[0].OldTrackIDs + lVar16 + 8) =
         0xff060606ffffffff;
    this->m_nTracksSinceLastAdvertOrDJList[lVar20 + -8] = '\0';
    lVar20 = lVar20 + 1;
    lVar16 = lVar1;
    paIVar18 = paIVar18 + 1;
    paIVar19 = paIVar19 + 1;
  } while (lVar1 != 0x268);
  IVar14 = CAEAudioUtility::GetRandomNumberInRange(1,0xd);
  (this->m_RequestedSettings).TrackFlags = '\x02';
  builtin_memcpy((this->m_RequestedSettings).TrackTypes,"\x06\x06\x06\x06\x06",5);
  (this->m_RequestedSettings).PlayingTrackType = '\x06';
  (this->m_RequestedSettings).PreviousTrackType = '\x06';
  (this->m_RequestedSettings).TrackIDs[2] = -1;
  (this->m_RequestedSettings).TrackIDs[3] = -1;
  (this->m_RequestedSettings).TrackIDs[0] = -1;
  (this->m_RequestedSettings).TrackIDs[1] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[0] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[1] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[2] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[3] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[4] = -1;
  (this->m_RequestedSettings).PlayingTrackMusicTrackIndex = -1;
  (this->m_RequestedSettings).PreviousMusicTrackIndex = -1;
  (this->m_RequestedSettings).PreviousTrackID = -1;
  (this->m_RequestedSettings).PlayTime = 0;
  *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 4) = 0xffffffffffffffff;
  uVar21 = *(undefined8 *)((this->m_RequestedSettings).MusicTrackIndices + 1);
  IVar2 = (this->m_RequestedSettings).TrackTypes[0];
  IVar3 = (this->m_RequestedSettings).TrackTypes[1];
  IVar4 = (this->m_RequestedSettings).TrackTypes[2];
  IVar5 = (this->m_RequestedSettings).TrackTypes[3];
  IVar6 = (this->m_RequestedSettings).TrackTypes[4];
  IVar7 = (this->m_RequestedSettings).PlayingTrackType;
  IVar8 = (this->m_RequestedSettings).PreviousTrackType;
  IVar9 = (this->m_RequestedSettings).MusicTrackIndices[0];
  (this->m_RequestedSettings).StationID = (Int8)IVar14;
  (this->m_RequestedSettings).BassSetting = '\0';
  (this->m_RequestedSettings).TrackLengthMs = 0;
  *(undefined8 *)((this->m_ActiveSettings).MusicTrackIndices + 1) = uVar21;
  (this->m_ActiveSettings).TrackTypes[0] = IVar2;
  (this->m_ActiveSettings).TrackTypes[1] = IVar3;
  (this->m_ActiveSettings).TrackTypes[2] = IVar4;
  (this->m_ActiveSettings).TrackTypes[3] = IVar5;
  (this->m_ActiveSettings).TrackTypes[4] = IVar6;
  (this->m_ActiveSettings).PlayingTrackType = IVar7;
  (this->m_ActiveSettings).PreviousTrackType = IVar8;
  (this->m_ActiveSettings).MusicTrackIndices[0] = IVar9;
  fVar10 = (this->m_RequestedSettings).BassFactor;
  IVar2 = (this->m_RequestedSettings).TrackTypes[0];
  IVar3 = (this->m_RequestedSettings).TrackTypes[1];
  IVar4 = (this->m_RequestedSettings).TrackTypes[2];
  IVar5 = (this->m_RequestedSettings).TrackTypes[3];
  IVar14 = (this->m_RequestedSettings).TrackLengthMs;
  cVar11 = (this->m_RequestedSettings).TrackFlags;
  IVar6 = (this->m_RequestedSettings).StationID;
  IVar7 = (this->m_RequestedSettings).BassSetting;
  uVar12 = (this->m_RequestedSettings).field_0x27;
  this->m_nRetunesPending = 0;
  this->m_nPreviousRetunesPending = 0;
  this->m_nLastRetuneTimeMs = 0;
  this->m_nStationNameDisplayEndTimeMs = 0;
  this->m_nLastVehicleExitTimeMs = 0;
  this->m_nRetuneTimeMs = 0;
  this->m_bReadyToRetune = '\0';
  this->m_bPlayRadioDuringPause = '\0';
  this->m_nLastPlayStartTimeMs = 0;
  this->m_bUseRadioAutoRetune = '\x01';
  this->m_bUseBassEnhance = '\x01';
  (this->m_ActiveSettings).BassFactor = fVar10;
  (this->m_ActiveSettings).TrackTypes[0] = IVar2;
  (this->m_ActiveSettings).TrackTypes[1] = IVar3;
  (this->m_ActiveSettings).TrackTypes[2] = IVar4;
  (this->m_ActiveSettings).TrackTypes[3] = IVar5;
  (this->m_ActiveSettings).TrackLengthMs = IVar14;
  (this->m_ActiveSettings).TrackFlags = cVar11;
  (this->m_ActiveSettings).StationID = IVar6;
  (this->m_ActiveSettings).BassSetting = IVar7;
  (this->m_ActiveSettings).field_0x27 = uVar12;
  uVar22 = *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 2);
  uVar21 = *(undefined8 *)(this->m_RequestedSettings).TrackIDs;
  this->m_nLastVehicleStationID = -1;
  this->m_nRetuneStationID = -1;
  this->m_nScriptRetuneStationID = -1;
  *(undefined8 *)((this->m_ActiveSettings).TrackIDs + 2) = uVar22;
  *(undefined8 *)(this->m_ActiveSettings).TrackIDs = uVar21;
  IVar14 = (this->m_RequestedSettings).PreviousTrackID;
  iVar13 = (this->m_RequestedSettings).PlayTime;
  uVar21 = *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 4);
  this->m_nLastVehicleExitGameClockDays = -1;
  this->m_nLastVehicleExitGameClockHours = -1;
  (this->m_ActiveSettings).PreviousTrackID = IVar14;
  (this->m_ActiveSettings).PlayTime = iVar13;
  *(undefined8 *)((this->m_ActiveSettings).TrackIDs + 4) = uVar21;
  m_nSpecialDJBanterPending = '\x03';
  m_nSpecialDJBanterIndex = -1;
  this->m_bPausedLastFrame = '\0';
  this->m_bRetuneStartedThisFrame = '\0';
  this->m_fDialogueRadioDuckingVolume = 0.0;
  this->m_fDialogueRadioDuckingReleaseStep = 0.0;
  m_nStatsLastHitGameClockDays = -1;
  m_nStatsLastHitGameClockHours = -1;
  m_nStatsLastHitTimeOutHours = 0xff;
  m_nStatsCitiesPassed = '\0';
  m_nStatsPassedCasino3 = '\0';
  m_nStatsPassedCasino6 = '\0';
  m_nStatsPassedCasino10 = '\0';
  m_nStatsPassedCat1 = '\0';
  m_nStatsPassedDesert1 = '\0';
  m_nStatsPassedDesert3 = '\0';
  m_nStatsPassedDesert5 = '\0';
  m_nStatsPassedDesert8 = '\0';
  m_nStatsPassedDesert10 = '\0';
  m_nStatsPassedFarlie3 = '\0';
  m_nStatsPassedLAFin2 = '\0';
  m_nStatsPassedMansion2 = '\0';
  m_nStatsPassedRyder2 = '\0';
  m_nStatsPassedRiot1 = '\0';
  m_nStatsPassedSCrash1 = '\0';
  m_nStatsPassedStrap4 = '\0';
  m_nStatsPassedSweet2 = '\0';
  m_nStatsPassedTruth2 = '\0';
  m_nStatsPassedVCrash2 = '\0';
  m_nStatsStartedBadlands = '\0';
  m_nStatsStartedCat2 = '\0';
  m_nStatsStartedCrash1 = '\0';
  this->m_numInvalidTracks = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x658bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7, 4)` | Store value to memory address |
| 2 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x658bf4` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x658bf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x658bf4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x658bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000933, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x658bf8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x658bf8` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x658bf8` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x658bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093b, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x658bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e950, 8)` | Direct function call |
| 93 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x658bfc` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x658c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f1b, 8)` | Load value from memory address |
| 122 | `0x658c00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x658c00` | **CAST** | `(unique, 0x10000f1b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 124 | `0x658c08` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x658c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f23, 8), (register, 0x4040, 8)` | Store value to memory address |
| 126 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x658c10` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x658c10` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x658c10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x658c10` | **CAST** | `(unique, 0x10000f23, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 157 | `0x658c14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f2b, 8)` | Load value from memory address |
| 158 | `0x658c14` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f33, 8)` | Load value from memory address |
| 159 | `0x658c14` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x658c14` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x658c14` | **CAST** | `(unique, 0x10000f2b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 162 | `0x658c14` | **CAST** | `(unique, 0x10000f33, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 163 | `0x658c20` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x658c24` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x658c28` | **PTRSUB** | `(register, 0x40c0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x658c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f3b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 167 | `0x658c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f43, 8), (register, 0x5000, 8)` | Store value to memory address |
| 168 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x658c2c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x658c2c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x658c2c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x658c2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x658c2c` | **PTRADD** | `(unique, 0x10000063, 8)` | `(unique, 0x10000123, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x658c2c` | **CAST** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 229 | `0x658c2c` | **CAST** | `(unique, 0x10000f43, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 230 | `0x658c30` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4b, 8)` | Load value from memory address |
| 231 | `0x658c30` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8)` | Load value from memory address |
| 232 | `0x658c30` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x658c30` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x658c30` | **CAST** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 235 | `0x658c30` | **CAST** | `(unique, 0x10000f53, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 236 | `0x658c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 237 | `0x658c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f63, 8), (register, 0x5000, 8)` | Store value to memory address |
| 238 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x658c40` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x658c40` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x658c40` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x658c40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x658c40` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x658c40` | **CAST** | `(unique, 0x10000f5b, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 299 | `0x658c40` | **CAST** | `(unique, 0x10000f63, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 300 | `0x658c44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f6b, 8)` | Load value from memory address |
| 301 | `0x658c44` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f73, 8)` | Load value from memory address |
| 302 | `0x658c44` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x658c44` | **CAST** | `(unique, 0x10000f6b, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 304 | `0x658c44` | **CAST** | `(unique, 0x10000f73, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 305 | `0x658c48` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 306 | `0x658c4c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 307 | `0x658c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 308 | `0x658c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f83, 8), (register, 0x5000, 8)` | Store value to memory address |
| 309 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x658c60` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x658c60` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x658c60` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x658c60` | **PTRADD** | `(unique, 0x10000073, 8)` | `(unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x658c60` | **COPY** | `(unique, 0x10000eeb, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 369 | `0x658c60` | **COPY** | `(unique, 0x10000efb, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 370 | `0x658c60` | **COPY** | `(unique, 0x10000f0b, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 371 | `0x658c60` | **CAST** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 372 | `0x658c60` | **CAST** | `(unique, 0x10000f83, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 373 | `0x658c64` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x658c64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000eeb, 8), (unique, 0x10000ef3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x658c64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x658c64` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000efb, 8), (unique, 0x10000f03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x658c64` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000f0b, 8), (unique, 0x10000f13, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x658c64` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x658c64` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x658c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000943, 8), (const, 0xff, 1)` | Store value to memory address |
| 408 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x658c70` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x658c70` | **INT_ADD** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000f8b, 8), (const, 0x10, 8)` | Integer addition |
| 437 | `0x658c70` | **INT_ADD** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f9b, 8), (const, 0x11, 8)` | Integer addition |
| 438 | `0x658c70` | **INT_ADD** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fab, 8), (const, 0x12, 8)` | Integer addition |
| 439 | `0x658c70` | **INT_ADD** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000fbb, 8), (const, 0x13, 8)` | Integer addition |
| 440 | `0x658c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094b, 8), (const, 0xff, 1)` | Store value to memory address |
| 441 | `0x658c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000953, 8), (const, 0xff, 1)` | Store value to memory address |
| 442 | `0x658c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095b, 8), (const, 0xff, 1)` | Store value to memory address |
| 443 | `0x658c70` | **CAST** | `(unique, 0x10000f8b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 444 | `0x658c70` | **CAST** | `(unique, 0x10000943, 8)` | `(unique, 0x10000f93, 8)` | Type cast without changing bit representation |
| 445 | `0x658c70` | **CAST** | `(unique, 0x10000f9b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 446 | `0x658c70` | **CAST** | `(unique, 0x1000094b, 8)` | `(unique, 0x10000fa3, 8)` | Type cast without changing bit representation |
| 447 | `0x658c70` | **CAST** | `(unique, 0x10000fab, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 448 | `0x658c70` | **CAST** | `(unique, 0x10000953, 8)` | `(unique, 0x10000fb3, 8)` | Type cast without changing bit representation |
| 449 | `0x658c70` | **CAST** | `(unique, 0x10000fbb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 450 | `0x658c70` | **CAST** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000fc3, 8)` | Type cast without changing bit representation |
| 451 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000963, 8), (const, 0xff, 1)` | Store value to memory address |
| 452 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a3, 8), (const, 0xff, 1)` | Store value to memory address |
| 453 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x658c74` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x658c74` | **INT_ADD** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Integer addition |
| 510 | `0x658c74` | **INT_ADD** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000fdb, 8), (const, 0x1, 8)` | Integer addition |
| 511 | `0x658c74` | **INT_ADD** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000feb, 8), (const, 0x2, 8)` | Integer addition |
| 512 | `0x658c74` | **INT_ADD** | `(unique, 0x10001003, 8)` | `(unique, 0x10000ffb, 8), (const, 0x3, 8)` | Integer addition |
| 513 | `0x658c74` | **INT_ADD** | `(unique, 0x10001013, 8)` | `(unique, 0x1000100b, 8), (const, 0x4, 8)` | Integer addition |
| 514 | `0x658c74` | **INT_ADD** | `(unique, 0x10001023, 8)` | `(unique, 0x1000101b, 8), (const, 0x5, 8)` | Integer addition |
| 515 | `0x658c74` | **INT_ADD** | `(unique, 0x10001033, 8)` | `(unique, 0x1000102b, 8), (const, 0x6, 8)` | Integer addition |
| 516 | `0x658c74` | **INT_ADD** | `(unique, 0x10001043, 8)` | `(unique, 0x1000103b, 8), (const, 0x7, 8)` | Integer addition |
| 517 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096b, 8), (const, 0xff, 1)` | Store value to memory address |
| 518 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000973, 8), (const, 0xff, 1)` | Store value to memory address |
| 519 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8), (const, 0xff, 1)` | Store value to memory address |
| 520 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000983, 8), (const, 0xff, 1)` | Store value to memory address |
| 521 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098b, 8), (const, 0xff, 1)` | Store value to memory address |
| 522 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000993, 8), (const, 0xff, 1)` | Store value to memory address |
| 523 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099b, 8), (const, 0xff, 1)` | Store value to memory address |
| 524 | `0x658c74` | **INT_ADD** | `(unique, 0x10001053, 8)` | `(unique, 0x1000104b, 8), (const, 0x8, 8)` | Integer addition |
| 525 | `0x658c74` | **INT_ADD** | `(unique, 0x10001063, 8)` | `(unique, 0x1000105b, 8), (const, 0x9, 8)` | Integer addition |
| 526 | `0x658c74` | **INT_ADD** | `(unique, 0x10001073, 8)` | `(unique, 0x1000106b, 8), (const, 0xa, 8)` | Integer addition |
| 527 | `0x658c74` | **INT_ADD** | `(unique, 0x10001083, 8)` | `(unique, 0x1000107b, 8), (const, 0xb, 8)` | Integer addition |
| 528 | `0x658c74` | **INT_ADD** | `(unique, 0x10001093, 8)` | `(unique, 0x1000108b, 8), (const, 0xc, 8)` | Integer addition |
| 529 | `0x658c74` | **INT_ADD** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000109b, 8), (const, 0xd, 8)` | Integer addition |
| 530 | `0x658c74` | **INT_ADD** | `(unique, 0x100010b3, 8)` | `(unique, 0x100010ab, 8), (const, 0xe, 8)` | Integer addition |
| 531 | `0x658c74` | **INT_ADD** | `(unique, 0x100010c3, 8)` | `(unique, 0x100010bb, 8), (const, 0xf, 8)` | Integer addition |
| 532 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ab, 8), (const, 0xff, 1)` | Store value to memory address |
| 533 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b3, 8), (const, 0xff, 1)` | Store value to memory address |
| 534 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bb, 8), (const, 0xff, 1)` | Store value to memory address |
| 535 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c3, 8), (const, 0xff, 1)` | Store value to memory address |
| 536 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8), (const, 0xff, 1)` | Store value to memory address |
| 537 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d3, 8), (const, 0xff, 1)` | Store value to memory address |
| 538 | `0x658c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009db, 8), (const, 0xff, 1)` | Store value to memory address |
| 539 | `0x658c74` | **CAST** | `(unique, 0x10000fcb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 540 | `0x658c74` | **CAST** | `(unique, 0x10000963, 8)` | `(unique, 0x10000fd3, 8)` | Type cast without changing bit representation |
| 541 | `0x658c74` | **CAST** | `(unique, 0x10000fdb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 542 | `0x658c74` | **CAST** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000fe3, 8)` | Type cast without changing bit representation |
| 543 | `0x658c74` | **CAST** | `(unique, 0x10000feb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 544 | `0x658c74` | **CAST** | `(unique, 0x10000973, 8)` | `(unique, 0x10000ff3, 8)` | Type cast without changing bit representation |
| 545 | `0x658c74` | **CAST** | `(unique, 0x10000ffb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 546 | `0x658c74` | **CAST** | `(unique, 0x1000097b, 8)` | `(unique, 0x10001003, 8)` | Type cast without changing bit representation |
| 547 | `0x658c74` | **CAST** | `(unique, 0x1000100b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 548 | `0x658c74` | **CAST** | `(unique, 0x10000983, 8)` | `(unique, 0x10001013, 8)` | Type cast without changing bit representation |
| 549 | `0x658c74` | **CAST** | `(unique, 0x1000101b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 550 | `0x658c74` | **CAST** | `(unique, 0x1000098b, 8)` | `(unique, 0x10001023, 8)` | Type cast without changing bit representation |
| 551 | `0x658c74` | **CAST** | `(unique, 0x1000102b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 552 | `0x658c74` | **CAST** | `(unique, 0x10000993, 8)` | `(unique, 0x10001033, 8)` | Type cast without changing bit representation |
| 553 | `0x658c74` | **CAST** | `(unique, 0x1000103b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 554 | `0x658c74` | **CAST** | `(unique, 0x1000099b, 8)` | `(unique, 0x10001043, 8)` | Type cast without changing bit representation |
| 555 | `0x658c74` | **CAST** | `(unique, 0x1000104b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 556 | `0x658c74` | **CAST** | `(unique, 0x100009a3, 8)` | `(unique, 0x10001053, 8)` | Type cast without changing bit representation |
| 557 | `0x658c74` | **CAST** | `(unique, 0x1000105b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 558 | `0x658c74` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0x10001063, 8)` | Type cast without changing bit representation |
| 559 | `0x658c74` | **CAST** | `(unique, 0x1000106b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 560 | `0x658c74` | **CAST** | `(unique, 0x100009b3, 8)` | `(unique, 0x10001073, 8)` | Type cast without changing bit representation |
| 561 | `0x658c74` | **CAST** | `(unique, 0x1000107b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 562 | `0x658c74` | **CAST** | `(unique, 0x100009bb, 8)` | `(unique, 0x10001083, 8)` | Type cast without changing bit representation |
| 563 | `0x658c74` | **CAST** | `(unique, 0x1000108b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 564 | `0x658c74` | **CAST** | `(unique, 0x100009c3, 8)` | `(unique, 0x10001093, 8)` | Type cast without changing bit representation |
| 565 | `0x658c74` | **CAST** | `(unique, 0x1000109b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 566 | `0x658c74` | **CAST** | `(unique, 0x100009cb, 8)` | `(unique, 0x100010a3, 8)` | Type cast without changing bit representation |
| 567 | `0x658c74` | **CAST** | `(unique, 0x100010ab, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 568 | `0x658c74` | **CAST** | `(unique, 0x100009d3, 8)` | `(unique, 0x100010b3, 8)` | Type cast without changing bit representation |
| 569 | `0x658c74` | **CAST** | `(unique, 0x100010bb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 570 | `0x658c74` | **CAST** | `(unique, 0x100009db, 8)` | `(unique, 0x100010c3, 8)` | Type cast without changing bit representation |
| 571 | `0x658c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 572 | `0x658c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 573 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x658c78` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x658c78` | **INT_ADD** | `(unique, 0x100010d3, 8)` | `(unique, 0x100010cb, 8), (const, 0x10, 8)` | Integer addition |
| 630 | `0x658c78` | **INT_ADD** | `(unique, 0x100010e3, 8)` | `(unique, 0x100010db, 8), (const, 0x14, 8)` | Integer addition |
| 631 | `0x658c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009eb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 632 | `0x658c78` | **INT_ADD** | `(unique, 0x100010f3, 8)` | `(unique, 0x100010eb, 8), (const, 0x18, 8)` | Integer addition |
| 633 | `0x658c78` | **INT_ADD** | `(unique, 0x10001103, 8)` | `(unique, 0x100010fb, 8), (const, 0x1c, 8)` | Integer addition |
| 634 | `0x658c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 635 | `0x658c78` | **CAST** | `(unique, 0x100010cb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 636 | `0x658c78` | **CAST** | `(unique, 0x100009e3, 8)` | `(unique, 0x100010d3, 8)` | Type cast without changing bit representation |
| 637 | `0x658c78` | **CAST** | `(unique, 0x100010db, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 638 | `0x658c78` | **CAST** | `(unique, 0x100009eb, 8)` | `(unique, 0x100010e3, 8)` | Type cast without changing bit representation |
| 639 | `0x658c78` | **CAST** | `(unique, 0x100010eb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 640 | `0x658c78` | **CAST** | `(unique, 0x100009f3, 8)` | `(unique, 0x100010f3, 8)` | Type cast without changing bit representation |
| 641 | `0x658c78` | **CAST** | `(unique, 0x100010fb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 642 | `0x658c78` | **CAST** | `(unique, 0x100009fb, 8)` | `(unique, 0x10001103, 8)` | Type cast without changing bit representation |
| 643 | `0x658c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a03, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 644 | `0x658c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a13, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 645 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x658c7c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x658c7c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x658c7c` | **INT_ADD** | `(unique, 0x10001113, 8)` | `(unique, 0x1000110b, 8), (const, 0x0, 8)` | Integer addition |
| 703 | `0x658c7c` | **INT_ADD** | `(unique, 0x10001123, 8)` | `(unique, 0x1000111b, 8), (const, 0x4, 8)` | Integer addition |
| 704 | `0x658c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 705 | `0x658c7c` | **INT_ADD** | `(unique, 0x10001133, 8)` | `(unique, 0x1000112b, 8), (const, 0x8, 8)` | Integer addition |
| 706 | `0x658c7c` | **INT_ADD** | `(unique, 0x10001143, 8)` | `(unique, 0x1000113b, 8), (const, 0xc, 8)` | Integer addition |
| 707 | `0x658c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 708 | `0x658c7c` | **CAST** | `(unique, 0x1000110b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 709 | `0x658c7c` | **CAST** | `(unique, 0x10000a03, 8)` | `(unique, 0x10001113, 8)` | Type cast without changing bit representation |
| 710 | `0x658c7c` | **CAST** | `(unique, 0x1000111b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 711 | `0x658c7c` | **CAST** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10001123, 8)` | Type cast without changing bit representation |
| 712 | `0x658c7c` | **CAST** | `(unique, 0x1000112b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 713 | `0x658c7c` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0x10001133, 8)` | Type cast without changing bit representation |
| 714 | `0x658c7c` | **CAST** | `(unique, 0x1000113b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 715 | `0x658c7c` | **CAST** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10001143, 8)` | Type cast without changing bit representation |
| 716 | `0x658c80` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0xff, 4), (const, ...` | Direct function call |
| 717 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x658c80` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x658c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 746 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x658c8c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x658c8c` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x658c8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000061b, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x658c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a23, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 777 | `0x658c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a33, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 778 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x658c90` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x658c90` | **INT_ADD** | `(unique, 0x10001153, 8)` | `(unique, 0x1000114b, 8), (const, 0x28, 8)` | Integer addition |
| 835 | `0x658c90` | **INT_ADD** | `(unique, 0x10001163, 8)` | `(unique, 0x1000115b, 8), (const, 0x2c, 8)` | Integer addition |
| 836 | `0x658c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 837 | `0x658c90` | **INT_ADD** | `(unique, 0x10001173, 8)` | `(unique, 0x1000116b, 8), (const, 0x30, 8)` | Integer addition |
| 838 | `0x658c90` | **INT_ADD** | `(unique, 0x10001183, 8)` | `(unique, 0x1000117b, 8), (const, 0x34, 8)` | Integer addition |
| 839 | `0x658c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 840 | `0x658c90` | **CAST** | `(unique, 0x1000114b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 841 | `0x658c90` | **CAST** | `(unique, 0x10000a23, 8)` | `(unique, 0x10001153, 8)` | Type cast without changing bit representation |
| 842 | `0x658c90` | **CAST** | `(unique, 0x1000115b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 843 | `0x658c90` | **CAST** | `(unique, 0x10000a2b, 8)` | `(unique, 0x10001163, 8)` | Type cast without changing bit representation |
| 844 | `0x658c90` | **CAST** | `(unique, 0x1000116b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 845 | `0x658c90` | **CAST** | `(unique, 0x10000a33, 8)` | `(unique, 0x10001173, 8)` | Type cast without changing bit representation |
| 846 | `0x658c90` | **CAST** | `(unique, 0x1000117b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 847 | `0x658c90` | **CAST** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10001183, 8)` | Type cast without changing bit representation |
| 848 | `0x658c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 849 | `0x658c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a53, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 850 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x658c94` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x658c94` | **INT_ADD** | `(unique, 0x10001193, 8)` | `(unique, 0x1000118b, 8), (const, 0x18, 8)` | Integer addition |
| 907 | `0x658c94` | **INT_ADD** | `(unique, 0x100011a3, 8)` | `(unique, 0x1000119b, 8), (const, 0x1c, 8)` | Integer addition |
| 908 | `0x658c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 909 | `0x658c94` | **INT_ADD** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011ab, 8), (const, 0x20, 8)` | Integer addition |
| 910 | `0x658c94` | **INT_ADD** | `(unique, 0x100011c3, 8)` | `(unique, 0x100011bb, 8), (const, 0x24, 8)` | Integer addition |
| 911 | `0x658c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 912 | `0x658c94` | **CAST** | `(unique, 0x1000118b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 913 | `0x658c94` | **CAST** | `(unique, 0x10000a43, 8)` | `(unique, 0x10001193, 8)` | Type cast without changing bit representation |
| 914 | `0x658c94` | **CAST** | `(unique, 0x1000119b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 915 | `0x658c94` | **CAST** | `(unique, 0x10000a4b, 8)` | `(unique, 0x100011a3, 8)` | Type cast without changing bit representation |
| 916 | `0x658c94` | **CAST** | `(unique, 0x100011ab, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 917 | `0x658c94` | **CAST** | `(unique, 0x10000a53, 8)` | `(unique, 0x100011b3, 8)` | Type cast without changing bit representation |
| 918 | `0x658c94` | **CAST** | `(unique, 0x100011bb, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 919 | `0x658c94` | **CAST** | `(unique, 0x10000a5b, 8)` | `(unique, 0x100011c3, 8)` | Type cast without changing bit representation |
| 920 | `0x658c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a63, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 921 | `0x658c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a73, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 922 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x658c98` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x658c98` | **INT_ADD** | `(unique, 0x100011d3, 8)` | `(unique, 0x100011cb, 8), (const, 0x8, 8)` | Integer addition |
| 979 | `0x658c98` | **INT_ADD** | `(unique, 0x100011e3, 8)` | `(unique, 0x100011db, 8), (const, 0xc, 8)` | Integer addition |
| 980 | `0x658c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 981 | `0x658c98` | **INT_ADD** | `(unique, 0x100011f3, 8)` | `(unique, 0x100011eb, 8), (const, 0x10, 8)` | Integer addition |
| 982 | `0x658c98` | **INT_ADD** | `(unique, 0x10001203, 8)` | `(unique, 0x100011fb, 8), (const, 0x14, 8)` | Integer addition |
| 983 | `0x658c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 984 | `0x658c98` | **CAST** | `(unique, 0x100011cb, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 985 | `0x658c98` | **CAST** | `(unique, 0x10000a63, 8)` | `(unique, 0x100011d3, 8)` | Type cast without changing bit representation |
| 986 | `0x658c98` | **CAST** | `(unique, 0x100011db, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 987 | `0x658c98` | **CAST** | `(unique, 0x10000a6b, 8)` | `(unique, 0x100011e3, 8)` | Type cast without changing bit representation |
| 988 | `0x658c98` | **CAST** | `(unique, 0x100011eb, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 989 | `0x658c98` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0x100011f3, 8)` | Type cast without changing bit representation |
| 990 | `0x658c98` | **CAST** | `(unique, 0x100011fb, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 991 | `0x658c98` | **CAST** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10001203, 8)` | Type cast without changing bit representation |
| 992 | `0x658c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a83, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 993 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x658c9c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x658c9c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1022 | `0x658c9c` | **INT_ADD** | `(unique, 0x10001213, 8)` | `(unique, 0x1000120b, 8), (const, 0x0, 8)` | Integer addition |
| 1023 | `0x658c9c` | **INT_ADD** | `(unique, 0x10001223, 8)` | `(unique, 0x1000121b, 8), (const, 0x4, 8)` | Integer addition |
| 1024 | `0x658c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1025 | `0x658c9c` | **CAST** | `(unique, 0x1000120b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1026 | `0x658c9c` | **CAST** | `(unique, 0x10000a83, 8)` | `(unique, 0x10001213, 8)` | Type cast without changing bit representation |
| 1027 | `0x658c9c` | **CAST** | `(unique, 0x1000121b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1028 | `0x658c9c` | **CAST** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10001223, 8)` | Type cast without changing bit representation |
| 1029 | `0x658ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1030 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x658ca0` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x658ca0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x658ca0` | **INT_ADD** | `(unique, 0x1000069b, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 1060 | `0x658ca0` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000223, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x658ca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a3, 8), (unique, 0x1000069b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x658ca8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Integer addition |
| 1063 | `0x658cac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x658cb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x658cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xffffffff0000000...` | Store value to memory address |
| 1066 | `0x658cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 1067 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x658cb4` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x658cb4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x658cb4` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 1125 | `0x658cb4` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x658cb4` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x658cb4` | **INT_ADD** | `(unique, 0x10001233, 8)` | `(unique, 0x1000122b, 8), (register, 0x40a8, 8)` | Integer addition |
| 1128 | `0x658cb4` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x658cb4` | **INT_ADD** | `(unique, 0x10001243, 8)` | `(unique, 0x1000123b, 8), (unique, 0x1000024b, 8)` | Integer addition |
| 1130 | `0x658cb4` | **CAST** | `(unique, 0x1000122b, 8)` | `(unique, 0x100006c3, 8)` | Type cast without changing bit representation |
| 1131 | `0x658cb4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10001233, 8)` | Type cast without changing bit representation |
| 1132 | `0x658cb4` | **CAST** | `(unique, 0x1000123b, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 1133 | `0x658cb4` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10001243, 8)` | Type cast without changing bit representation |
| 1134 | `0x658cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 1135 | `0x658cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 1136 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x658cbc` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x658cbc` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x658cbc` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x658cbc` | **INT_ADD** | `(unique, 0x100006e3, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1195 | `0x658cbc` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x1000026b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x658cbc` | **INT_ADD** | `(unique, 0x10001253, 8)` | `(unique, 0x1000124b, 8), (unique, 0x100006e3, 8)` | Integer addition |
| 1197 | `0x658cbc` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x658cbc` | **INT_ADD** | `(unique, 0x10001263, 8)` | `(unique, 0x1000125b, 8), (register, 0x40a8, 8)` | Integer addition |
| 1199 | `0x658cbc` | **CAST** | `(unique, 0x1000124b, 8)` | `(unique, 0x100006eb, 8)` | Type cast without changing bit representation |
| 1200 | `0x658cbc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10001253, 8)` | Type cast without changing bit representation |
| 1201 | `0x658cbc` | **CAST** | `(unique, 0x1000125b, 8)` | `(unique, 0x10000703, 8)` | Type cast without changing bit representation |
| 1202 | `0x658cbc` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x10001263, 8)` | Type cast without changing bit representation |
| 1203 | `0x658cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xff060606ffffffff, 8)` | Store value to memory address |
| 1204 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x658cc0` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x658cc0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x658cc0` | **INT_ADD** | `(unique, 0x10000713, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 1234 | `0x658cc0` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000029b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x658cc0` | **INT_ADD** | `(unique, 0x10001273, 8)` | `(unique, 0x1000126b, 8), (unique, 0x10000713, 8)` | Integer addition |
| 1236 | `0x658cc0` | **CAST** | `(unique, 0x1000126b, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 1237 | `0x658cc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001273, 8)` | Type cast without changing bit representation |
| 1238 | `0x658cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1239 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x658cc4` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x658cc4` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1268 | `0x658cc4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x658cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b3, 8), (unique, 0x100002ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x658cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x268, 8)` | Integer inequality comparison (!=) |
| 1271 | `0x658ccc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 1272 | `0x658cd0` | **CBRANCH** | `` | `(ram, 0x658c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x658cd0` | **COPY** | `(unique, 0x10000ef3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1274 | `0x658cd0` | **COPY** | `(unique, 0x10000f03, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1275 | `0x658cd0` | **COPY** | `(unique, 0x10000f13, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1276 | `0x658ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 1277 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x658ce0` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x658ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1306 | `0x658ce8` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x658ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x658cf0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x658cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x658cf0` | **CALLOTHER** | `(unique, 0x10000a93, 8)` | `(const, 0x10000000, 4), (const, 0xe3c5b04c00658cf0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1311 | `0x658cf0` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0xbc00, 8), (unique, 0x10000a93, 8),...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1312 | `0x658d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa3, 8), (const, 0x6, 1)` | Store value to memory address |
| 1313 | `0x658d0c` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x658d0c` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(unique, 0x10000a9b, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x658d0c` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x658d0c` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000aab, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x658d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab3, 8), (const, 0x6, 1)` | Store value to memory address |
| 1318 | `0x658d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1319 | `0x658d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000afb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1320 | `0x658d14` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x658d14` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x658d14` | **PTRADD** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000ac3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1323 | `0x658d14` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x658d14` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000ad3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x658d14` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(unique, 0x10000adb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x658d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1327 | `0x658d14` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x658d14` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x658d14` | **PTRADD** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000af3, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x658d14` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x658d14` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x658d14` | **PTRADD** | `(unique, 0x10000b13, 8)` | `(unique, 0x10000b0b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x658d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b13, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1334 | `0x658d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1335 | `0x658d24` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x658d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000353, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x658d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1338 | `0x658d28` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x658d28` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000363, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x658d28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x658d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1342 | `0x658d2c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x658d2c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x10000373, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x658d2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ab, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1345 | `0x658d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1346 | `0x658d30` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x658d30` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000383, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x658d30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007bb, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x658d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1350 | `0x658d34` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x658d34` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x10000393, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x658d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007cb, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x658d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b23, 8), (const, 0xff, 1)` | Store value to memory address |
| 1354 | `0x658d38` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x658d38` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000b1b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x658d38` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x658d38` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x10000b2b, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x658d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b33, 8), (const, 0xff, 1)` | Store value to memory address |
| 1359 | `0x658d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b43, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1360 | `0x658d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000127b, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 1361 | `0x658d3c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x658d3c` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x658d3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100007e3, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x658d3c` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x658d3c` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x10000b3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x658d3c` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x658d3c` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(unique, 0x10000b4b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x658d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b53, 8), (const, 0x0, 4)` | Store value to memory address |
| 1369 | `0x658d3c` | **CAST** | `(unique, 0x1000127b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1370 | `0x658d40` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001283, 8)` | Load value from memory address |
| 1371 | `0x658d40` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x658d40` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100003e3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x658d40` | **PTRADD** | `(unique, 0x10000043, 8)` | `(unique, 0x10000803, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x658d40` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x658d40` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000b5b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x658d40` | **PTRADD** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000b63, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x658d40` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x658d40` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x10000b73, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x658d40` | **PTRADD** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000b7b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x658d40` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x658d40` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x10000b8b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x658d40` | **PTRADD** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000b93, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x658d40` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(unique, 0x10000ba3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x658d40` | **PTRADD** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000bab, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1386 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x10000bbb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x658d40` | **PTRADD** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000bc3, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bd3, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x658d40` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x658d40` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000be3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x658d40` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000bf3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x658d40` | **PTRADD** | `(unique, 0x10000c03, 8)` | `(unique, 0x10000bfb, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x658d40` | **LOAD** | `(unique, 0x10000c0b, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b6b, 8)` | Load value from memory address |
| 1397 | `0x658d40` | **LOAD** | `(unique, 0x10000c0c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b83, 8)` | Load value from memory address |
| 1398 | `0x658d40` | **LOAD** | `(unique, 0x10000c0d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b9b, 8)` | Load value from memory address |
| 1399 | `0x658d40` | **LOAD** | `(unique, 0x10000c0e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bb3, 8)` | Load value from memory address |
| 1400 | `0x658d40` | **LOAD** | `(unique, 0x10000c0f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8)` | Load value from memory address |
| 1401 | `0x658d40` | **LOAD** | `(unique, 0x10000c10, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8)` | Load value from memory address |
| 1402 | `0x658d40` | **LOAD** | `(unique, 0x10000c11, 1)` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8)` | Load value from memory address |
| 1403 | `0x658d40` | **LOAD** | `(unique, 0x10000c12, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c03, 8)` | Load value from memory address |
| 1404 | `0x658d40` | **CAST** | `(unique, 0x10001283, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 1405 | `0x658d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1406 | `0x658d44` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1407 | `0x658d44` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x658d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f3, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x658d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1410 | `0x658d48` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x658d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000403, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x658d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1413 | `0x658d4c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x658d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000413, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000128b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1416 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c23, 8), (unique, 0x10000c0b, 1)` | Store value to memory address |
| 1417 | `0x658d50` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x658d50` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x10000433, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x658d50` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000833, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1420 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000c13, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x658d50` | **PTRADD** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000c1b, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000c2b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x658d50` | **PTRADD** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000c33, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000c43, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x658d50` | **PTRADD** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000c4b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000c5b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x658d50` | **PTRADD** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000c63, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1432 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000c73, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x658d50` | **PTRADD** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000c7b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1435 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x10000c8b, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x658d50` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x658d50` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x10000c9b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x658d50` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x658d50` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000cab, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x658d50` | **PTRADD** | `(unique, 0x10000cbb, 8)` | `(unique, 0x10000cb3, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1442 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3b, 8), (unique, 0x10000c0c, 1)` | Store value to memory address |
| 1443 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c53, 8), (unique, 0x10000c0d, 1)` | Store value to memory address |
| 1444 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8), (unique, 0x10000c0e, 1)` | Store value to memory address |
| 1445 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c83, 8), (unique, 0x10000c0f, 1)` | Store value to memory address |
| 1446 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c93, 8), (unique, 0x10000c10, 1)` | Store value to memory address |
| 1447 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca3, 8), (unique, 0x10000c11, 1)` | Store value to memory address |
| 1448 | `0x658d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbb, 8), (unique, 0x10000c12, 1)` | Store value to memory address |
| 1449 | `0x658d50` | **CAST** | `(unique, 0x1000128b, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 1450 | `0x658d54` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x658d54` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000cf3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000d03, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x658d54` | **PTRADD** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000d0b, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000d1b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x658d54` | **PTRADD** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000d23, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d33, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x658d54` | **PTRADD** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000d3b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x658d54` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(unique, 0x10000d4b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x658d54` | **PTRADD** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000d53, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1464 | `0x658d54` | **LOAD** | `(unique, 0x10000d63, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cfb, 8)` | Load value from memory address |
| 1465 | `0x658d54` | **LOAD** | `(unique, 0x10000d67, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8)` | Load value from memory address |
| 1466 | `0x658d54` | **LOAD** | `(unique, 0x10000d68, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d2b, 8)` | Load value from memory address |
| 1467 | `0x658d54` | **LOAD** | `(unique, 0x10000d69, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8)` | Load value from memory address |
| 1468 | `0x658d54` | **LOAD** | `(unique, 0x10000d6a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8)` | Load value from memory address |
| 1469 | `0x658d54` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x658d54` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000ddb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x658d54` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x658d54` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000deb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x658d54` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x658d54` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000dfb, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x658d54` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x658d54` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000e0b, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x658d54` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x658d54` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000e1b, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x658d54` | **LOAD** | `(unique, 0x10000e2b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de3, 8)` | Load value from memory address |
| 1480 | `0x658d54` | **LOAD** | `(unique, 0x10000e2f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000df3, 8)` | Load value from memory address |
| 1481 | `0x658d54` | **LOAD** | `(unique, 0x10000e30, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e03, 8)` | Load value from memory address |
| 1482 | `0x658d54` | **LOAD** | `(unique, 0x10000e31, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e13, 8)` | Load value from memory address |
| 1483 | `0x658d54` | **LOAD** | `(unique, 0x10000e32, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e23, 8)` | Load value from memory address |
| 1484 | `0x658d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1485 | `0x658d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1486 | `0x658d58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x658d58` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x658d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1489 | `0x658d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1490 | `0x658d5c` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x658d5c` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x658d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ccb, 8), (const, 0x0, 4)` | Store value to memory address |
| 1493 | `0x658d5c` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x658d5c` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x658d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cdb, 8), (const, 0x0, 4)` | Store value to memory address |
| 1496 | `0x658d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1497 | `0x658d60` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x658d60` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x658d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ceb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1500 | `0x658d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1501 | `0x658d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x658d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1503 | `0x658d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x658d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1505 | `0x658d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8), (unique, 0x10000d63, 4)` | Store value to memory address |
| 1507 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3b, 8), (unique, 0x10000e2b, 4)` | Store value to memory address |
| 1508 | `0x658d78` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x658d78` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(unique, 0x10000d6b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x658d78` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x658d78` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d7b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x658d78` | **PTRADD** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000d83, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1513 | `0x658d78` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x658d78` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d93, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x658d78` | **PTRADD** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d9b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x658d78` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x658d78` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000dab, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x658d78` | **PTRADD** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000db3, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x658d78` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x658d78` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000dc3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x658d78` | **PTRADD** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000dcb, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1522 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8b, 8), (unique, 0x10000d67, 1)` | Store value to memory address |
| 1523 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da3, 8), (unique, 0x10000d68, 1)` | Store value to memory address |
| 1524 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbb, 8), (unique, 0x10000d69, 1)` | Store value to memory address |
| 1525 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd3, 8), (unique, 0x10000d6a, 1)` | Store value to memory address |
| 1526 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000e43, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000e53, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e63, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x658d78` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4b, 8), (unique, 0x10000e2f, 1)` | Store value to memory address |
| 1537 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5b, 8), (unique, 0x10000e30, 1)` | Store value to memory address |
| 1538 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6b, 8), (unique, 0x10000e31, 1)` | Store value to memory address |
| 1539 | `0x658d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7b, 8), (unique, 0x10000e32, 1)` | Store value to memory address |
| 1540 | `0x658d7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001293, 8)` | Load value from memory address |
| 1541 | `0x658d7c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000129b, 8)` | Load value from memory address |
| 1542 | `0x658d7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x658d7c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x658d7c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x658d7c` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x658d7c` | **PTRADD** | `(unique, 0x10000053, 8)` | `(unique, 0x10000863, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1547 | `0x658d7c` | **CAST** | `(unique, 0x10001293, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 1548 | `0x658d7c` | **CAST** | `(unique, 0x1000129b, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 1549 | `0x658d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1550 | `0x658d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1551 | `0x658d84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x658d84` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x658d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1554 | `0x658d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x658d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1556 | `0x658d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ab, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1557 | `0x658d8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x658d8c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x658d8c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x658d8c` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x658d8c` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000873, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x658d8c` | **CAST** | `(unique, 0x100012a3, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 1563 | `0x658d8c` | **CAST** | `(unique, 0x100012ab, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 1564 | `0x658d90` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100012b3, 8)` | Load value from memory address |
| 1565 | `0x658d90` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x658d90` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x658d90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x658d90` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x658d90` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(unique, 0x10000e83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x658d90` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x658d90` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000e93, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x658d90` | **LOAD** | `(unique, 0x10000ea3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e8b, 8)` | Load value from memory address |
| 1573 | `0x658d90` | **LOAD** | `(unique, 0x10000ea7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e9b, 8)` | Load value from memory address |
| 1574 | `0x658d90` | **CAST** | `(unique, 0x100012b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1575 | `0x658d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1576 | `0x658d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x658d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1578 | `0x658d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x658da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb3, 8), (unique, 0x10000ea3, 4)` | Store value to memory address |
| 1580 | `0x658da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012bb, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1581 | `0x658da0` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x658da0` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x658da0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000089b, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x658da0` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x658da0` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000eab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x658da0` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x658da0` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000ebb, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x658da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec3, 8), (unique, 0x10000ea7, 4)` | Store value to memory address |
| 1589 | `0x658da0` | **CAST** | `(unique, 0x100012bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1590 | `0x658da4` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1591 | `0x658dbc` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1592 | `0x658dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1593 | `0x658dc8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x658dc8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x658dc8` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x658dc8` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x658dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1598 | `0x658dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000edb, 8), (const, 0x0, 4)` | Store value to memory address |
| 1599 | `0x658dcc` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x658dcc` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x658dcc` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x658dcc` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x658dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1604 | `0x658dd0` | **COPY** | `(ram, 0xcaba19, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1605 | `0x658ddc` | **COPY** | `(ram, 0xcaba1a, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1606 | `0x658de8` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1607 | `0x658dfc` | **COPY** | `(ram, 0xcaba02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1608 | `0x658e08` | **COPY** | `(ram, 0xcaba03, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1609 | `0x658e14` | **COPY** | `(ram, 0xcaba04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1610 | `0x658e20` | **COPY** | `(ram, 0xcaba05, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1611 | `0x658e2c` | **COPY** | `(ram, 0xcaba06, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1612 | `0x658e38` | **COPY** | `(ram, 0xcaba07, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1613 | `0x658e44` | **COPY** | `(ram, 0xcaba08, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1614 | `0x658e50` | **COPY** | `(ram, 0xcaba09, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1615 | `0x658e5c` | **COPY** | `(ram, 0xcaba0a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1616 | `0x658e68` | **COPY** | `(ram, 0xcaba0b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1617 | `0x658e74` | **COPY** | `(ram, 0xcaba0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1618 | `0x658e80` | **COPY** | `(ram, 0xcaba0d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1619 | `0x658e8c` | **COPY** | `(ram, 0xcaba0e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1620 | `0x658e98` | **COPY** | `(ram, 0xcaba0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1621 | `0x658ea4` | **COPY** | `(ram, 0xcaba10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1622 | `0x658eb0` | **COPY** | `(ram, 0xcaba11, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1623 | `0x658ebc` | **COPY** | `(ram, 0xcaba12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1624 | `0x658ec8` | **COPY** | `(ram, 0xcaba13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1625 | `0x658ed4` | **COPY** | `(ram, 0xcaba14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1626 | `0x658ee0` | **COPY** | `(ram, 0xcaba15, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1627 | `0x658eec` | **COPY** | `(ram, 0xcaba16, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1628 | `0x658ef0` | **COPY** | `(ram, 0xcaba17, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1629 | `0x658ef4` | **COPY** | `(ram, 0xcaba18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1630 | `0x658ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1631 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x658ef8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x658ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x658f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1661 | `0x658f18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1662 | `0x658f18` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 1663 | `0x658f18` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 1664 | `0x658f18` | **COPY** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1)` | Direct copy/assignment of a value |
| 1665 | `0x658f18` | **COPY** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1)` | Direct copy/assignment of a value |
| 1666 | `0x658f18` | **COPY** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1)` | Direct copy/assignment of a value |
| 1667 | `0x658f18` | **COPY** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1)` | Direct copy/assignment of a value |
| 1668 | `0x658f18` | **COPY** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1)` | Direct copy/assignment of a value |
| 1669 | `0x658f18` | **COPY** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1)` | Direct copy/assignment of a value |
| 1670 | `0x658f18` | **COPY** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1)` | Direct copy/assignment of a value |
| 1671 | `0x658f18` | **COPY** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1)` | Direct copy/assignment of a value |
| 1672 | `0x658f18` | **COPY** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1)` | Direct copy/assignment of a value |
| 1673 | `0x658f18` | **COPY** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1)` | Direct copy/assignment of a value |
| 1674 | `0x658f18` | **COPY** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1)` | Direct copy/assignment of a value |
| 1675 | `0x658f18` | **COPY** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1)` | Direct copy/assignment of a value |
| 1676 | `0x658f18` | **COPY** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1)` | Direct copy/assignment of a value |
| 1677 | `0x658f18` | **COPY** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1)` | Direct copy/assignment of a value |
| 1678 | `0x658f18` | **COPY** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1)` | Direct copy/assignment of a value |
| 1679 | `0x658f18` | **COPY** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1)` | Direct copy/assignment of a value |
| 1680 | `0x658f18` | **COPY** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1)` | Direct copy/assignment of a value |
| 1681 | `0x658f18` | **COPY** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1)` | Direct copy/assignment of a value |
| 1682 | `0x658f18` | **COPY** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1)` | Direct copy/assignment of a value |
| 1683 | `0x658f18` | **COPY** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1)` | Direct copy/assignment of a value |
| 1684 | `0x658f18` | **COPY** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1)` | Direct copy/assignment of a value |
| 1685 | `0x658f18` | **COPY** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1)` | Direct copy/assignment of a value |
| 1686 | `0x658f18` | **COPY** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1)` | Direct copy/assignment of a value |
| 1687 | `0x658f18` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1)` | Direct copy/assignment of a value |
| 1688 | `0x658f18` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1)` | Direct copy/assignment of a value |
| 1689 | `0x658f18` | **COPY** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3270 | 3790 | 520 |
| IVar5 | (unique, 0x10000c0e, 1) | ? | — | 3666 | 3695 | 29 |
| IVar5 | (unique, 0x10000d6a, 1) | ? | — | 3727 | 3745 | 18 |
| IVar4 | (unique, 0x10000c0d, 1) | ? | — | 3665 | 3694 | 29 |
| IVar4 | (unique, 0x10000d69, 1) | ? | — | 3726 | 3744 | 18 |
| IVar7 | (unique, 0x10000c10, 1) | ? | — | 3668 | 3697 | 29 |
| IVar7 | (unique, 0x10000e31, 1) | ? | — | 3759 | 3773 | 14 |
| IVar6 | (unique, 0x10000c0f, 1) | ? | — | 3667 | 3696 | 29 |
| IVar6 | (unique, 0x10000e30, 1) | ? | — | 3758 | 3772 | 14 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 180 | 3793 | 3613 |
| IVar3 | (unique, 0x10000c0c, 1) | ? | — | 3664 | 3693 | 29 |
| IVar3 | (unique, 0x10000d68, 1) | ? | — | 3725 | 3743 | 18 |
| IVar2 | (unique, 0x10000c0b, 1) | ? | — | 689 | 3663 | 2974 |
| IVar2 | (unique, 0x10000d67, 1) | ? | — | 3724 | 3742 | 18 |
| iVar13 | (unique, 0x10000ea7, 4) | ? | — | 3780 | 3785 | 5 |
| uVar12 | (unique, 0x10000e32, 1) | ? | — | 3760 | 3774 | 14 |
| pIVar15 | (register, 0x4000, 8) | ? | — | 59 | 3809 | 3750 |
| IVar14 | (unique, 0x10000e2b, 4) | ? | — | 692 | 3756 | 3064 |
| IVar14 | (unique, 0x10000ea3, 4) | ? | — | 697 | 3779 | 3082 |
| IVar14 | (register, 0x4000, 4) | ? | — | 239 | 744 | 505 |
| IVar9 | (unique, 0x10000c12, 1) | ? | — | 3670 | 3699 | 29 |
| IVar8 | (unique, 0x10000c11, 1) | ? | — | 3669 | 3698 | 29 |
| cVar11 | (unique, 0x10000e2f, 1) | ? | — | 3757 | 3771 | 14 |
| fVar10 | (unique, 0x10000d63, 4) | ? | — | 691 | 3723 | 3032 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 229 | 887 | 658 |
| lVar20 | (register, 0x40c8, 8) | ? | — | 229 | 3328 | 3099 |
| lVar20 | (register, 0x40c8, 8) | ? | — | 99 | 887 | 788 |
| paIVar19 | (unique, 0x10000f0b, 8) | ? | — | 886 | 3796 | 2910 |
| paIVar19 | (unique, 0x10000f13, 8) | ? | — | 886 | 3797 | 2911 |
| paIVar19 | (register, 0x40c0, 8) | ? | — | 886 | 3894 | 3008 |
| uVar22 | (register, 0x5008, 8) | ? | — | 661 | 694 | 33 |
| uVar21 | (register, 0x5000, 8) | ? | — | 641 | 668 | 27 |
| uVar21 | (register, 0x5000, 8) | ? | — | 644 | 671 | 27 |
| uVar21 | (register, 0x5000, 8) | ? | — | 647 | 674 | 27 |
| uVar21 | (register, 0x5000, 8) | ? | — | 662 | 695 | 33 |
| uVar21 | (register, 0x5000, 8) | ? | — | 665 | 698 | 33 |
| uVar21 | (register, 0x5008, 8) | ? | — | 655 | 688 | 33 |
| lVar16 | (unique, 0x10000eeb, 8) | ? | — | 883 | 3792 | 2909 |
| lVar16 | (unique, 0x10000ef3, 8) | ? | — | 883 | 3793 | 2910 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 180 | 3469 | 3289 |
| __s | (unique, 0x23700, 8) | ? | — | 882 | 3458 | 2576 |
| __s | (register, 0x40a0, 8) | ? | — | 135 | 3458 | 3323 |
| __s | (register, 0x40a0, 8) | ? | — | 77 | 882 | 805 |
| paIVar18 | (unique, 0x10000efb, 8) | ? | — | 885 | 3794 | 2909 |
| paIVar18 | (unique, 0x10000f03, 8) | ? | — | 885 | 3795 | 2910 |
| paIVar18 | (register, 0x40b8, 8) | ? | — | 885 | 3866 | 2981 |
| paIVar17 | (unique, 0x23700, 8) | ? | — | 884 | 3457 | 2573 |
| paIVar17 | (register, 0x40b0, 8) | ? | — | 884 | 3850 | 2966 |
| paIVar17 | (register, 0x40b0, 8) | ? | — | 64 | 884 | 820 |
| HardwareClientHandle | (register, 0x4008, 4) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| HardwareClientHandle | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar20 | (register, 0x40c8, 8) | 0x658c64 | INT_ADD@0x658cc4, INT_ADD@0x658ccc |
| paIVar19 | (register, 0x40c0, 8) | 0x658c64 | PTRSUB@0x658c8c, CAST@0x658c90, CAST@0x658c90, CAST@0x658c90, CAST@0x658c90, CAST@0x658... |
| lVar16 | (register, 0x40a8, 8) | 0x658c64 | INT_ADD@0x658ca0, INT_ADD@0x658ca8, INT_ADD@0x658cb4, INT_ADD@0x658cb4, INT_ADD@0x658cb... |
| __s | (register, 0x40a0, 8) | 0x658c64 | CALL@0x658c80, PTRADD@0x658cb0 |
| paIVar18 | (register, 0x40b8, 8) | 0x658c64 | CAST@0x658c78, CAST@0x658c78, CAST@0x658c78, CAST@0x658c78, PTRADD@0x658c7c, CAST@0x658... |
| paIVar17 | (register, 0x40b0, 8) | 0x658c64 | CAST@0x658c70, CAST@0x658c70, CAST@0x658c70, CAST@0x658c70, CAST@0x658c74, CAST@0x658c7... |

### SSA Def-Use Graph

Nodes: 50 | Edges: 263

## Decompiler AST

Nodes: 3384 | Edges: 3383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x658bcc | — |
| block_1 | BlockNode | B1 | 0x658c64 | — |
| block_2 | BlockNode | B2 | 0x658cd4 | — |
| stmt_0 | StmtNode | store | 0x658bf4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x658bf4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x658bf4 | 2 |
| expr_5 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x33, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x658bf4 | 3 |
| expr_7 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x658bf4 | 4 |
| expr_9 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x658bf4 | 5 |
| expr_11 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x658bf4 | 6 |
| expr_13 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x658bf4 | 7 |
| expr_15 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x658bf4 | 8 |
| expr_17 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x658bf4 | 9 |
| expr_19 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x658bf4 | 10 |
| expr_21 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x658bf4 | 11 |
| expr_23 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x658bf4 | 12 |
| expr_25 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x658bf4 | 13 |
| expr_27 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x658bf4 | 14 |
| expr_29 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x658bf4 | 15 |
| expr_31 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x658bf4 | 16 |
| expr_33 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x658bf4 | 17 |
| expr_35 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x658bf4 | 18 |
| expr_37 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x658bf4 | 19 |
| expr_39 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x658bf4 | 20 |
| expr_41 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x658bf4 | 21 |
| expr_43 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x658bf4 | 22 |
| expr_45 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x658bf4 | 23 |
| expr_47 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x658bf4 | 24 |
| expr_49 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x658bf4 | 25 |
| expr_51 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x658bf4 | 26 |
| expr_53 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x658bf4 | 27 |
| expr_55 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x658bf4 | 28 |
| expr_57 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x33, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x658bf4 | 29 |
| expr_59 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x658bf4 | 30 |
| expr_61 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x33, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x658bf4 | 31 |
| expr_63 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x35, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x658bf4 | 32 |
| expr_65 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x33, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x658bf4 | 33 |
| expr_67 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x35, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x658bf4 | 34 |
| expr_69 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x33, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x658bf4 | 35 |
| expr_71 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x35, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x658bf4 | 36 |
| expr_73 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x33, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x658bf4 | 37 |
| expr_75 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x35, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x658bf4 | 38 |
| expr_77 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x33, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x658bf4 | 39 |
| expr_79 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x35, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x658bf4 | 40 |
| expr_81 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x33, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x658bf4 | 41 |
| expr_83 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x35, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x658bf4 | 42 |
| expr_85 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x33, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x658bf4 | 43 |
| expr_87 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x35, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x658bf4 | 44 |
| expr_89 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x33, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x658bf4 | 45 |
| expr_91 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x35, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x658bf4 | 46 |
| expr_93 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x33, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x658bf4 | 47 |
| expr_95 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x35, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x658bf4 | 48 |
| expr_97 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x33, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x658bf4 | 49 |
| expr_99 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x35, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x658bf4 | 50 |
| expr_101 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x33, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x658bf4 | 51 |
| expr_103 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x35, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x658bf4 | 52 |
| expr_105 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x33, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x658bf4 | 53 |
| expr_107 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x35, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x658bf4 | 54 |
| expr_109 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x33, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x658bf4 | 55 |
| expr_111 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x35, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x658bf4 | 56 |
| expr_113 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x33, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x658bf4 | 57 |
| expr_115 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x35, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x658bf4 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x658bf4 | 59 |
| expr_119 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | store | 0x658bf8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000933, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x658bf8 | 61 |
| expr_123 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x658bf8 | 62 |
| expr_125 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x658bf8 | 63 |
| expr_127 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x658bf8 | 64 |
| expr_129 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x658bf8 | 65 |
| expr_131 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x658bf8 | 66 |
| expr_133 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x658bf8 | 67 |
| expr_135 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x39, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x658bf8 | 68 |
| expr_137 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x39, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x658bf8 | 69 |
| expr_139 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x39, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x658bf8 | 70 |
| expr_141 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x39, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x658bf8 | 71 |
| expr_143 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x39, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x658bf8 | 72 |
| expr_145 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x39, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x658bf8 | 73 |
| expr_147 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x39, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x658bf8 | 74 |
| expr_149 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x39, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x658bf8 | 75 |
| expr_151 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x39, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x658bf8 | 76 |
| expr_153 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x39, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x658bf8 | 77 |
| expr_155 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x39, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x658bf8 | 78 |
| expr_157 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x39, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x658bf8 | 79 |
| expr_159 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x39, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x658bf8 | 80 |
| expr_161 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x39, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x658bf8 | 81 |
| expr_163 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x39, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x658bf8 | 82 |
| expr_165 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x39, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x658bf8 | 83 |
| expr_167 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x39, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x658bf8 | 84 |
| expr_169 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x39, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x658bf8 | 85 |
| expr_171 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x39, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x658bf8 | 86 |
| expr_173 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x39, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x658bf8 | 87 |
| expr_175 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x39, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x658bf8 | 88 |
| expr_177 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x39, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x658bf8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000933, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x658bf8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000093b, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x658bf8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093b, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | call | 0x658bfc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32e950, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x658bfc | 93 |
| expr_187 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x3b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x658bfc | 94 |
| expr_189 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x3b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x658bfc | 95 |
| expr_191 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x3b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x658bfc | 96 |
| expr_193 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x3b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x658bfc | 97 |
| expr_195 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x3b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x658bfc | 98 |
| expr_197 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x3b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x658bfc | 99 |
| expr_199 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x3b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x658bfc | 100 |
| expr_201 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x3b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x658bfc | 101 |
| expr_203 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x3b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x658bfc | 102 |
| expr_205 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x3b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x658bfc | 103 |
| expr_207 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x3b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x658bfc | 104 |
| expr_209 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x3b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x658bfc | 105 |
| expr_211 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x3b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x658bfc | 106 |
| expr_213 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x3b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x658bfc | 107 |
| expr_215 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x3b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x658bfc | 108 |
| expr_217 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x3b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x658bfc | 109 |
| expr_219 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x3b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x658bfc | 110 |
| expr_221 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x3b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x658bfc | 111 |
| expr_223 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x3b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x658bfc | 112 |
| expr_225 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x3b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x658bfc | 113 |
| expr_227 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x3b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x658bfc | 114 |
| expr_229 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x3b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x658bfc | 115 |
| expr_231 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x3b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x658bfc | 116 |
| expr_233 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x3b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x658bfc | 117 |
| expr_235 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x3b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x658bfc | 118 |
| expr_237 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x3b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x658bfc | 119 |
| expr_239 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x3b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x658bfc | 120 |
| expr_241 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x3b, 4) | — | — |
| stmt_242 | StmtNode | load | 0x658c00 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000f1b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x658c00 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x658c00 | 123 |
| expr_247 | ExprNode | (unique, 0x10000f1b, 8) (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x658c08 | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_250 | StmtNode | store | 0x658c10 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f23, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x658c10 | 126 |
| expr_253 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x43, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x658c10 | 127 |
| expr_255 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x43, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x658c10 | 128 |
| expr_257 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x43, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x658c10 | 129 |
| expr_259 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x43, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x658c10 | 130 |
| expr_261 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x43, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x658c10 | 131 |
| expr_263 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x43, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x658c10 | 132 |
| expr_265 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x43, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x658c10 | 133 |
| expr_267 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x43, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x658c10 | 134 |
| expr_269 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x43, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x658c10 | 135 |
| expr_271 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x43, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x658c10 | 136 |
| expr_273 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x43, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x658c10 | 137 |
| expr_275 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x43, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x658c10 | 138 |
| expr_277 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x43, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x658c10 | 139 |
| expr_279 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x43, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x658c10 | 140 |
| expr_281 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x43, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x658c10 | 141 |
| expr_283 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x43, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x658c10 | 142 |
| expr_285 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x43, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x658c10 | 143 |
| expr_287 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x43, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x658c10 | 144 |
| expr_289 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x43, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x658c10 | 145 |
| expr_291 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x43, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x658c10 | 146 |
| expr_293 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x43, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x658c10 | 147 |
| expr_295 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x43, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x658c10 | 148 |
| expr_297 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x43, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x658c10 | 149 |
| expr_299 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x43, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x658c10 | 150 |
| expr_301 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x43, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x658c10 | 151 |
| expr_303 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x43, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x658c10 | 152 |
| expr_305 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x43, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x658c10 | 153 |
| expr_307 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x43, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x658c10 | 154 |
| expr_309 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x658c10 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x658c10 | 156 |
| expr_313 | ExprNode | (unique, 0x10000f23, 8) (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | load | 0x658c14 | 157 |
| expr_315 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000f2b, 8) | — | — |
| stmt_316 | StmtNode | load | 0x658c14 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000f33, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x658c14 | 159 |
| expr_319 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x658c14 | 160 |
| expr_321 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x658c14 | 161 |
| expr_323 | ExprNode | (unique, 0x10000f2b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x658c14 | 162 |
| expr_325 | ExprNode | (unique, 0x10000f33, 8) (unique, 0xc400, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x658c20 | 163 |
| expr_327 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x658c24 | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xcabcf4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x658c28 | 165 |
| expr_331 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_332 | StmtNode | store | 0x658c2c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f3b, 8), (register, 0x5008, 8) | — | — |
| stmt_334 | StmtNode | store | 0x658c2c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f43, 8), (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x658c2c | 168 |
| expr_337 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x29b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x658c2c | 169 |
| expr_339 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x29c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x658c2c | 170 |
| expr_341 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x29b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x658c2c | 171 |
| expr_343 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x29c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x658c2c | 172 |
| expr_345 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x29b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x658c2c | 173 |
| expr_347 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x29c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x658c2c | 174 |
| expr_349 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x29b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x658c2c | 175 |
| expr_351 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x29c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x658c2c | 176 |
| expr_353 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x29b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x658c2c | 177 |
| expr_355 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x29c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x658c2c | 178 |
| expr_357 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x29b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x658c2c | 179 |
| expr_359 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x29c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x658c2c | 180 |
| expr_361 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x29b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x658c2c | 181 |
| expr_363 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x29c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x658c2c | 182 |
| expr_365 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x29b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x658c2c | 183 |
| expr_367 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x29c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x658c2c | 184 |
| expr_369 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x29b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x658c2c | 185 |
| expr_371 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x29c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x658c2c | 186 |
| expr_373 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x29b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x658c2c | 187 |
| expr_375 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x29c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x658c2c | 188 |
| expr_377 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x29b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x658c2c | 189 |
| expr_379 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x29c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x658c2c | 190 |
| expr_381 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x29b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x658c2c | 191 |
| expr_383 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x29c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x658c2c | 192 |
| expr_385 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x29b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x658c2c | 193 |
| expr_387 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x29c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x658c2c | 194 |
| expr_389 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x29b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x658c2c | 195 |
| expr_391 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x29c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x658c2c | 196 |
| expr_393 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x29b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x658c2c | 197 |
| expr_395 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x29c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x658c2c | 198 |
| expr_397 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x29b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x658c2c | 199 |
| expr_399 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x29c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x658c2c | 200 |
| expr_401 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x29b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x658c2c | 201 |
| expr_403 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x29c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x658c2c | 202 |
| expr_405 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x29b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x658c2c | 203 |
| expr_407 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x29c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x658c2c | 204 |
| expr_409 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x29b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x658c2c | 205 |
| expr_411 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x29c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x658c2c | 206 |
| expr_413 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x29b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x658c2c | 207 |
| expr_415 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x29c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x658c2c | 208 |
| expr_417 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x29b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x658c2c | 209 |
| expr_419 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x29c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x658c2c | 210 |
| expr_421 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x29b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x658c2c | 211 |
| expr_423 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x29c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x658c2c | 212 |
| expr_425 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x29b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x658c2c | 213 |
| expr_427 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x29c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x658c2c | 214 |
| expr_429 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x29b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x658c2c | 215 |
| expr_431 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x29c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x658c2c | 216 |
| expr_433 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x29b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x658c2c | 217 |
| expr_435 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x29c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x658c2c | 218 |
| expr_437 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x29b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x658c2c | 219 |
| expr_439 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x29c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x658c2c | 220 |
| expr_441 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x29b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x658c2c | 221 |
| expr_443 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x29c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x658c2c | 222 |
| expr_445 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x29b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x658c2c | 223 |
| expr_447 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x29c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x658c2c | 224 |
| expr_449 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x658c2c | 225 |
| expr_451 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x658c2c | 226 |
| expr_453 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x658c2c | 227 |
| expr_455 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000123, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_456 | StmtNode | assignment | 0x658c2c | 228 |
| expr_457 | ExprNode | (unique, 0x10000f3b, 8) (unique, 0x10000063, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x658c2c | 229 |
| expr_459 | ExprNode | (unique, 0x10000f43, 8) (unique, 0xcb00, 8) | — | — |
| stmt_460 | StmtNode | load | 0x658c30 | 230 |
| expr_461 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000f4b, 8) | — | — |
| stmt_462 | StmtNode | load | 0x658c30 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000f53, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x658c30 | 232 |
| expr_465 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x658c30 | 233 |
| expr_467 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x658c30 | 234 |
| expr_469 | ExprNode | (unique, 0x10000f4b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x658c30 | 235 |
| expr_471 | ExprNode | (unique, 0x10000f53, 8) (unique, 0xc400, 8) | — | — |
| stmt_472 | StmtNode | store | 0x658c40 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f5b, 8), (register, 0x5008, 8) | — | — |
| stmt_474 | StmtNode | store | 0x658c40 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f63, 8), (register, 0x5000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x658c40 | 238 |
| expr_477 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x29e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x658c40 | 239 |
| expr_479 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x29f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x658c40 | 240 |
| expr_481 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x29e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x658c40 | 241 |
| expr_483 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x29f, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x658c40 | 242 |
| expr_485 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x29e, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x658c40 | 243 |
| expr_487 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x29f, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x658c40 | 244 |
| expr_489 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x29e, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x658c40 | 245 |
| expr_491 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x29f, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x658c40 | 246 |
| expr_493 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x29e, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x658c40 | 247 |
| expr_495 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x29f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x658bf4 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 1 | 0x658bf4 | *((unique, 0x73e00, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7, 4) | exact |
| 2 | 0x658bf4 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x33, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x33, 4) | inferred |
| 3 | 0x658bf4 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x35, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x35, 4) | inferred |
| 4 | 0x658bf4 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x33, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x33, 4) | inferred |
| 5 | 0x658bf4 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x35, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x35, 4) | inferred |
| 6 | 0x658bf4 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x33, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x33, 4) | inferred |
| 7 | 0x658bf4 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x35, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x35, 4) | inferred |
| 8 | 0x658bf4 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x33, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x33, 4) | inferred |
| 9 | 0x658bf4 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x35, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x35, 4) | inferred |
| 10 | 0x658bf4 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x33, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x33, 4) | inferred |
| 11 | 0x658bf4 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x35, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x35, 4) | inferred |
| 12 | 0x658bf4 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x33, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x33, 4) | inferred |
| 13 | 0x658bf4 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x35, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x35, 4) | inferred |
| 14 | 0x658bf4 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x33, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x33, 4) | inferred |
| 15 | 0x658bf4 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x35, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x35, 4) | inferred |
| 16 | 0x658bf4 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x33, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x33, 4) | inferred |
| 17 | 0x658bf4 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x35, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x35, 4) | inferred |
| 18 | 0x658bf4 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x33, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x33, 4) | inferred |
| 19 | 0x658bf4 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x35, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x35, 4) | inferred |
| 20 | 0x658bf4 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x33, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x33, 4) | inferred |
| 21 | 0x658bf4 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x35, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x35, 4) | inferred |
| 22 | 0x658bf4 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x33, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x33, 4) | inferred |
| 23 | 0x658bf4 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x35, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x35, 4) | inferred |
| 24 | 0x658bf4 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x33, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x33, 4) | inferred |
| 25 | 0x658bf4 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x35, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x35, 4) | inferred |
| 26 | 0x658bf4 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x33, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x33, 4) | inferred |
| 27 | 0x658bf4 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x35, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x35, 4) | inferred |
| 28 | 0x658bf4 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x33, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x33, 4) | inferred |
| 29 | 0x658bf4 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x35, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x35, 4) | inferred |
| 30 | 0x658bf4 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x33, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x33, 4) | inferred |
| 31 | 0x658bf4 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x35, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x35, 4) | inferred |
| 32 | 0x658bf4 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x33, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x33, 4) | inferred |
| 33 | 0x658bf4 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x35, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x35, 4) | inferred |
| 34 | 0x658bf4 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x33, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x33, 4) | inferred |
| 35 | 0x658bf4 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x35, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x35, 4) | inferred |
| 36 | 0x658bf4 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x33, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x33, 4) | inferred |
| 37 | 0x658bf4 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x35, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x35, 4) | inferred |
| 38 | 0x658bf4 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x33, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x33, 4) | inferred |
| 39 | 0x658bf4 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x35, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x35, 4) | inferred |
| 40 | 0x658bf4 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x33, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x33, 4) | inferred |
| 41 | 0x658bf4 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x35, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x35, 4) | inferred |
| 42 | 0x658bf4 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x33, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x33, 4) | inferred |
| 43 | 0x658bf4 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x35, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x35, 4) | inferred |
| 44 | 0x658bf4 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x33, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x33, 4) | inferred |
| 45 | 0x658bf4 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x35, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x35, 4) | inferred |
| 46 | 0x658bf4 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x33, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x33, 4) | inferred |
| 47 | 0x658bf4 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x35, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x35, 4) | inferred |
| 48 | 0x658bf4 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x33, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x33, 4) | inferred |
| 49 | 0x658bf4 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x35, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x35, 4) | inferred |
| 50 | 0x658bf4 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x33, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x33, 4) | inferred |
| 51 | 0x658bf4 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x35, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x35, 4) | inferred |
| 52 | 0x658bf4 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x33, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x33, 4) | inferred |
| 53 | 0x658bf4 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x35, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x35, 4) | inferred |
| 54 | 0x658bf4 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x33, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x33, 4) | inferred |
| 55 | 0x658bf4 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x35, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x35, 4) | inferred |
| 56 | 0x658bf4 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x33, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x33, 4) | inferred |
| 57 | 0x658bf4 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x35, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x35, 4) | inferred |
| 58 | 0x658bf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 59 | 0x658bf4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 60 | 0x658bf8 | *((unique, 0x10000933, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000933, 8), (const, 0x0, 1) | exact |
| 61 | 0x658bf8 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x39, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x39, 4) | inferred |
| 62 | 0x658bf8 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x39, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x39, 4) | inferred |
| 63 | 0x658bf8 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x39, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x39, 4) | inferred |
| 64 | 0x658bf8 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x39, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x39, 4) | inferred |
| 65 | 0x658bf8 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x39, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x39, 4) | inferred |
| 66 | 0x658bf8 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x39, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x39, 4) | inferred |
| 67 | 0x658bf8 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x39, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x39, 4) | inferred |
| 68 | 0x658bf8 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x39, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x39, 4) | inferred |
| 69 | 0x658bf8 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x39, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x39, 4) | inferred |
| 70 | 0x658bf8 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x39, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x39, 4) | inferred |
| 71 | 0x658bf8 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x39, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x39, 4) | inferred |
| 72 | 0x658bf8 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x39, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x39, 4) | inferred |
| 73 | 0x658bf8 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x39, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x39, 4) | inferred |
| 74 | 0x658bf8 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x39, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x39, 4) | inferred |
| 75 | 0x658bf8 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x39, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x39, 4) | inferred |
| 76 | 0x658bf8 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x39, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x39, 4) | inferred |
| 77 | 0x658bf8 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x39, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x39, 4) | inferred |
| 78 | 0x658bf8 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x39, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x39, 4) | inferred |
| 79 | 0x658bf8 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x39, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x39, 4) | inferred |
| 80 | 0x658bf8 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x39, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x39, 4) | inferred |
| 81 | 0x658bf8 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x39, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x39, 4) | inferred |
| 82 | 0x658bf8 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x39, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x39, 4) | inferred |
| 83 | 0x658bf8 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x39, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x39, 4) | inferred |
| 84 | 0x658bf8 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x39, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x39, 4) | inferred |
| 85 | 0x658bf8 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x39, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x39, 4) | inferred |
| 86 | 0x658bf8 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x39, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x39, 4) | inferred |
| 87 | 0x658bf8 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x39, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x39, 4) | inferred |
| 88 | 0x658bf8 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x39, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x39, 4) | inferred |
| 89 | 0x658bf8 | (unique, 0x10000933, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000933, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x658bf8 | (unique, 0x1000093b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000093b, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 91 | 0x658bf8 | *((unique, 0x1000093b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000093b, 8), (const, 0x0, 1) | exact |
| 92 | 0x658bfc | (register, 0x4000, 8) = (ram, 0x32e950, 8)() | (register, 0x4000, 8) | (ram, 0x32e950, 8) | inferred |
| 93 | 0x658bfc | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x3b, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x3b, 4) | inferred |
| 94 | 0x658bfc | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x3b, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x3b, 4) | inferred |
| 95 | 0x658bfc | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x3b, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x3b, 4) | inferred |
| 96 | 0x658bfc | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x3b, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x3b, 4) | inferred |
| 97 | 0x658bfc | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x3b, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x3b, 4) | inferred |
| 98 | 0x658bfc | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x3b, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x3b, 4) | inferred |
| 99 | 0x658bfc | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x3b, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x3b, 4) | inferred |
| 100 | 0x658bfc | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x3b, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x3b, 4) | inferred |
| 101 | 0x658bfc | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x3b, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x3b, 4) | inferred |
| 102 | 0x658bfc | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x3b, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x3b, 4) | inferred |
| 103 | 0x658bfc | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x3b, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x3b, 4) | inferred |
| 104 | 0x658bfc | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x3b, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x3b, 4) | inferred |
| 105 | 0x658bfc | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x3b, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x3b, 4) | inferred |
| 106 | 0x658bfc | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x3b, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x3b, 4) | inferred |
| 107 | 0x658bfc | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x3b, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x3b, 4) | inferred |
| 108 | 0x658bfc | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x3b, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x3b, 4) | inferred |
| 109 | 0x658bfc | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x3b, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x3b, 4) | inferred |
| 110 | 0x658bfc | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x3b, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x3b, 4) | inferred |
| 111 | 0x658bfc | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x3b, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x3b, 4) | inferred |
| 112 | 0x658bfc | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x3b, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x3b, 4) | inferred |
| 113 | 0x658bfc | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x3b, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x3b, 4) | inferred |
| 114 | 0x658bfc | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x3b, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x3b, 4) | inferred |
| 115 | 0x658bfc | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x3b, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x3b, 4) | inferred |
| 116 | 0x658bfc | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x3b, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x3b, 4) | inferred |
| 117 | 0x658bfc | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x3b, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x3b, 4) | inferred |
| 118 | 0x658bfc | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x3b, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x3b, 4) | inferred |
| 119 | 0x658bfc | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x3b, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x3b, 4) | inferred |
| 120 | 0x658bfc | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x3b, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x3b, 4) | inferred |
| 121 | 0x658c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000f1b, 8) | exact |
| 122 | 0x658c00 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 123 | 0x658c00 | (unique, 0x10000f1b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000f1b, 8) | (unique, 0xc200, 8) | inferred |
| 124 | 0x658c08 | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 125 | 0x658c10 | *((unique, 0x10000f23, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f23, 8), (register, 0x4040, 8) | exact |
| 126 | 0x658c10 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x43, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x43, 4) | inferred |
| 127 | 0x658c10 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x43, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x43, 4) | inferred |
| 128 | 0x658c10 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x43, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x43, 4) | inferred |
| 129 | 0x658c10 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x43, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x43, 4) | inferred |
| 130 | 0x658c10 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x43, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x43, 4) | inferred |
| 131 | 0x658c10 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x43, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x43, 4) | inferred |
| 132 | 0x658c10 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x43, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x43, 4) | inferred |
| 133 | 0x658c10 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x43, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x43, 4) | inferred |
| 134 | 0x658c10 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x43, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x43, 4) | inferred |
| 135 | 0x658c10 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x43, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x43, 4) | inferred |
| 136 | 0x658c10 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x43, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x43, 4) | inferred |
| 137 | 0x658c10 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x43, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x43, 4) | inferred |
| 138 | 0x658c10 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x43, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x43, 4) | inferred |
| 139 | 0x658c10 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x43, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x43, 4) | inferred |
| 140 | 0x658c10 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x43, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x43, 4) | inferred |
| 141 | 0x658c10 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x43, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x43, 4) | inferred |
| 142 | 0x658c10 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x43, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x43, 4) | inferred |
| 143 | 0x658c10 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x43, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x43, 4) | inferred |
| 144 | 0x658c10 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x43, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x43, 4) | inferred |
| 145 | 0x658c10 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x43, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x43, 4) | inferred |
| 146 | 0x658c10 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x43, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x43, 4) | inferred |
| 147 | 0x658c10 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x43, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x43, 4) | inferred |
| 148 | 0x658c10 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x43, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x43, 4) | inferred |
| 149 | 0x658c10 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x43, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x43, 4) | inferred |
| 150 | 0x658c10 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x43, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x43, 4) | inferred |
| 151 | 0x658c10 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x43, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x43, 4) | inferred |
| 152 | 0x658c10 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x43, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x43, 4) | inferred |
| 153 | 0x658c10 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x43, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x43, 4) | inferred |
| 154 | 0x658c10 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x658c10 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 156 | 0x658c10 | (unique, 0x10000f23, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000f23, 8) | (unique, 0xc200, 8) | inferred |
| 157 | 0x658c14 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000f2b, 8) | exact |
| 158 | 0x658c14 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000f33, 8) | exact |
| 159 | 0x658c14 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 160 | 0x658c14 | (unique, 0x1000001b, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 161 | 0x658c14 | (unique, 0x10000f2b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000f2b, 8) | (unique, 0x1000001b, 8) | inferred |
| 162 | 0x658c14 | (unique, 0x10000f33, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000f33, 8) | (unique, 0xc400, 8) | inferred |
| 163 | 0x658c20 | (register, 0x40b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 164 | 0x658c24 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcabcf4, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xcabcf4, 8) | inferred |
| 165 | 0x658c28 | (register, 0x40c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 166 | 0x658c2c | *((unique, 0x10000f3b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f3b, 8), (register, 0x5008, 8) | exact |
| 167 | 0x658c2c | *((unique, 0x10000f43, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f43, 8), (register, 0x5000, 8) | exact |
| 168 | 0x658c2c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x29b, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x29b, 4) | inferred |
| 169 | 0x658c2c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x29c, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x29c, 4) | inferred |
| 170 | 0x658c2c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x29b, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x29b, 4) | inferred |
| 171 | 0x658c2c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x29c, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x29c, 4) | inferred |
| 172 | 0x658c2c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x29b, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x29b, 4) | inferred |
| 173 | 0x658c2c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x29c, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x29c, 4) | inferred |
| 174 | 0x658c2c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x29b, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x29b, 4) | inferred |
| 175 | 0x658c2c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x29c, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x29c, 4) | inferred |
| 176 | 0x658c2c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x29b, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x29b, 4) | inferred |
| 177 | 0x658c2c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x29c, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x29c, 4) | inferred |
| 178 | 0x658c2c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x29b, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x29b, 4) | inferred |
| 179 | 0x658c2c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x29c, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x29c, 4) | inferred |
| 180 | 0x658c2c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x29b, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x29b, 4) | inferred |
| 181 | 0x658c2c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x29c, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x29c, 4) | inferred |
| 182 | 0x658c2c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x29b, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x29b, 4) | inferred |
| 183 | 0x658c2c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x29c, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x29c, 4) | inferred |
| 184 | 0x658c2c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x29b, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x29b, 4) | inferred |
| 185 | 0x658c2c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x29c, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x29c, 4) | inferred |
| 186 | 0x658c2c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x29b, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x29b, 4) | inferred |
| 187 | 0x658c2c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x29c, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x29c, 4) | inferred |
| 188 | 0x658c2c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x29b, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x29b, 4) | inferred |
| 189 | 0x658c2c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x29c, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x29c, 4) | inferred |
| 190 | 0x658c2c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x29b, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x29b, 4) | inferred |
| 191 | 0x658c2c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x29c, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x29c, 4) | inferred |
| 192 | 0x658c2c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x29b, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x29b, 4) | inferred |
| 193 | 0x658c2c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x29c, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x29c, 4) | inferred |
| 194 | 0x658c2c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x29b, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x29b, 4) | inferred |
| 195 | 0x658c2c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x29c, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x29c, 4) | inferred |
| 196 | 0x658c2c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x29b, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x29b, 4) | inferred |
| 197 | 0x658c2c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x29c, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x29c, 4) | inferred |
| 198 | 0x658c2c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x29b, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x29b, 4) | inferred |
| 199 | 0x658c2c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x29c, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x29c, 4) | inferred |
| 200 | 0x658c2c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x29b, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x29b, 4) | inferred |
| 201 | 0x658c2c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x29c, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x29c, 4) | inferred |
| 202 | 0x658c2c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x29b, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x29b, 4) | inferred |
| 203 | 0x658c2c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x29c, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x29c, 4) | inferred |
| 204 | 0x658c2c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x29b, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x29b, 4) | inferred |
| 205 | 0x658c2c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x29c, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x29c, 4) | inferred |
| 206 | 0x658c2c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x29b, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x29b, 4) | inferred |
| 207 | 0x658c2c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x29c, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x29c, 4) | inferred |
| 208 | 0x658c2c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x29b, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x29b, 4) | inferred |
| 209 | 0x658c2c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x29c, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x29c, 4) | inferred |
| 210 | 0x658c2c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x29b, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x29b, 4) | inferred |
| 211 | 0x658c2c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x29c, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x29c, 4) | inferred |
| 212 | 0x658c2c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x29b, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x29b, 4) | inferred |
| 213 | 0x658c2c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x29c, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x29c, 4) | inferred |
| 214 | 0x658c2c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x29b, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x29b, 4) | inferred |
| 215 | 0x658c2c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x29c, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x29c, 4) | inferred |
| 216 | 0x658c2c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x29b, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x29b, 4) | inferred |
| 217 | 0x658c2c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x29c, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x29c, 4) | inferred |
| 218 | 0x658c2c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x29b, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x29b, 4) | inferred |
| 219 | 0x658c2c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x29c, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x29c, 4) | inferred |
| 220 | 0x658c2c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x29b, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x29b, 4) | inferred |
| 221 | 0x658c2c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x29c, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x29c, 4) | inferred |
| 222 | 0x658c2c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x29b, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x29b, 4) | inferred |
| 223 | 0x658c2c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x29c, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x29c, 4) | inferred |
| 224 | 0x658c2c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 225 | 0x658c2c | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 226 | 0x658c2c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 227 | 0x658c2c | (unique, 0x10000063, 8) = ptradd((unique, 0x10000123, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000123, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 228 | 0x658c2c | (unique, 0x10000f3b, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10000f3b, 8) | (unique, 0x10000063, 8) | inferred |
| 229 | 0x658c2c | (unique, 0x10000f43, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000f43, 8) | (unique, 0xcb00, 8) | inferred |
| 230 | 0x658c30 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000f4b, 8) | exact |
| 231 | 0x658c30 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000f53, 8) | exact |
| 232 | 0x658c30 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 233 | 0x658c30 | (unique, 0x10000023, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 234 | 0x658c30 | (unique, 0x10000f4b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000f4b, 8) | (unique, 0x10000023, 8) | inferred |
| 235 | 0x658c30 | (unique, 0x10000f53, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000f53, 8) | (unique, 0xc400, 8) | inferred |
| 236 | 0x658c40 | *((unique, 0x10000f5b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f5b, 8), (register, 0x5008, 8) | exact |
| 237 | 0x658c40 | *((unique, 0x10000f63, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f63, 8), (register, 0x5000, 8) | exact |
| 238 | 0x658c40 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x29e, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x29e, 4) | inferred |
| 239 | 0x658c40 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x29f, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x29f, 4) | inferred |
| 240 | 0x658c40 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x29e, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x29e, 4) | inferred |
| 241 | 0x658c40 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x29f, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x29f, 4) | inferred |
| 242 | 0x658c40 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x29e, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x29e, 4) | inferred |
| 243 | 0x658c40 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x29f, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x29f, 4) | inferred |
| 244 | 0x658c40 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x29e, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x29e, 4) | inferred |
| 245 | 0x658c40 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x29f, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x29f, 4) | inferred |
| 246 | 0x658c40 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x29e, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x29e, 4) | inferred |
| 247 | 0x658c40 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x29f, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x29f, 4) | inferred |
| 248 | 0x658c40 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x29e, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x29e, 4) | inferred |
| 249 | 0x658c40 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x29f, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x29f, 4) | inferred |
| 250 | 0x658c40 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x29e, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x29e, 4) | inferred |
| 251 | 0x658c40 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x29f, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x29f, 4) | inferred |
| 252 | 0x658c40 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x29e, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x29e, 4) | inferred |
| 253 | 0x658c40 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x29f, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x29f, 4) | inferred |
| 254 | 0x658c40 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x29e, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x29e, 4) | inferred |
| 255 | 0x658c40 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x29f, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x29f, 4) | inferred |
| 256 | 0x658c40 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x29e, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x29e, 4) | inferred |
| 257 | 0x658c40 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x29f, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x29f, 4) | inferred |
| 258 | 0x658c40 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x29e, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x29e, 4) | inferred |
| 259 | 0x658c40 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x29f, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x29f, 4) | inferred |
| 260 | 0x658c40 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x29e, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x29e, 4) | inferred |
| 261 | 0x658c40 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x29f, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x29f, 4) | inferred |
| 262 | 0x658c40 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x29e, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x29e, 4) | inferred |
| 263 | 0x658c40 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x29f, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x29f, 4) | inferred |
| 264 | 0x658c40 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x29e, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x29e, 4) | inferred |
| 265 | 0x658c40 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x29f, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x29f, 4) | inferred |
| 266 | 0x658c40 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x29e, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x29e, 4) | inferred |
| 267 | 0x658c40 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x29f, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x29f, 4) | inferred |
| 268 | 0x658c40 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x29e, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x29e, 4) | inferred |
| 269 | 0x658c40 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x29f, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x29f, 4) | inferred |
| 270 | 0x658c40 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x29e, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x29e, 4) | inferred |
| 271 | 0x658c40 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x29f, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x29f, 4) | inferred |
| 272 | 0x658c40 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x29e, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x29e, 4) | inferred |
| 273 | 0x658c40 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x29f, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x29f, 4) | inferred |
| 274 | 0x658c40 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x29e, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x29e, 4) | inferred |
| 275 | 0x658c40 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x29f, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x29f, 4) | inferred |
| 276 | 0x658c40 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x29e, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x29e, 4) | inferred |
| 277 | 0x658c40 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x29f, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x29f, 4) | inferred |
| 278 | 0x658c40 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x29e, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x29e, 4) | inferred |
| 279 | 0x658c40 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x29f, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x29f, 4) | inferred |
| 280 | 0x658c40 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x29e, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x29e, 4) | inferred |
| 281 | 0x658c40 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x29f, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x29f, 4) | inferred |
| 282 | 0x658c40 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x29e, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x29e, 4) | inferred |
| 283 | 0x658c40 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x29f, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x29f, 4) | inferred |
| 284 | 0x658c40 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x29e, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x29e, 4) | inferred |
| 285 | 0x658c40 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x29f, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x29f, 4) | inferred |
| 286 | 0x658c40 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x29e, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x29e, 4) | inferred |
| 287 | 0x658c40 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x29f, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x29f, 4) | inferred |
| 288 | 0x658c40 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x29e, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x29e, 4) | inferred |
| 289 | 0x658c40 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x29f, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x29f, 4) | inferred |
| 290 | 0x658c40 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x29e, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x29e, 4) | inferred |
| 291 | 0x658c40 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x29f, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x29f, 4) | inferred |
| 292 | 0x658c40 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x29e, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x29e, 4) | inferred |
| 293 | 0x658c40 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x29f, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x29f, 4) | inferred |
| 294 | 0x658c40 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 295 | 0x658c40 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 296 | 0x658c40 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000143, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000143, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 297 | 0x658c40 | (unique, 0x1000006b, 8) = ptradd((unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 298 | 0x658c40 | (unique, 0x10000f5b, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x10000f5b, 8) | (unique, 0x1000006b, 8) | inferred |
| 299 | 0x658c40 | (unique, 0x10000f63, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000f63, 8) | (unique, 0xcb00, 8) | inferred |
| 300 | 0x658c44 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000f6b, 8) | exact |
| 301 | 0x658c44 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000f73, 8) | exact |
| 302 | 0x658c44 | (unique, 0x1000002b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 303 | 0x658c44 | (unique, 0x10000f6b, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000f6b, 8) | (unique, 0x1000002b, 8) | inferred |
| 304 | 0x658c44 | (unique, 0x10000f73, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f73, 8) | (register, 0x4000, 8) | inferred |
| 305 | 0x658c48 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 306 | 0x658c4c | (register, 0x40c8, 8) = copy((const, 0x8, 8)) | (register, 0x40c8, 8) | (const, 0x8, 8) | inferred |
| 307 | 0x658c60 | *((unique, 0x10000f7b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f7b, 8), (register, 0x5008, 8) | exact |
| 308 | 0x658c60 | *((unique, 0x10000f83, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f83, 8), (register, 0x5000, 8) | exact |
| 309 | 0x658c60 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x2a1, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x2a1, 4) | inferred |
| 310 | 0x658c60 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x2a2, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x2a2, 4) | inferred |
| 311 | 0x658c60 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x2a1, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x2a1, 4) | inferred |
| 312 | 0x658c60 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x2a2, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x2a2, 4) | inferred |
| 313 | 0x658c60 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x2a1, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x2a1, 4) | inferred |
| 314 | 0x658c60 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x2a2, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x2a2, 4) | inferred |
| 315 | 0x658c60 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x2a1, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x2a1, 4) | inferred |
| 316 | 0x658c60 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x2a2, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x2a2, 4) | inferred |
| 317 | 0x658c60 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x2a1, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x2a1, 4) | inferred |
| 318 | 0x658c60 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x2a2, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x2a2, 4) | inferred |
| 319 | 0x658c60 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x2a1, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x2a1, 4) | inferred |
| 320 | 0x658c60 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x2a2, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x2a2, 4) | inferred |
| 321 | 0x658c60 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x2a1, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x2a1, 4) | inferred |
| 322 | 0x658c60 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x2a2, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x2a2, 4) | inferred |
| 323 | 0x658c60 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x2a1, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x2a1, 4) | inferred |
| 324 | 0x658c60 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x2a2, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x2a2, 4) | inferred |
| 325 | 0x658c60 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x2a1, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x2a1, 4) | inferred |
| 326 | 0x658c60 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x2a2, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x2a2, 4) | inferred |
| 327 | 0x658c60 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x2a1, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x2a1, 4) | inferred |
| 328 | 0x658c60 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x2a2, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x2a2, 4) | inferred |
| 329 | 0x658c60 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x2a1, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x2a1, 4) | inferred |
| 330 | 0x658c60 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x2a2, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x2a2, 4) | inferred |
| 331 | 0x658c60 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x2a1, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x2a1, 4) | inferred |
| 332 | 0x658c60 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x2a2, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x2a2, 4) | inferred |
| 333 | 0x658c60 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x2a1, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x2a1, 4) | inferred |
| 334 | 0x658c60 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x2a2, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x2a2, 4) | inferred |
| 335 | 0x658c60 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x2a1, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x2a1, 4) | inferred |
| 336 | 0x658c60 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x2a2, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x2a2, 4) | inferred |
| 337 | 0x658c60 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x2a1, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x2a1, 4) | inferred |
| 338 | 0x658c60 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x2a2, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x2a2, 4) | inferred |
| 339 | 0x658c60 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x2a1, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x2a1, 4) | inferred |
| 340 | 0x658c60 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x2a2, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x2a2, 4) | inferred |
| 341 | 0x658c60 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x2a1, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x2a1, 4) | inferred |
| 342 | 0x658c60 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x2a2, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x2a2, 4) | inferred |
| 343 | 0x658c60 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x2a1, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x2a1, 4) | inferred |
| 344 | 0x658c60 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x2a2, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x2a2, 4) | inferred |
| 345 | 0x658c60 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x2a1, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x2a1, 4) | inferred |
| 346 | 0x658c60 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x2a2, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x2a2, 4) | inferred |
| 347 | 0x658c60 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x2a1, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x2a1, 4) | inferred |
| 348 | 0x658c60 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x2a2, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x2a2, 4) | inferred |
| 349 | 0x658c60 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x2a1, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x2a1, 4) | inferred |
| 350 | 0x658c60 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x2a2, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x2a2, 4) | inferred |
| 351 | 0x658c60 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x2a1, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x2a1, 4) | inferred |
| 352 | 0x658c60 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x2a2, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x2a2, 4) | inferred |
| 353 | 0x658c60 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x2a1, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x2a1, 4) | inferred |
| 354 | 0x658c60 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x2a2, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x2a2, 4) | inferred |
| 355 | 0x658c60 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x2a1, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x2a1, 4) | inferred |
| 356 | 0x658c60 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x2a2, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x2a2, 4) | inferred |
| 357 | 0x658c60 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x2a1, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x2a1, 4) | inferred |
| 358 | 0x658c60 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x2a2, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x2a2, 4) | inferred |
| 359 | 0x658c60 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x2a1, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x2a1, 4) | inferred |
| 360 | 0x658c60 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x2a2, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x2a2, 4) | inferred |
| 361 | 0x658c60 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x2a1, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x2a1, 4) | inferred |
| 362 | 0x658c60 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x2a2, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x2a2, 4) | inferred |
| 363 | 0x658c60 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x2a1, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x2a1, 4) | inferred |
| 364 | 0x658c60 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x2a2, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x2a2, 4) | inferred |
| 365 | 0x658c60 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 366 | 0x658c60 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 367 | 0x658c60 | (unique, 0x10000073, 8) = ptradd((unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 368 | 0x658c60 | (unique, 0x10000eeb, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000eeb, 8) | (register, 0x40a8, 8) | inferred |
| 369 | 0x658c60 | (unique, 0x10000efb, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000efb, 8) | (register, 0x40b8, 8) | inferred |
| 370 | 0x658c60 | (unique, 0x10000f0b, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000f0b, 8) | (register, 0x40c0, 8) | inferred |
| 371 | 0x658c60 | (unique, 0x10000f7b, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000f7b, 8) | (unique, 0x10000073, 8) | inferred |
| 372 | 0x658c60 | (unique, 0x10000f83, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000f83, 8) | (unique, 0xcb00, 8) | inferred |
| 373 | 0x658c64 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x658c64 | (register, 0x40a8, 8) = phi((unique, 0x10000eeb, 8), (unique, 0x10000ef3, 8)) | (register, 0x40a8, 8) | (unique, 0x10000eeb, 8), (unique, 0x10000ef3, 8) | inferred |
| 375 | 0x658c64 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x658c64 | (register, 0x40b8, 8) = phi((unique, 0x10000efb, 8), (unique, 0x10000f03, 8)) | (register, 0x40b8, 8) | (unique, 0x10000efb, 8), (unique, 0x10000f03, 8) | inferred |
| 377 | 0x658c64 | (register, 0x40c0, 8) = phi((unique, 0x10000f0b, 8), (unique, 0x10000f13, 8)) | (register, 0x40c0, 8) | (unique, 0x10000f0b, 8), (unique, 0x10000f13, 8) | inferred |
| 378 | 0x658c64 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 379 | 0x658c64 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 380 | 0x658c64 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 381 | 0x658c64 | (ram, 0xcaba02, 1) = phi((ram, 0xcaba02, 1), (ram, 0xcaba02, 1)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (ram, 0xcaba02, 1) | inferred |
| 382 | 0x658c64 | (ram, 0xcaba03, 1) = phi((ram, 0xcaba03, 1), (ram, 0xcaba03, 1)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (ram, 0xcaba03, 1) | inferred |
| 383 | 0x658c64 | (ram, 0xcaba04, 1) = phi((ram, 0xcaba04, 1), (ram, 0xcaba04, 1)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (ram, 0xcaba04, 1) | inferred |
| 384 | 0x658c64 | (ram, 0xcaba05, 1) = phi((ram, 0xcaba05, 1), (ram, 0xcaba05, 1)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (ram, 0xcaba05, 1) | inferred |
| 385 | 0x658c64 | (ram, 0xcaba06, 1) = phi((ram, 0xcaba06, 1), (ram, 0xcaba06, 1)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (ram, 0xcaba06, 1) | inferred |
| 386 | 0x658c64 | (ram, 0xcaba07, 1) = phi((ram, 0xcaba07, 1), (ram, 0xcaba07, 1)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (ram, 0xcaba07, 1) | inferred |
| 387 | 0x658c64 | (ram, 0xcaba08, 1) = phi((ram, 0xcaba08, 1), (ram, 0xcaba08, 1)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (ram, 0xcaba08, 1) | inferred |
| 388 | 0x658c64 | (ram, 0xcaba09, 1) = phi((ram, 0xcaba09, 1), (ram, 0xcaba09, 1)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (ram, 0xcaba09, 1) | inferred |
| 389 | 0x658c64 | (ram, 0xcaba0a, 1) = phi((ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1) | inferred |
| 390 | 0x658c64 | (ram, 0xcaba0b, 1) = phi((ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1) | inferred |
| 391 | 0x658c64 | (ram, 0xcaba0c, 1) = phi((ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1) | inferred |
| 392 | 0x658c64 | (ram, 0xcaba0d, 1) = phi((ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1) | inferred |
| 393 | 0x658c64 | (ram, 0xcaba0e, 1) = phi((ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1) | inferred |
| 394 | 0x658c64 | (ram, 0xcaba0f, 1) = phi((ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1) | inferred |
| 395 | 0x658c64 | (ram, 0xcaba10, 1) = phi((ram, 0xcaba10, 1), (ram, 0xcaba10, 1)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (ram, 0xcaba10, 1) | inferred |
| 396 | 0x658c64 | (ram, 0xcaba11, 1) = phi((ram, 0xcaba11, 1), (ram, 0xcaba11, 1)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (ram, 0xcaba11, 1) | inferred |
| 397 | 0x658c64 | (ram, 0xcaba12, 1) = phi((ram, 0xcaba12, 1), (ram, 0xcaba12, 1)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (ram, 0xcaba12, 1) | inferred |
| 398 | 0x658c64 | (ram, 0xcaba13, 1) = phi((ram, 0xcaba13, 1), (ram, 0xcaba13, 1)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (ram, 0xcaba13, 1) | inferred |
| 399 | 0x658c64 | (ram, 0xcaba14, 1) = phi((ram, 0xcaba14, 1), (ram, 0xcaba14, 1)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (ram, 0xcaba14, 1) | inferred |
| 400 | 0x658c64 | (ram, 0xcaba15, 1) = phi((ram, 0xcaba15, 1), (ram, 0xcaba15, 1)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (ram, 0xcaba15, 1) | inferred |
| 401 | 0x658c64 | (ram, 0xcaba16, 1) = phi((ram, 0xcaba16, 1), (ram, 0xcaba16, 1)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (ram, 0xcaba16, 1) | inferred |
| 402 | 0x658c64 | (ram, 0xcaba17, 1) = phi((ram, 0xcaba17, 1), (ram, 0xcaba17, 1)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (ram, 0xcaba17, 1) | inferred |
| 403 | 0x658c64 | (ram, 0xcaba18, 1) = phi((ram, 0xcaba18, 1), (ram, 0xcaba18, 1)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (ram, 0xcaba18, 1) | inferred |
| 404 | 0x658c64 | (ram, 0xcaba19, 1) = phi((ram, 0xcaba19, 1), (ram, 0xcaba19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (ram, 0xcaba19, 1) | inferred |
| 405 | 0x658c64 | (ram, 0xcaba1a, 1) = phi((ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1) | inferred |
| 406 | 0x658c64 | (ram, 0xcaba1b, 1) = phi((ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1) | inferred |
| 407 | 0x658c70 | *((unique, 0x10000943, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000943, 8), (const, 0xff, 1) | exact |
| 408 | 0x658c70 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x72, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x72, 4) | inferred |
| 409 | 0x658c70 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x72, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x72, 4) | inferred |
| 410 | 0x658c70 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x72, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x72, 4) | inferred |
| 411 | 0x658c70 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x72, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x72, 4) | inferred |
| 412 | 0x658c70 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x72, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x72, 4) | inferred |
| 413 | 0x658c70 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x72, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x72, 4) | inferred |
| 414 | 0x658c70 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x72, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x72, 4) | inferred |
| 415 | 0x658c70 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x72, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x72, 4) | inferred |
| 416 | 0x658c70 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x72, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x72, 4) | inferred |
| 417 | 0x658c70 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x72, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x72, 4) | inferred |
| 418 | 0x658c70 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x72, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x72, 4) | inferred |
| 419 | 0x658c70 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x72, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x72, 4) | inferred |
| 420 | 0x658c70 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x72, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x72, 4) | inferred |
| 421 | 0x658c70 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x72, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x72, 4) | inferred |
| 422 | 0x658c70 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x72, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x72, 4) | inferred |
| 423 | 0x658c70 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x72, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x72, 4) | inferred |
| 424 | 0x658c70 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x72, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x72, 4) | inferred |
| 425 | 0x658c70 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x72, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x72, 4) | inferred |
| 426 | 0x658c70 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x72, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x72, 4) | inferred |
| 427 | 0x658c70 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x72, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x72, 4) | inferred |
| 428 | 0x658c70 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x72, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x72, 4) | inferred |
| 429 | 0x658c70 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x72, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x72, 4) | inferred |
| 430 | 0x658c70 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x72, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x72, 4) | inferred |
| 431 | 0x658c70 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x72, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x72, 4) | inferred |
| 432 | 0x658c70 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x72, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x72, 4) | inferred |
| 433 | 0x658c70 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x72, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x72, 4) | inferred |
| 434 | 0x658c70 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x72, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x72, 4) | inferred |
| 435 | 0x658c70 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x72, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x72, 4) | inferred |
| 436 | 0x658c70 | (unique, 0x10000f93, 8) = (unique, 0x10000f8b, 8) + (const, 0x10, 8) | (unique, 0x10000f93, 8) | (unique, 0x10000f8b, 8), (const, 0x10, 8) | exact |
| 437 | 0x658c70 | (unique, 0x10000fa3, 8) = (unique, 0x10000f9b, 8) + (const, 0x11, 8) | (unique, 0x10000fa3, 8) | (unique, 0x10000f9b, 8), (const, 0x11, 8) | exact |
| 438 | 0x658c70 | (unique, 0x10000fb3, 8) = (unique, 0x10000fab, 8) + (const, 0x12, 8) | (unique, 0x10000fb3, 8) | (unique, 0x10000fab, 8), (const, 0x12, 8) | exact |
| 439 | 0x658c70 | (unique, 0x10000fc3, 8) = (unique, 0x10000fbb, 8) + (const, 0x13, 8) | (unique, 0x10000fc3, 8) | (unique, 0x10000fbb, 8), (const, 0x13, 8) | exact |
| 440 | 0x658c70 | *((unique, 0x1000094b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000094b, 8), (const, 0xff, 1) | exact |
| 441 | 0x658c70 | *((unique, 0x10000953, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000953, 8), (const, 0xff, 1) | exact |
| 442 | 0x658c70 | *((unique, 0x1000095b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000095b, 8), (const, 0xff, 1) | exact |
| 443 | 0x658c70 | (unique, 0x10000f8b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000f8b, 8) | (register, 0x40b0, 8) | inferred |
| 444 | 0x658c70 | (unique, 0x10000943, 8) = cast((unique, 0x10000f93, 8)) | (unique, 0x10000943, 8) | (unique, 0x10000f93, 8) | inferred |
| 445 | 0x658c70 | (unique, 0x10000f9b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000f9b, 8) | (register, 0x40b0, 8) | inferred |
| 446 | 0x658c70 | (unique, 0x1000094b, 8) = cast((unique, 0x10000fa3, 8)) | (unique, 0x1000094b, 8) | (unique, 0x10000fa3, 8) | inferred |
| 447 | 0x658c70 | (unique, 0x10000fab, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fab, 8) | (register, 0x40b0, 8) | inferred |
| 448 | 0x658c70 | (unique, 0x10000953, 8) = cast((unique, 0x10000fb3, 8)) | (unique, 0x10000953, 8) | (unique, 0x10000fb3, 8) | inferred |
| 449 | 0x658c70 | (unique, 0x10000fbb, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fbb, 8) | (register, 0x40b0, 8) | inferred |
| 450 | 0x658c70 | (unique, 0x1000095b, 8) = cast((unique, 0x10000fc3, 8)) | (unique, 0x1000095b, 8) | (unique, 0x10000fc3, 8) | inferred |
| 451 | 0x658c74 | *((unique, 0x10000963, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000963, 8), (const, 0xff, 1) | exact |
| 452 | 0x658c74 | *((unique, 0x100009a3, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100009a3, 8), (const, 0xff, 1) | exact |
| 453 | 0x658c74 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x76, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x76, 4) | inferred |
| 454 | 0x658c74 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x78, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x78, 4) | inferred |
| 455 | 0x658c74 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x76, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x76, 4) | inferred |
| 456 | 0x658c74 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x78, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x78, 4) | inferred |
| 457 | 0x658c74 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x76, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x76, 4) | inferred |
| 458 | 0x658c74 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x78, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x78, 4) | inferred |
| 459 | 0x658c74 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x76, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x76, 4) | inferred |
| 460 | 0x658c74 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x78, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x78, 4) | inferred |
| 461 | 0x658c74 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x76, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x76, 4) | inferred |
| 462 | 0x658c74 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x78, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x78, 4) | inferred |
| 463 | 0x658c74 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x76, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x76, 4) | inferred |
| 464 | 0x658c74 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x78, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x78, 4) | inferred |
| 465 | 0x658c74 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x76, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x76, 4) | inferred |
| 466 | 0x658c74 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x78, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x78, 4) | inferred |
| 467 | 0x658c74 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x76, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x76, 4) | inferred |
| 468 | 0x658c74 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x78, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x78, 4) | inferred |
| 469 | 0x658c74 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x76, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x76, 4) | inferred |
| 470 | 0x658c74 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x78, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x78, 4) | inferred |
| 471 | 0x658c74 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x76, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x76, 4) | inferred |
| 472 | 0x658c74 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x78, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x78, 4) | inferred |
| 473 | 0x658c74 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x76, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x76, 4) | inferred |
| 474 | 0x658c74 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x78, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x78, 4) | inferred |
| 475 | 0x658c74 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x76, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x76, 4) | inferred |
| 476 | 0x658c74 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x78, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x78, 4) | inferred |
| 477 | 0x658c74 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x76, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x76, 4) | inferred |
| 478 | 0x658c74 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x78, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x78, 4) | inferred |
| 479 | 0x658c74 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x76, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x76, 4) | inferred |
| 480 | 0x658c74 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x78, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x78, 4) | inferred |
| 481 | 0x658c74 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x76, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x76, 4) | inferred |
| 482 | 0x658c74 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x78, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x78, 4) | inferred |
| 483 | 0x658c74 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x76, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x76, 4) | inferred |
| 484 | 0x658c74 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x78, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x78, 4) | inferred |
| 485 | 0x658c74 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x76, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x76, 4) | inferred |
| 486 | 0x658c74 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x78, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x78, 4) | inferred |
| 487 | 0x658c74 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x76, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x76, 4) | inferred |
| 488 | 0x658c74 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x78, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x78, 4) | inferred |
| 489 | 0x658c74 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x76, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x76, 4) | inferred |
| 490 | 0x658c74 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x78, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x78, 4) | inferred |
| 491 | 0x658c74 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x76, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x76, 4) | inferred |
| 492 | 0x658c74 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x78, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x78, 4) | inferred |
| 493 | 0x658c74 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x76, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x76, 4) | inferred |
| 494 | 0x658c74 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x78, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x78, 4) | inferred |
| 495 | 0x658c74 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x76, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x76, 4) | inferred |
| 496 | 0x658c74 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x78, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x78, 4) | inferred |
| 497 | 0x658c74 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x76, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x76, 4) | inferred |
| 498 | 0x658c74 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x78, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x78, 4) | inferred |
| 499 | 0x658c74 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x76, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x76, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x658bcc\n0x658c60"]
    BB1["Block 1\n0x658c64\n0x658cd0"]
    BB2["Block 2\n0x658cd4\n0x658f18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658bcc | 0x658c60 | 0 | 1 |
| 1 | 0x658c64 | 0x658cd0 | 2 | 2 |
| 2 | 0x658cd4 | 0x658f18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x658bcc\n0x658c63"]
    BB1["Block 1\n0x658c64\n0x658cd3"]
    BB2["Block 2\n0x658cd4\n0x658f1b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x658bcc | 0x658c63 | 38 |
| 1 | 0x658c64 | 0x658cd3 | 28 |
| 2 | 0x658cd4 | 0x658f1b | 146 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | HardwareClientHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000933, 8) |
| global_write | addr: (unique, 0x1000093b, 8) |
| call_arg | callee: (ram, 0x32e950, 8) |
| global_write | addr: (unique, 0x10000f23, 8) |
| global_write | addr: (unique, 0x10000f3b, 8) |
| global_write | addr: (unique, 0x10000f43, 8) |
| global_write | addr: (unique, 0x10000f5b, 8) |
| global_write | addr: (unique, 0x10000f63, 8) |
| global_write | addr: (unique, 0x10000f7b, 8) |
| global_write | addr: (unique, 0x10000f83, 8) |
| global_write | addr: (unique, 0x10000943, 8) |
| global_write | addr: (unique, 0x1000094b, 8) |
| global_write | addr: (unique, 0x10000953, 8) |
| global_write | addr: (unique, 0x1000095b, 8) |
| global_write | addr: (unique, 0x10000963, 8) |
| global_write | addr: (unique, 0x100009a3, 8) |
| global_write | addr: (unique, 0x1000096b, 8) |
| global_write | addr: (unique, 0x10000973, 8) |
| global_write | addr: (unique, 0x1000097b, 8) |
| global_write | addr: (unique, 0x10000983, 8) |
| global_write | addr: (unique, 0x1000098b, 8) |
| global_write | addr: (unique, 0x10000993, 8) |
| global_write | addr: (unique, 0x1000099b, 8) |
| global_write | addr: (unique, 0x100009ab, 8) |
| global_write | addr: (unique, 0x100009b3, 8) |
| global_write | addr: (unique, 0x100009bb, 8) |
| global_write | addr: (unique, 0x100009c3, 8) |
| global_write | addr: (unique, 0x100009cb, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    GetFullFavoriteRadioStationList_callee["GetFullFavoriteRadioStationList"]
    Initialise -->|"call"| GetFullFavoriteRadioStationList_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Initialise -->|"call"| GetRandomNumberInRange_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAudioEngine` | `0x6586f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFullFavoriteRadioStationList` | `CStats` | `0x32e950` | `0x658bfc` | No | Yes | GetFullFavoriteRadioStationList |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x658c80` | No | Yes | memset |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x658ce0` | No | Yes | GetRandomNumberInRange |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x658cf0` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x658cf0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b538` | — | — | INDIRECTION | No | Yes |
| `0x8dc340` | — | — | DATA | No | Yes |
| `0x658778` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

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

