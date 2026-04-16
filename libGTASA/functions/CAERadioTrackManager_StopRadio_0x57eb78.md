# Function: `StopRadio`

> **Qualified Name:** `CAERadioTrackManager::StopRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57eb78` |
| **Signature** | `void StopRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 338 |
| **Body Range** | `0x57eb78` .. `0x57f0bf` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:962
DWARF DIE: 8e1c44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57eb78
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StopRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AERadioTrackManager.cpp:962
   DWARF DIE: 8e1c44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopRadio(CAERadioTrackManager * this, tVehicleAudioSettings *
   pSettings, Bool8 bForceStop) */

void __thiscall
CAERadioTrackManager::StopRadio
          (CAERadioTrackManager *this,tVehicleAudioSettings *pSettings,Bool8 bForceStop)

{
  Int32 *pIVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  Int32 IVar6;
  Int8 IVar7;
  char cVar8;
  long lVar9;
  
                    /* Unresolved local var: int i@[???] */
  if ((uint)this->m_nRadioStatus < 3) {
    if (CTimer::m_UserPause) {
      if (bForceStop != '\0') {
LAB_0057ebb0:
        this->m_nRadioStatus = 3;
      }
    }
    else if ((bForceStop != '\0') || (!CTimer::m_CodePause)) goto LAB_0057ebb0;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].TrackingPeriodsMs[0] = 0;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldPlayTimeMs = -1;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs[0] = -1;
    cVar8 = (this->m_ActiveSettings).StationID;
    this->m_StationTrackingList[cVar8].OldTrackTypes[0] = '\x06';
    this->m_StationTrackingList[cVar8].TrackingPeriodsMs[1] = 0;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldPlayTimeMs = -1;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs[1] = -1;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackTypes[1] = '\x06';
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].TrackingPeriodsMs[2] = 0;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldPlayTimeMs = -1;
    this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs[2] = -1;
    cVar8 = (this->m_ActiveSettings).StationID;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_StationTrackingList[cVar8].OldTrackTypes[2] = '\x06';
                    /* Begin: inline uint8 GetGameClockDays(void) */
    this->m_StationTrackingList[cVar8].GameTimeWhenStoppedMs = CTimer::m_snTimeInMilliseconds;
    IVar7 = (this->m_ActiveSettings).StationID;
                    /* Begin: inline uint8 GetGameClockHours(void) */
    this->m_StationTrackingList[IVar7].GameClockDaysWhenStopped = CClock::ms_nGameClockDays;
    iVar2 = this->m_StationTrackingList[IVar7].GameTimeWhenStartedMs;
    this->m_StationTrackingList[IVar7].GameClockHoursWhenStopped = CClock::ms_nGameClockHours;
    if (((-1 < iVar2) && (IVar7 != '\0')) && (IVar7 != '\r')) {
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
      this->m_nStationListenTimes[IVar7] =
           (CTimer::m_snTimeInMillisecondsPauseMode - iVar2) + this->m_nStationListenTimes[IVar7];
      IVar7 = (this->m_ActiveSettings).StationID;
    }
    if (IVar7 == '\r') {
      this->m_StationTrackingList[0xd].TrackingPeriodsMs[0] = 0;
    }
    else {
      this->m_StationTrackingList[IVar7].TrackingPeriodsMs[0] =
           ((this->m_ActiveSettings).TrackLengthMs + -100) - (this->m_ActiveSettings).PlayTime;
      bVar4 = (this->m_ActiveSettings).PlayingTrackType;
      if (bVar4 < 8) {
        uVar5 = 1 << (ulong)((int)(char)bVar4 & 0x1f);
        if ((uVar5 & 0x27) == 0) {
          if ((uVar5 & 0x90) == 0) {
            if ((int)(char)bVar4 == 3) {
              lVar9 = (long)(this->m_ActiveSettings).StationID;
              if (lVar9 == 0xb) {
                IVar6 = gnTalkRadioShowLengthsMs[(this->m_ActiveSettings).MusicTrackIndices[0]];
              }
              else {
                IVar6 = 150000;
              }
              this->m_StationTrackingList[lVar9].TrackingPeriodsMs[1] = IVar6;
              this->m_StationTrackingList[(this->m_ActiveSettings).StationID].TrackingPeriodsMs[2] =
                   5000;
              this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldPlayTimeMs =
                   (this->m_ActiveSettings).PlayTime;
              iVar2 = (this->m_ActiveSettings).TrackIDs[0];
              iVar3 = (this->m_ActiveSettings).PlayingTrackID;
              pIVar1 = this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs;
              if (iVar2 == iVar3) {
                *pIVar1 = iVar2;
                cVar8 = (this->m_ActiveSettings).StationID;
                this->m_StationTrackingList[cVar8].OldTrackTypes[0] =
                     (this->m_ActiveSettings).TrackTypes[0];
                this->m_StationTrackingList[cVar8].OldTrackIDs[1] =
                     (this->m_ActiveSettings).TrackIDs[1];
                this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackTypes[1] =
                     (this->m_ActiveSettings).TrackTypes[1];
                this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs[2] =
                     (this->m_ActiveSettings).TrackIDs[2];
                cVar8 = (this->m_ActiveSettings).StationID;
                IVar7 = (this->m_ActiveSettings).TrackTypes[2];
              }
              else {
                *pIVar1 = iVar3;
                cVar8 = (this->m_ActiveSettings).StationID;
                this->m_StationTrackingList[cVar8].OldTrackTypes[0] =
                     (this->m_ActiveSettings).PlayingTrackType;
                this->m_StationTrackingList[cVar8].OldTrackIDs[1] =
                     (this->m_ActiveSettings).TrackIDs[0];
                this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackTypes[1] =
                     (this->m_ActiveSettings).TrackTypes[0];
                this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs[2] =
                     (this->m_ActiveSettings).TrackIDs[1];
                cVar8 = (this->m_ActiveSettings).StationID;
                IVar7 = (this->m_ActiveSettings).TrackTypes[1];
              }
              this->m_StationTrackingList[cVar8].OldTrackTypes[2] = IVar7;
            }
          }
          else {
            this->m_StationTrackingList[(this->m_ActiveSettings).StationID].TrackingPeriodsMs[1] =
                 5000;
            this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldPlayTimeMs =
                 (this->m_ActiveSettings).PlayTime;
            iVar2 = (this->m_ActiveSettings).TrackIDs[0];
            iVar3 = (this->m_ActiveSettings).PlayingTrackID;
            pIVar1 = this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs;
            if (iVar2 == iVar3) {
              *pIVar1 = iVar2;
              cVar8 = (this->m_ActiveSettings).StationID;
              this->m_StationTrackingList[cVar8].OldTrackTypes[0] =
                   (this->m_ActiveSettings).TrackTypes[0];
              this->m_StationTrackingList[cVar8].OldTrackIDs[1] =
                   (this->m_ActiveSettings).TrackIDs[1];
              cVar8 = (this->m_ActiveSettings).StationID;
              IVar7 = (this->m_ActiveSettings).TrackTypes[1];
            }
            else {
              *pIVar1 = iVar3;
              cVar8 = (this->m_ActiveSettings).StationID;
              this->m_StationTrackingList[cVar8].OldTrackTypes[0] =
                   (this->m_ActiveSettings).PlayingTrackType;
              this->m_StationTrackingList[cVar8].OldTrackIDs[1] =
                   (this->m_ActiveSettings).TrackIDs[0];
              cVar8 = (this->m_ActiveSettings).StationID;
              IVar7 = (this->m_ActiveSettings).TrackTypes[0];
            }
            this->m_StationTrackingList[cVar8].OldTrackTypes[1] = IVar7;
          }
        }
        else {
          this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldPlayTimeMs =
               (this->m_ActiveSettings).PlayTime;
          this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackIDs[0] =
               (this->m_ActiveSettings).PlayingTrackID;
          this->m_StationTrackingList[(this->m_ActiveSettings).StationID].OldTrackTypes[0] =
               (this->m_ActiveSettings).PlayingTrackType;
        }
      }
    }
  }
  this->m_bStationChangePending = '\0';
  this->m_bPlayRadioDuringPause = '\0';
  if (CTimer::m_UserPause == false) {
    if ((bForceStop != '\0') || (CTimer::m_CodePause == false)) goto LAB_0057efd0;
  }
  else if (bForceStop != '\0') goto LAB_0057efd0;
  this->m_nRetuneStationID = -1;
  this->m_nRetuneTimeMs = 0;
LAB_0057efd0:
  if (pSettings == (tVehicleAudioSettings *)0x0) {
    if (bForceStop != '\0') {
      this->m_nRetunesPending = 0;
      this->m_nPreviousRetunesPending = 0;
      this->m_bRetuneStartedThisFrame = '\0';
    }
  }
  else {
    this->m_nRetunesPending = 0;
    this->m_nPreviousRetunesPending = 0;
    this->m_bDisplayNewStationName = '\0';
    this->m_nScriptRetuneStationID = -1;
    this->m_bRetuneStartedThisFrame = '\0';
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
    cVar8 = (this->m_ActiveSettings).StationID;
    if (cVar8 == -1) {
      cVar8 = '\r';
      (this->m_ActiveSettings).StationID = '\r';
    }
    pSettings->RadioStation = cVar8;
    pSettings->BassSetting = (this->m_ActiveSettings).BassSetting;
                    /* Begin: inline Bool8 IsRadioOn(CAERadioTrackManager * this) */
    if (((this->m_nRadioStatus == 7) && (this->m_bStationChangePending == '\0')) &&
       ((this->m_nRetunesPending == 0 && (this->m_nPreviousRetunesPending == 0)))) {
      cVar8 = (this->m_ActiveSettings).StationID;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint8 GetGameClockDays(void) */
      this->m_nLastVehicleExitTimeMs = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      this->m_nLastVehicleExitGameClockDays = CClock::ms_nGameClockDays;
      this->m_nLastVehicleExitGameClockHours = CClock::ms_nGameClockHours;
      cVar8 = (this->m_ActiveSettings).StationID;
      this->m_nLastVehicleStationID = (int)cVar8;
    }
    if (cVar8 == '\0') {
      IVar6 = CAEAudioUtility::GetRandomNumberInRange(1,0xd);
      (this->m_ActiveSettings).StationID = (Int8)IVar6;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57eb88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x57eb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57eb94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001259, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x57eb94` | **CBRANCH** | `` | `(ram, 0x57ef88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57eb94` | **CAST** | `(unique, 0x10001259, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x57eba4` | **CBRANCH** | `` | `(ram, 0x57ebbc, 1), (ram, 0xcdc594, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57ebac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x57ebac` | **CBRANCH** | `` | `(ram, 0x57ebd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57ebb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 9 | `0x57ebb4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x57ebb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x57ebb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57ebb4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57ebb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57ebb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x57ebb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57ebb8` | **BRANCH** | `` | `(ram, 0x57ebd4, 1)` | Unconditional jump to target address |
| 17 | `0x57ebc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x57ebc0` | **CBRANCH** | `` | `(ram, 0x57ebb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x57ebd0` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 20 | `0x57ebd0` | **CBRANCH** | `` | `(ram, 0x57ebb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x57ebd4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x57ebd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x57ebd4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x57ebd4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x57ebd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x57ebd4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x57ebd4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x57ebd4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x57ebd4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57ebd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57ebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x57ebe8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57ebe8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57ebe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57ebe8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57ebe8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57ebe8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57ebe8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57ebe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x57ebe8` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57ebec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x57ebec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x57ebec` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57ebec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57ebf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x57ebf8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57ebf8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57ebf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57ebf8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x57ebf8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57ebf8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x57ebf8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57ebf8` | **PTRADD** | `(unique, 0x10000c35, 8)` | `(unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x57ebf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c35, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57ebfc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x57ebfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x57ebfc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57ebfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x57ec08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 60 | `0x57ec08` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57ec08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x57ec08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57ec08` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57ec08` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57ec08` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57ec08` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x57ec08` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x1000015f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x57ec08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x57ec0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x57ec0c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57ec0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x57ec0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 73 | `0x57ec0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x57ec18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 75 | `0x57ec18` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x57ec18` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57ec18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57ec18` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57ec18` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57ec18` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57ec18` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57ec18` | **PTRADD** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000197, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x57ec18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c65, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x57ec1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x57ec1c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57ec1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57ec1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57ec1c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x57ec1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57ec1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57ec1c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57ec1c` | **PTRADD** | `(unique, 0x10000c75, 8)` | `(unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x57ec1c` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57ec1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x57ec20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x57ec20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 97 | `0x57ec20` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x57ec20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x57ec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 100 | `0x57ec2c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57ec2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x57ec2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57ec2c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x57ec2c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x57ec2c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x57ec2c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57ec2c` | **PTRADD** | `(unique, 0x10000c95, 8)` | `(unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x57ec2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c95, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57ec30` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x57ec30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x57ec30` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x57ec30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ef, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x57ec3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 114 | `0x57ec3c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x57ec3c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x57ec3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x57ec3c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x57ec3c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x57ec3c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x57ec3c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x57ec3c` | **PTRADD** | `(unique, 0x10000cad, 8)` | `(unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x57ec3c` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000cad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x57ec3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x57ec40` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x57ec40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 126 | `0x57ec40` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x57ec40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x57ec4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 129 | `0x57ec4c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x57ec4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x57ec4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x57ec4c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x57ec4c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57ec4c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x57ec4c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x57ec4c` | **PTRADD** | `(unique, 0x10000ccd, 8)` | `(unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x57ec4c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000ccd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57ec4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cd5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x57ec50` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x57ec50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 141 | `0x57ec50` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x57ec50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x57ec5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x57ec5c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x57ec5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x57ec5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x57ec5c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x57ec5c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57ec5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x57ec5c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57ec5c` | **PTRADD** | `(unique, 0x10000ced, 8)` | `(unique, 0x1000026f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x57ec5c` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x57ec5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x57ec60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x57ec60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 156 | `0x57ec60` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x57ec60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57ec6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 159 | `0x57ec6c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57ec6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57ec6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57ec6c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57ec6c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x57ec6c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x57ec6c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57ec6c` | **PTRADD** | `(unique, 0x10000d0d, 8)` | `(unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x57ec6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x57ec70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x57ec70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 170 | `0x57ec70` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x57ec70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002af, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x57ec7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 173 | `0x57ec7c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x57ec7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57ec7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x57ec7c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x57ec7c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x57ec7c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57ec7c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x57ec7c` | **PTRADD** | `(unique, 0x10000d25, 8)` | `(unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x57ec7c` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000d25, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x57ec7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d2d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x57ec80` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x57ec80` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x57ec80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x57ec80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 187 | `0x57ec80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 188 | `0x57ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 189 | `0x57ec94` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57ec94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57ec94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57ec94` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57ec94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57ec94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x57ec94` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x57ec94` | **PTRADD** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000307, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x57ec94` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000d45, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x57ec94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d4d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x57eca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 200 | `0x57eca4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57eca4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x57eca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57eca4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57eca4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57eca4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57eca4` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x57eca4` | **PTRADD** | `(unique, 0x10000d5d, 8)` | `(unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x57eca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x57eca8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x57eca8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x57eca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x57eca8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 213 | `0x57eca8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 214 | `0x57eca8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 215 | `0x57eca8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 216 | `0x57eca8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 217 | `0x57ecc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc19, 1)` | Store value to memory address |
| 218 | `0x57ecc0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x57ecc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57ecc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57ecc0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57ecc0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57ecc0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x57ecc0` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x57ecc0` | **PTRADD** | `(unique, 0x10000d75, 8)` | `(unique, 0x1000035f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x57ecc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d75, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x57ecc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x57ecc4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x57ecc4` | **PTRADD** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000377, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x57ecc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d85, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x57ecd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1a, 1)` | Store value to memory address |
| 232 | `0x57ecd0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x57ecd0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x57ecd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x57ecd0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x57ecd0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x57ecd0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x57ecd0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x57ecd0` | **PTRADD** | `(unique, 0x10000d95, 8)` | `(unique, 0x1000038f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x57ecd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d95, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x57ecd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 242 | `0x57ecd4` | **CBRANCH** | `` | `(ram, 0x57ed08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x57ecd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4b100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x57ecd8` | **CBRANCH** | `` | `(ram, 0x57ed08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x57ecdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 246 | `0x57ece0` | **CBRANCH** | `` | `(ram, 0x57ed08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x57ecf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x57ecf0` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x57ecf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c7, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x57ecf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 251 | `0x57ecfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 252 | `0x57ed00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 253 | `0x57ed00` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57ed00` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57ed00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57ed00` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57ed00` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x57ed00` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57ed00` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x57ed00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x57ed04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x57ed04` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x57ed04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ef, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x57ed08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 265 | `0x57ed08` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x57ed08` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x57ed08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x57ed08` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x57ed08` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x57ed08` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x57ed08` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x57ed0c` | **CBRANCH** | `` | `(ram, 0x57ed18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x57ed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x57ed10` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57ed10` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x57ed10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x57ed10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x57ed10` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x57ed10` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x57ed10` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x57ed10` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x57ed10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ff, 8), (const, 0xd, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x57ed14` | **BRANCH** | `` | `(ram, 0x57ef88, 1)` | Unconditional jump to target address |
| 284 | `0x57ed18` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 285 | `0x57ed18` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 286 | `0x57ed18` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x57ed18` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x57ed18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000417, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x57ed18` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000427, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x57ed1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 291 | `0x57ed28` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0xffffff9c, 4)` | Integer addition |
| 292 | `0x57ed2c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 293 | `0x57ed30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c9, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 294 | `0x57ed30` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x57ed30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x57ed30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x57ed30` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x57ed30` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x57ed30` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x57ed30` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x57ed30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x57ed30` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x57ed34` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x57ed34` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x57ed34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000457, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x57ed3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 307 | `0x57ed3c` | **CBRANCH** | `` | `(ram, 0x57ef88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x57ed44` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 309 | `0x57ed44` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x57ed44` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 311 | `0x57ed44` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000125d, 1)` | Sign-extend integer to a larger bit-width |
| 312 | `0x57ed44` | **CAST** | `(unique, 0x1000125d, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 313 | `0x57ed4c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x27, 4)` | Bitwise AND |
| 314 | `0x57ed50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 315 | `0x57ed50` | **CBRANCH** | `` | `(ram, 0x57ed98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x57ed54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x57ed54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 318 | `0x57ed54` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x57ed54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000467, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x57ed58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x57ed58` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x57ed58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x57ed68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 324 | `0x57ed68` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x57ed68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x57ed68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x57ed68` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x57ed68` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x57ed68` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x57ed68` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x57ed68` | **PTRADD** | `(unique, 0x10000df5, 8)` | `(unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x57ed68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x57ed6c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 334 | `0x57ed6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 335 | `0x57ed6c` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x57ed6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x57ed70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x57ed70` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x57ed70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x57ed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 341 | `0x57ed7c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x57ed7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x57ed7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x57ed7c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x57ed7c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x57ed7c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x57ed7c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x57ed7c` | **PTRADD** | `(unique, 0x10000e15, 8)` | `(unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x57ed7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e15, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x57ed80` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x57ed80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 352 | `0x57ed80` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x57ed80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ff, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x57ed84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x57ed84` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x57ed84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050f, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x57ed90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 358 | `0x57ed90` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x57ed90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x57ed90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x57ed90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57ed90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x57ed90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57ed90` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x57ed90` | **PTRADD** | `(unique, 0x10000e35, 8)` | `(unique, 0x1000052f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x57ed90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e35, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x57ed94` | **BRANCH** | `` | `(ram, 0x57ef88, 1)` | Unconditional jump to target address |
| 368 | `0x57ed9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x90, 4)` | Bitwise AND |
| 369 | `0x57eda0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 370 | `0x57eda0` | **CBRANCH** | `` | `(ram, 0x57ee1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 371 | `0x57eda4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x57eda4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 373 | `0x57eda4` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x57eda4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x57edb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4)` | Store value to memory address |
| 376 | `0x57edb8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x57edb8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x57edb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x57edb8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x57edb8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x57edb8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x57edb8` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x57edb8` | **PTRADD** | `(unique, 0x10000e4d, 8)` | `(unique, 0x1000058f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x57edb8` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x57edb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e55, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x57edbc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x57edbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 388 | `0x57edbc` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x57edbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x57edc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x57edc0` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x57edc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x57edcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 394 | `0x57edcc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x57edcc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x57edcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x57edcc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x57edcc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57edcc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57edcc` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x57edcc` | **PTRADD** | `(unique, 0x10000e75, 8)` | `(unique, 0x100005cf, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x57edcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e75, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x57edd0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 404 | `0x57edd0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 405 | `0x57edd0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x57edd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005df, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x57edd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8)` | Load value from memory address |
| 408 | `0x57edd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x57edd4` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x57edd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x57edd8` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x57edd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x57ede4` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x57ede4` | **PTRADD** | `(unique, 0x10000e95, 8)` | `(unique, 0x1000061f, 8), (register, 0x4060, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x57ede4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e95, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x57ede8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 417 | `0x57edec` | **CBRANCH** | `` | `(ram, 0x57ee44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x57edf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 419 | `0x57edf0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x57edf0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x57edf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x57edf0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x57edf0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x57edf0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x57edf4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x57edf4` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x57edf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x57edf4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 429 | `0x57edf4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 430 | `0x57edf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x57edf8` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x57edf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x57ee04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 434 | `0x57ee04` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x57ee04` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x57ee04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x57ee04` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x57ee04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x57ee04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x57ee04` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x57ee04` | **PTRADD** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000667, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x57ee04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eb5, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x57ee08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x57ee08` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x57ee08` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x57ee08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x57ee0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 448 | `0x57ee0c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x57ee0c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x57ee0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x57ee0c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x57ee0c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x57ee0c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x57ee0c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x57ee0c` | **PTRADD** | `(unique, 0x10000ed5, 8)` | `(unique, 0x1000068f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x57ee0c` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000ed5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x57ee0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000edd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x57ee10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 459 | `0x57ee10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 460 | `0x57ee10` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x57ee10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x57ee14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 463 | `0x57ee14` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x57ee14` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x100006af, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x57ee14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ef5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x57ee18` | **BRANCH** | `` | `(ram, 0x57ee70, 1)` | Unconditional jump to target address |
| 467 | `0x57ee1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 468 | `0x57ee20` | **CBRANCH** | `` | `(ram, 0x57ef88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x57ee24` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 470 | `0x57ee24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 471 | `0x57ee24` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x57ee24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006bf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x57ee28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xb, 8)` | Integer equality comparison (==) |
| 474 | `0x57ee2c` | **CBRANCH** | `` | `(ram, 0x57ee7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x57ee34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 476 | `0x57ee34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 477 | `0x57ee34` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x57ee34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006cf, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x57ee3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 480 | `0x57ee3c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x984510, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x57ee3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x57ee40` | **BRANCH** | `` | `(ram, 0x57ee84, 1)` | Unconditional jump to target address |
| 483 | `0x57ee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 484 | `0x57ee44` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x57ee44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x57ee44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x57ee44` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x57ee44` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x57ee44` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x57ee48` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x57ee48` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x57ee48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e7, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x57ee48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 494 | `0x57ee48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 495 | `0x57ee4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 496 | `0x57ee4c` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x57ee4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f7, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x57ee58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 499 | `0x57ee58` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x57ee58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x57ee58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x57ee58` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x57ee58` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x57ee58` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x57ee58` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x57ee58` | **PTRADD** | `(unique, 0x10000f25, 8)` | `(unique, 0x1000071f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x57ee58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f25, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x57ee5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 509 | `0x57ee5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x57ee5c` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x57ee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 512 | `0x57ee60` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x57ee60` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x57ee60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x57ee60` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x57ee60` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x57ee60` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x57ee60` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x57ee60` | **PTRADD** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000747, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x57ee60` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x57ee60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x57ee64` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x57ee64` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x57ee64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000757, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x57ee68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 526 | `0x57ee68` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x57ee68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000767, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x57ee70` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x57ee70` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x57ee70` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x57ee70` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x57ee70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x57ee70` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x57ee70` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x57ee70` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x57ee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 537 | `0x57ee74` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x57ee74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x57ee74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x57ee74` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x57ee74` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x57ee74` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x57ee74` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x57ee74` | **PTRADD** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000787, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x57ee74` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f5d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x57ee74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f65, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x57ee78` | **BRANCH** | `` | `(ram, 0x57ef88, 1)` | Unconditional jump to target address |
| 548 | `0x57ee80` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x249f0, 4)` | Direct copy/assignment of a value |
| 549 | `0x57ee84` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x57ee90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 551 | `0x57ee90` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x57ee90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x57ee90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x57ee90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x57ee90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x57ee90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x57ee90` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x57ee90` | **PTRADD** | `(unique, 0x10000f75, 8)` | `(unique, 0x100007ff, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x57ee90` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x57ee90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x57ee94` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x57ee94` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 563 | `0x57ee94` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x57ee94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x57eea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4)` | Store value to memory address |
| 566 | `0x57eea0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x57eea0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x57eea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x57eea0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x57eea0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x57eea0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x57eea0` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x57eea0` | **PTRADD** | `(unique, 0x10000f95, 8)` | `(unique, 0x1000082f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x57eea0` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x57eea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f9d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x57eea4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 577 | `0x57eea4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 578 | `0x57eea4` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x57eea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x57eea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x57eea8` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x57eea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x57eeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 584 | `0x57eeb4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x57eeb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x57eeb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x57eeb4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x57eeb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x57eeb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x57eeb4` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x57eeb4` | **PTRADD** | `(unique, 0x10000fbd, 8)` | `(unique, 0x1000086f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x57eeb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fbd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x57eeb8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 594 | `0x57eeb8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 595 | `0x57eeb8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x57eeb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x57eebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000897, 8)` | Load value from memory address |
| 598 | `0x57eebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x57eebc` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x57eec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x57eec0` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x57eec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x57eecc` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x57eecc` | **PTRADD** | `(unique, 0x10000fdd, 8)` | `(unique, 0x100008bf, 8), (register, 0x4060, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x57eecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fdd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x57eed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 607 | `0x57eed4` | **CBRANCH** | `` | `(ram, 0x57ef2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 608 | `0x57eed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 609 | `0x57eed8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x57eed8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x57eed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x57eed8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x57eed8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x57eed8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x57eedc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 616 | `0x57eedc` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x57eedc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x57eedc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 619 | `0x57eedc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 620 | `0x57eee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 621 | `0x57eee0` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x57eee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008df, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x57eeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 624 | `0x57eeec` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x57eeec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x57eeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x57eeec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x57eeec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x57eeec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x57eeec` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x57eeec` | **PTRADD** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000907, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x57eeec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ffd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x57eef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 634 | `0x57eef0` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x57eef0` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000917, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x57eef0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000100d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x57eef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 638 | `0x57eef4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x57eef4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x57eef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x57eef4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x57eef4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x57eef4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x57eef4` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x57eef4` | **PTRADD** | `(unique, 0x1000101d, 8)` | `(unique, 0x1000092f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x57eef4` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(unique, 0x1000101d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x57eef4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001025, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x57eef8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 649 | `0x57eef8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 650 | `0x57eef8` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x57eef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x57eefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 653 | `0x57eefc` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x57eefc` | **PTRSUB** | `(unique, 0x1000103d, 8)` | `(unique, 0x1000094f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x57eefc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000103d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x57ef08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 657 | `0x57ef08` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x57ef08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x57ef08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x57ef08` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x57ef08` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x57ef08` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x57ef08` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x57ef08` | **PTRADD** | `(unique, 0x1000104d, 8)` | `(unique, 0x1000096f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x57ef08` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x1000104d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x57ef08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001055, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x57ef0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 668 | `0x57ef0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 669 | `0x57ef0c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x57ef0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x57ef10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 672 | `0x57ef10` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x57ef10` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0x1000098f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x57ef10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000106d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x57ef1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 676 | `0x57ef1c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x57ef1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x57ef1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x57ef1c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x57ef1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x57ef1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x57ef1c` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x57ef1c` | **PTRADD** | `(unique, 0x1000107d, 8)` | `(unique, 0x100009af, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x57ef1c` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(unique, 0x1000107d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x57ef1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001085, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x57ef20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 687 | `0x57ef20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 688 | `0x57ef20` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x57ef20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x57ef24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 691 | `0x57ef24` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x57ef24` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x100009cf, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x57ef24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000109d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x57ef28` | **BRANCH** | `` | `(ram, 0x57ef80, 1)` | Unconditional jump to target address |
| 695 | `0x57ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 696 | `0x57ef2c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x57ef2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x57ef2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x57ef2c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x57ef2c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x57ef2c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x57ef30` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 703 | `0x57ef30` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x57ef30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009df, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x57ef30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 706 | `0x57ef30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 707 | `0x57ef34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 708 | `0x57ef34` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x57ef34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ef, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x57ef40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 711 | `0x57ef40` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x57ef40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x57ef40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x57ef40` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x57ef40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x57ef40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x57ef40` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x57ef40` | **PTRADD** | `(unique, 0x100010bd, 8)` | `(unique, 0x10000a17, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x57ef40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010bd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x57ef44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2f, 8)` | Load value from memory address |
| 721 | `0x57ef44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x57ef44` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x57ef48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 724 | `0x57ef48` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x57ef48` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x57ef48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x57ef48` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x57ef48` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x57ef48` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x57ef48` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x57ef48` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x10000a3f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x57ef48` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x57ef48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010d5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x57ef4c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 735 | `0x57ef4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 736 | `0x57ef4c` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x57ef4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x57ef50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 739 | `0x57ef50` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x57ef50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x57ef5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 742 | `0x57ef5c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x57ef5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x57ef5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x57ef5c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x57ef5c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x57ef5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x57ef5c` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x57ef5c` | **PTRADD** | `(unique, 0x100010f5, 8)` | `(unique, 0x10000a7f, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x57ef5c` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(unique, 0x100010f5, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x57ef5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010fd, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x57ef60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 753 | `0x57ef60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 754 | `0x57ef60` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x57ef60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a8f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x57ef64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x57ef64` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x57ef64` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x10000a9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x57ef64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001115, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x57ef70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 761 | `0x57ef70` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x57ef70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x57ef70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x57ef70` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x57ef70` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x57ef70` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x57ef70` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x57ef70` | **PTRADD** | `(unique, 0x10001125, 8)` | `(unique, 0x10000abf, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x57ef70` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x10001125, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x57ef70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000112d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x57ef74` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 772 | `0x57ef74` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x57ef74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000acf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x57ef78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 775 | `0x57ef78` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x57ef78` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x10000adf, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x57ef78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001145, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x57ef80` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x57ef80` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x57ef80` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x57ef80` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x57ef80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x57ef80` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x57ef80` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x57ef80` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x57ef84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 787 | `0x57ef84` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x57ef84` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x57ef84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x57ef84` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x57ef84` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x57ef84` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x57ef84` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x57ef84` | **PTRADD** | `(unique, 0x10001155, 8)` | `(unique, 0x10000aff, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x57ef84` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x10001155, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x57ef84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x57ef88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8), (const, 0x0, 1)` | Store value to memory address |
| 798 | `0x57ef88` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x57ef88` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x57ef88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x57ef88` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x57ef88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x57ef88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x57ef88` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x57ef88` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x57ef88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x57ef88` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x57ef88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x57ef88` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x57ef88` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x57ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 812 | `0x57ef8c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x57ef8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x57ef8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x57ef8c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x57ef8c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x57ef8c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x57ef8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x57ef9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 820 | `0x57ef9c` | **CBRANCH** | `` | `(ram, 0x57efac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 821 | `0x57efa4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 822 | `0x57efa4` | **CBRANCH** | `` | `(ram, 0x57efd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 823 | `0x57efb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 824 | `0x57efb0` | **CBRANCH** | `` | `(ram, 0x57efd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 825 | `0x57efc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 826 | `0x57efc0` | **CBRANCH** | `` | `(ram, 0x57efd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 827 | `0x57efc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 828 | `0x57efc8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x57efc8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x57efc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x57efc8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x57efc8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x57efc8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x57efc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x57efcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 836 | `0x57efcc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x57efcc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x57efcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x57efcc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x57efcc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x57efcc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x57efcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x57efd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 844 | `0x57efd0` | **CBRANCH** | `` | `(ram, 0x57f098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 845 | `0x57efd0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x57efd0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x57efd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x57efd0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x57efd0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x57efd0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x57efd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001239, 8), (const, 0x0, 4)` | Store value to memory address |
| 852 | `0x57efd8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x57efd8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x57efd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x57efd8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x57efd8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x57efd8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x57efd8` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x57efd8` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x57efd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001241, 8), (const, 0x0, 4)` | Store value to memory address |
| 861 | `0x57efdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 862 | `0x57efdc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x57efdc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x57efdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x57efdc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x57efdc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x57efdc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x57efdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x57efe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 870 | `0x57efe0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x57efe0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x57efe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x57efe0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x57efe0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x57efe0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x57efe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x57efe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 878 | `0x57efe4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x57efe4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x57efe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x57efe4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x57efe4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x57efe4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x57efe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x57effc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000067, 8), (const, 0x23, 4), (const...` | Direct function call |
| 886 | `0x57effc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x57effc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x57effc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x57effc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x57effc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x57effc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x57effc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x57f000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 894 | `0x57f000` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x57f000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b4f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x57f004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 897 | `0x57f008` | **CBRANCH** | `` | `(ram, 0x57f014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 898 | `0x57f00c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 899 | `0x57f010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 900 | `0x57f010` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x57f010` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x57f010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x57f010` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x57f010` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x57f010` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x57f010` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x57f010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x57f014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 909 | `0x57f014` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x57f014` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x57f014` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x57f014` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x57f014` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x57f014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x57f014` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x57f014` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x57f014` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x57f014` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x57f014` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x57f014` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x57f014` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x57f014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x57f018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 924 | `0x57f018` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x57f018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b77, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x57f01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 927 | `0x57f01c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x57f01c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x57f01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x57f01c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x57f01c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x57f01c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x57f01c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x57f020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 935 | `0x57f020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x57f024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 937 | `0x57f028` | **CBRANCH** | `` | `(ram, 0x57f044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 938 | `0x57f02c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8)` | Load value from memory address |
| 939 | `0x57f02c` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x57f030` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 941 | `0x57f030` | **CBRANCH** | `` | `(ram, 0x57f044, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 942 | `0x57f034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 943 | `0x57f034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x57f038` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 945 | `0x57f038` | **CBRANCH** | `` | `(ram, 0x57f044, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 946 | `0x57f03c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 947 | `0x57f03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x57f040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 949 | `0x57f040` | **CBRANCH** | `` | `(ram, 0x57f0b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 950 | `0x57f058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 951 | `0x57f058` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x57f058` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x57f058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x57f058` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x57f058` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x57f058` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x57f058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x57f068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc19, 1)` | Store value to memory address |
| 959 | `0x57f068` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x57f068` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x57f068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x57f068` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x57f068` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x57f068` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x57f068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x57f070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1a, 1)` | Store value to memory address |
| 967 | `0x57f070` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x57f070` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x57f070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x57f070` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x57f070` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x57f070` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x57f070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x57f074` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 975 | `0x57f074` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x57f074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc7, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x57f078` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 978 | `0x57f07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 979 | `0x57f07c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x57f07c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x57f07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x57f07c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x57f07c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x57f07c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x57f07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x57f080` | **INT_EQUAL** | `(unique, 0x10000c0f, 1)` | `(unique, 0x10000c1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 987 | `0x57f080` | **CBRANCH** | `` | `(ram, 0x57f0a8, 1), (unique, 0x10000c0f, 1)` | Conditional branch based on boolean condition |
| 988 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c10, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c11, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c12, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c16, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c1a, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c1b, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x57f080` | **MULTIEQUAL** | `(unique, 0x10000c1c, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x57f08c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 996 | `0x57f08c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(unique, 0x10000c10, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x57f08c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000c11, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x57f08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c12, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x57f08c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000c16, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x57f08c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(unique, 0x10000c1a, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x57f08c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(unique, 0x10000c1b, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x57f090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1003 | `0x57f090` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x57f090` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x57f090` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x57f090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x57f090` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x57f090` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x57f090` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x57f090` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x57f090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bdf, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x57f094` | **BRANCH** | `` | `(ram, 0x57f0a8, 1)` | Unconditional jump to target address |
| 1013 | `0x57f09c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1014 | `0x57f09c` | **CBRANCH** | `` | `(ram, 0x57f0a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x57f0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001249, 8), (const, 0x0, 4)` | Store value to memory address |
| 1016 | `0x57f0a0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x57f0a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x57f0a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x57f0a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x57f0a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x57f0a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x57f0a0` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x57f0a0` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x57f0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001251, 8), (const, 0x0, 4)` | Store value to memory address |
| 1025 | `0x57f0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1026 | `0x57f0a4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x57f0a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x57f0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x57f0a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x57f0a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x57f0a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x57f0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x57f0a8` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(unique, 0x10000c10, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x57f0a8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000c11, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x57f0a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c12, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x57f0a8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(unique, 0x10000c16, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x57f0a8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(unique, 0x10000c1a, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x57f0a8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(unique, 0x10000c1b, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x57f0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1040 | `0x57f0b0` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1041 | `0x57f0b0` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1042 | `0x57f0b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1043 | `0x57f0b0` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1044 | `0x57f0b0` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 1045 | `0x57f0b0` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 1046 | `0x57f0b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1047 | `0x57f0b4` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x57f0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bff, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar6 | (unique, 0x49a00, 4) | ? | — | 702 | 1386 | 684 |
| IVar6 | (unique, 0x53700, 4) | ? | — | 864 | 1386 | 522 |
| IVar6 | (register, 0x4000, 4) | ? | — | 413 | 1049 | 636 |
| IVar6 | (register, 0x4050, 4) | ? | — | 716 | 1386 | 670 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 238 | 1931 | 1693 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 815 | 1420 | 605 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 808 | 1420 | 612 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 860 | 1420 | 560 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 638 | 1393 | 755 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 631 | 1393 | 762 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 663 | 1393 | 730 |
| IVar7 | (unique, 0x4b100, 1) | ? | — | 167 | 2522 | 2355 |
| IVar7 | (register, 0x4040, 1) | ? | — | 245 | 1931 | 1686 |
| bVar4 | (unique, 0x4ab00, 1) | ? | — | 483 | 2538 | 2055 |
| uVar5 | (unique, 0x4f200, 4) | ? | — | 501 | 549 | 48 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 318 | 1475 | 1157 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 434 | 2314 | 1880 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 402 | 2314 | 1912 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 93 | 2515 | 2422 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 148 | 2517 | 2369 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 819 | 2530 | 1711 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 806 | 1419 | 613 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 805 | 1419 | 614 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 857 | 1419 | 562 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 767 | 2528 | 1761 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 643 | 2526 | 1883 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 629 | 1392 | 763 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 628 | 1392 | 764 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 660 | 1392 | 732 |
| cVar8 | (unique, 0x4b100, 1) | ? | — | 611 | 2524 | 1913 |
| cVar8 | (unique, 0x10000c1c, 1) | ? | — | 408 | 2314 | 1906 |
| cVar8 | (register, 0x4040, 1) | ? | — | 338 | 1475 | 1137 |
| cVar8 | (register, 0x4040, 1) | ? | — | 1475 | 1476 | 1 |
| lVar9 | (register, 0x4048, 8) | ? | — | 679 | 2422 | 1743 |
| pSettings | (register, 0x4008, 8) | ? | — | 283 | 2290 | 2007 |
| this | (register, 0x4000, 8) | ? | — | 1935 | 2535 | 600 |
| bForceStop | (register, 0x4010, 1) | ? | — | 47 | 868 | 821 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 181 | 226 | 45 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 739 | 765 | 26 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 583 | 609 | 26 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 742 | 817 | 75 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 586 | 641 | 55 |
| pIVar1 | (unique, 0x23700, 8) | ? | — | 765 | 2436 | 1671 |
| pIVar1 | (unique, 0x23700, 8) | ? | — | 609 | 2395 | 1786 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSettings | tVehicleAudioSettings * | 1 |
| this | CAERadioTrackManager * | 1 |
| bForceStop | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar6 | (register, 0x4050, 4) | 0x57ee84 | STORE@0x57ee90 |
| IVar7 | (unique, 0x4a100, 1) | 0x57ef80 | STORE@0x57ef84 |
| IVar7 | (unique, 0x4a100, 1) | 0x57ee70 | STORE@0x57ee74 |
| IVar7 | (register, 0x4040, 1) | 0x57ed08 | INT_EQUAL@0x57ed08, INT_SEXT@0x57ed1c |
| cVar8 | (unique, 0x4b100, 1) | 0x57ef80 | INT_SEXT@0x57ef20 |
| cVar8 | (unique, 0x4b100, 1) | 0x57ee70 | INT_SEXT@0x57ee10 |
| cVar8 | (unique, 0x10000c1c, 1) | 0x57f080 | INT_EQUAL@0x57f080 |
| cVar8 | (register, 0x4040, 1) | 0x57f014 | STORE@0x57f014 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 254

## Decompiler AST

Nodes: 2146 | Edges: 2145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57eb78 | — |
| block_1 | BlockNode | B1 | 0x57eb98 | — |
| block_2 | BlockNode | B2 | 0x57ebbc | — |
| block_3 | BlockNode | B3 | 0x57ebc4 | — |
| block_4 | BlockNode | B4 | 0x57eba8 | — |
| block_5 | BlockNode | B5 | 0x57ebb0 | — |
| block_6 | BlockNode | B6 | 0x57ebd4 | — |
| block_7 | BlockNode | B7 | 0x57ecd8 | — |
| block_8 | BlockNode | B8 | 0x57ecdc | — |
| block_9 | BlockNode | B9 | 0x57ece4 | — |
| block_10 | BlockNode | B10 | 0x57ed08 | — |
| block_11 | BlockNode | B11 | 0x57ed18 | — |
| block_12 | BlockNode | B12 | 0x57ed40 | — |
| block_13 | BlockNode | B13 | 0x57ed98 | — |
| block_14 | BlockNode | B14 | 0x57ee1c | — |
| block_15 | BlockNode | B15 | 0x57ee24 | — |
| block_16 | BlockNode | B16 | 0x57ee7c | — |
| block_17 | BlockNode | B17 | 0x57ee30 | — |
| block_18 | BlockNode | B18 | 0x57ee84 | — |
| block_19 | BlockNode | B19 | 0x57ef2c | — |
| block_20 | BlockNode | B20 | 0x57eed8 | — |
| block_21 | BlockNode | B21 | 0x57ef80 | — |
| block_22 | BlockNode | B22 | 0x57eda4 | — |
| block_23 | BlockNode | B23 | 0x57ee44 | — |
| block_24 | BlockNode | B24 | 0x57edf0 | — |
| block_25 | BlockNode | B25 | 0x57ee70 | — |
| block_26 | BlockNode | B26 | 0x57ed54 | — |
| block_27 | BlockNode | B27 | 0x57ed10 | — |
| block_28 | BlockNode | B28 | 0x57ef88 | — |
| block_29 | BlockNode | B29 | 0x57efac | — |
| block_30 | BlockNode | B30 | 0x57efb4 | — |
| block_31 | BlockNode | B31 | 0x57efa0 | — |
| block_32 | BlockNode | B32 | 0x57efc4 | — |
| block_33 | BlockNode | B33 | 0x57efd0 | — |
| block_34 | BlockNode | B34 | 0x57f098 | — |
| block_35 | BlockNode | B35 | 0x57f0a0 | — |
| block_36 | BlockNode | B36 | 0x57efd4 | — |
| block_37 | BlockNode | B37 | 0x57f00c | — |
| block_38 | BlockNode | B38 | 0x57f014 | — |
| block_39 | BlockNode | B39 | 0x57f02c | — |
| block_40 | BlockNode | B40 | 0x57f034 | — |
| block_41 | BlockNode | B41 | 0x57f03c | — |
| block_42 | BlockNode | B42 | 0x57f044 | — |
| block_43 | BlockNode | B43 | 0x57f0b4 | — |
| block_44 | BlockNode | B44 | 0x57f080 | — |
| block_45 | BlockNode | B45 | 0x57f084 | — |
| block_46 | BlockNode | B46 | 0x57f0a8 | — |
| stmt_0 | StmtNode | load | 0x57eb88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57eb88 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57eb94 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10001259, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x57eb94 | 3 |
| expr_7 | ExprNode | None (ram, 0x57ef88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57eb94 | 4 |
| expr_9 | ExprNode | (unique, 0x10001259, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x57eba4 | 5 |
| expr_11 | ExprNode | None (ram, 0x57ebbc, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57ebac | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x57ebac | 7 |
| expr_15 | ExprNode | None (ram, 0x57ebd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | store | 0x57ebb4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57ebb4 | 9 |
| expr_19 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57ebb4 | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57ebb4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57ebb4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57ebb4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57ebb4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57ebb4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x57ebb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x57ebd4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57ebc0 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x57ebc0 | 18 |
| expr_37 | ExprNode | None (ram, 0x57ebb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x57ebd0 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x57ebd0 | 20 |
| expr_41 | ExprNode | None (ram, 0x57ebb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x57ebd4 | 21 |
| expr_43 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57ebd4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57ebd4 | 23 |
| expr_47 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57ebd4 | 24 |
| expr_49 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57ebd4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57ebd4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57ebd4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57ebd4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57ebd4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57ebd4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x25, 8) | — | — |
| stmt_62 | StmtNode | store | 0x57ebe8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011a1, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57ebe8 | 32 |
| expr_65 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57ebe8 | 33 |
| expr_67 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57ebe8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57ebe8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57ebe8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57ebe8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57ebe8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57ebe8 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x57ebe8 | 40 |
| expr_81 | ExprNode | (unique, 0x100011a1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x57ebec | 41 |
| expr_83 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57ebec | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57ebec | 43 |
| expr_87 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57ebec | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010f, 8), (const, 0x25, 8) | — | — |
| stmt_90 | StmtNode | store | 0x57ebf8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57ebf8 | 46 |
| expr_93 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57ebf8 | 47 |
| expr_95 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57ebf8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57ebf8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57ebf8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57ebf8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57ebf8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57ebf8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000c35, 8) (unique, 0x1000012f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x57ebf8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c35, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | load | 0x57ebfc | 55 |
| expr_111 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57ebfc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x57ebfc | 57 |
| expr_115 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57ebfc | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8), (const, 0x25, 8) | — | — |
| stmt_118 | StmtNode | store | 0x57ec08 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57ec08 | 60 |
| expr_121 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x5b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57ec08 | 61 |
| expr_123 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x5b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57ec08 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57ec08 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x5b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57ec08 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57ec08 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57ec08 | 66 |
| expr_133 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x57ec08 | 67 |
| expr_135 | ExprNode | (unique, 0x10000c4d, 8) (unique, 0x1000015f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x57ec08 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c4d, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x57ec0c | 69 |
| expr_139 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x57ec0c | 70 |
| expr_141 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57ec0c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016f, 8), (const, 0x25, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57ec0c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x57ec0c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_148 | StmtNode | store | 0x57ec18 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x57ec18 | 75 |
| expr_151 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x63, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57ec18 | 76 |
| expr_153 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x63, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57ec18 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57ec18 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x63, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57ec18 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x63, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57ec18 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x63, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57ec18 | 81 |
| expr_163 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57ec18 | 82 |
| expr_165 | ExprNode | (unique, 0x10000c65, 8) (unique, 0x10000197, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x57ec18 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c65, 8), (const, 0x24, 8) | — | — |
| stmt_168 | StmtNode | store | 0x57ec1c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57ec1c | 85 |
| expr_171 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x66, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57ec1c | 86 |
| expr_173 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x66, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57ec1c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57ec1c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x66, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57ec1c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x66, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57ec1c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x66, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57ec1c | 91 |
| expr_183 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57ec1c | 92 |
| expr_185 | ExprNode | (unique, 0x10000c75, 8) (unique, 0x100001af, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x57ec1c | 93 |
| expr_187 | ExprNode | (unique, 0x10000c7d, 8) (unique, 0x10000c75, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57ec1c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c7d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x57ec20 | 95 |
| expr_191 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57ec20 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x57ec20 | 97 |
| expr_195 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x57ec20 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bf, 8), (const, 0x25, 8) | — | — |
| stmt_198 | StmtNode | store | 0x57ec2c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57ec2c | 100 |
| expr_201 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x6d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57ec2c | 101 |
| expr_203 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x6d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57ec2c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57ec2c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x6d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57ec2c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x6d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57ec2c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x6d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57ec2c | 106 |
| expr_213 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57ec2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000c95, 8) (unique, 0x100001df, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x57ec2c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c95, 8), (const, 0x14, 8) | — | — |
| stmt_218 | StmtNode | load | 0x57ec30 | 109 |
| expr_219 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57ec30 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x57ec30 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x57ec30 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ef, 8), (const, 0x25, 8) | — | — |
| stmt_226 | StmtNode | store | 0x57ec3c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57ec3c | 114 |
| expr_229 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x74, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x57ec3c | 115 |
| expr_231 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x74, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57ec3c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x57ec3c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x74, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57ec3c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x74, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57ec3c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x74, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x57ec3c | 120 |
| expr_241 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x57ec3c | 121 |
| expr_243 | ExprNode | (unique, 0x10000cad, 8) (unique, 0x1000020f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x57ec3c | 122 |
| expr_245 | ExprNode | (unique, 0x10000cb5, 8) (unique, 0x10000cad, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57ec3c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cb5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x57ec40 | 124 |
| expr_249 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x57ec40 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x57ec40 | 126 |
| expr_253 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x57ec40 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021f, 8), (const, 0x25, 8) | — | — |
| stmt_256 | StmtNode | store | 0x57ec4c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x57ec4c | 129 |
| expr_259 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x7c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57ec4c | 130 |
| expr_261 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x7c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57ec4c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x57ec4c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x7c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57ec4c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x7c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57ec4c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x7c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57ec4c | 135 |
| expr_271 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x57ec4c | 136 |
| expr_273 | ExprNode | (unique, 0x10000ccd, 8) (unique, 0x1000023f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x57ec4c | 137 |
| expr_275 | ExprNode | (unique, 0x10000cd5, 8) (unique, 0x10000ccd, 8), (const, 0x24, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57ec4c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000cd5, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | load | 0x57ec50 | 139 |
| expr_279 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x57ec50 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x57ec50 | 141 |
| expr_283 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x57ec50 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024f, 8), (const, 0x25, 8) | — | — |
| stmt_286 | StmtNode | store | 0x57ec5c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x57ec5c | 144 |
| expr_289 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x84, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x57ec5c | 145 |
| expr_291 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x84, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x57ec5c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57ec5c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x84, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57ec5c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x84, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57ec5c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x84, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x57ec5c | 150 |
| expr_301 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57ec5c | 151 |
| expr_303 | ExprNode | (unique, 0x10000ced, 8) (unique, 0x1000026f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x57ec5c | 152 |
| expr_305 | ExprNode | (unique, 0x10000cf5, 8) (unique, 0x10000ced, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x57ec5c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cf5, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x57ec60 | 154 |
| expr_309 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x57ec60 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x57ec60 | 156 |
| expr_313 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x57ec60 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027f, 8), (const, 0x25, 8) | — | — |
| stmt_316 | StmtNode | store | 0x57ec6c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x57ec6c | 159 |
| expr_319 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x8b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57ec6c | 160 |
| expr_321 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x8b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57ec6c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57ec6c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57ec6c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57ec6c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57ec6c | 165 |
| expr_331 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57ec6c | 166 |
| expr_333 | ExprNode | (unique, 0x10000d0d, 8) (unique, 0x1000029f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x57ec6c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d0d, 8), (const, 0x14, 8) | — | — |
| stmt_336 | StmtNode | load | 0x57ec70 | 168 |
| expr_337 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x57ec70 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x57ec70 | 170 |
| expr_341 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57ec70 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002af, 8), (const, 0x25, 8) | — | — |
| stmt_344 | StmtNode | store | 0x57ec7c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57ec7c | 173 |
| expr_347 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x92, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57ec7c | 174 |
| expr_349 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x92, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57ec7c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57ec7c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x92, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57ec7c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x92, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x57ec7c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57ec7c | 179 |
| expr_359 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57ec7c | 180 |
| expr_361 | ExprNode | (unique, 0x10000d25, 8) (unique, 0x100002cf, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x57ec7c | 181 |
| expr_363 | ExprNode | (unique, 0x10000d2d, 8) (unique, 0x10000d25, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x57ec7c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d2d, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x57ec80 | 183 |
| expr_367 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x57ec80 | 184 |
| expr_369 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x57ec80 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002df, 8), (const, 0x25, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x57ec80 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x57ec80 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_376 | StmtNode | store | 0x57ec94 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x57ec94 | 189 |
| expr_379 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x9d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57ec94 | 190 |
| expr_381 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x9d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57ec94 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57ec94 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57ec94 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57ec94 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x9d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57ec94 | 195 |
| expr_391 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x57ec94 | 196 |
| expr_393 | ExprNode | (unique, 0x10000d45, 8) (unique, 0x10000307, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_394 | StmtNode | assignment | 0x57ec94 | 197 |
| expr_395 | ExprNode | (unique, 0x10000d4d, 8) (unique, 0x10000d45, 8), (const, 0x24, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x57ec94 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d4d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | store | 0x57eca4 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57eca4 | 200 |
| expr_401 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0xa5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57eca4 | 201 |
| expr_403 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xa5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57eca4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57eca4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xa5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57eca4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57eca4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57eca4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x57eca4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000d5d, 8) (unique, 0x1000031f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_416 | StmtNode | assignment | 0x57eca4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d5d, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | load | 0x57eca8 | 209 |
| expr_419 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x57eca8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x57eca8 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032f, 8), (const, 0x25, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x57eca8 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x57eca8 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x57eca8 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x57eca8 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x57eca8 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_434 | StmtNode | store | 0x57ecc0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc19, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x57ecc0 | 218 |
| expr_437 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0xb3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x57ecc0 | 219 |
| expr_439 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xb3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57ecc0 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57ecc0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xb3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57ecc0 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57ecc0 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57ecc0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x57ecc0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000d75, 8) (unique, 0x1000035f, 8), (register, 0x4048, 8), (cons... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57eb88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x57eb88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x57eb94 | (unique, 0x1d00, 1) = int_less((unique, 0x10001259, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x10001259, 4), (const, 0x3, 4) | inferred |
| 3 | 0x57eb94 | if ((unique, 0x1d00, 1)) goto (ram, 0x57ef88, 1) |  | (ram, 0x57ef88, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x57eb94 | (unique, 0x10001259, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001259, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x57eba4 | if ((ram, 0xcdc594, 1)) goto (ram, 0x57ebbc, 1) |  | (ram, 0x57ebbc, 1), (ram, 0xcdc594, 1) | inferred |
| 6 | 0x57ebac | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 7 | 0x57ebac | if ((unique, 0x31500, 1)) goto (ram, 0x57ebd4, 1) |  | (ram, 0x57ebd4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x57ebb4 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 9 | 0x57ebb4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x35, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x35, 4) | inferred |
| 10 | 0x57ebb4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x35, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x35, 4) | inferred |
| 11 | 0x57ebb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 12 | 0x57ebb4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x35, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x35, 4) | inferred |
| 13 | 0x57ebb4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x35, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x35, 4) | inferred |
| 14 | 0x57ebb4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x35, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x35, 4) | inferred |
| 15 | 0x57ebb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 16 | 0x57ebb8 | branch((ram, 0x57ebd4, 1)) |  | (ram, 0x57ebd4, 1) | inferred |
| 17 | 0x57ebc0 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 18 | 0x57ebc0 | if ((unique, 0x31300, 1)) goto (ram, 0x57ebb0, 1) |  | (ram, 0x57ebb0, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x57ebd0 | (unique, 0x31500, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc595, 1) | inferred |
| 20 | 0x57ebd0 | if ((unique, 0x31500, 1)) goto (ram, 0x57ebb0, 1) |  | (ram, 0x57ebb0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x57ebd4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x57ebd4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 23 | 0x57ebd4 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 24 | 0x57ebd4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 25 | 0x57ebd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x57ebd4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 27 | 0x57ebd4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 28 | 0x57ebd4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 29 | 0x57ebd4 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 30 | 0x57ebd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x25, 8) | inferred |
| 31 | 0x57ebe8 | *((unique, 0x100011a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100011a1, 8), (const, 0x0, 4) | exact |
| 32 | 0x57ebe8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x4a, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x4a, 4) | inferred |
| 33 | 0x57ebe8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x4a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x4a, 4) | inferred |
| 34 | 0x57ebe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 35 | 0x57ebe8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x4a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x57ebe8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4a, 4) | inferred |
| 37 | 0x57ebe8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4a, 4) | inferred |
| 38 | 0x57ebe8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 39 | 0x57ebe8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x57ebe8 | (unique, 0x100011a1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100011a1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 41 | 0x57ebec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x57ebec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 43 | 0x57ebec | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 44 | 0x57ebec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010f, 8), (const, 0x25, 8) | inferred |
| 45 | 0x57ebf8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x57ebf8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x54, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x54, 4) | inferred |
| 47 | 0x57ebf8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x54, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x54, 4) | inferred |
| 48 | 0x57ebf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 49 | 0x57ebf8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x54, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x54, 4) | inferred |
| 50 | 0x57ebf8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x54, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x54, 4) | inferred |
| 51 | 0x57ebf8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x54, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x54, 4) | inferred |
| 52 | 0x57ebf8 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 53 | 0x57ebf8 | (unique, 0x10000c35, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000c35, 8) | (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 54 | 0x57ebf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c35, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c35, 8), (const, 0x14, 8) | inferred |
| 55 | 0x57ebfc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x57ebfc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 57 | 0x57ebfc | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 58 | 0x57ebfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8), (const, 0x25, 8) | inferred |
| 59 | 0x57ec08 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 60 | 0x57ec08 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5b, 4) | inferred |
| 61 | 0x57ec08 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5b, 4) | inferred |
| 62 | 0x57ec08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 63 | 0x57ec08 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x5b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x5b, 4) | inferred |
| 64 | 0x57ec08 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5b, 4) | inferred |
| 65 | 0x57ec08 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5b, 4) | inferred |
| 66 | 0x57ec08 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 67 | 0x57ec08 | (unique, 0x10000c4d, 8) = ptradd((unique, 0x1000015f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x1000015f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x57ec08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c4d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c4d, 8), (const, 0x18, 8) | inferred |
| 69 | 0x57ec0c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x57ec0c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 71 | 0x57ec0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016f, 8), (const, 0x25, 8) | inferred |
| 72 | 0x57ec0c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 73 | 0x57ec0c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 74 | 0x57ec18 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 75 | 0x57ec18 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x63, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x63, 4) | inferred |
| 76 | 0x57ec18 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x63, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x63, 4) | inferred |
| 77 | 0x57ec18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 78 | 0x57ec18 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x63, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x63, 4) | inferred |
| 79 | 0x57ec18 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x63, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x63, 4) | inferred |
| 80 | 0x57ec18 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x63, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x63, 4) | inferred |
| 81 | 0x57ec18 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 82 | 0x57ec18 | (unique, 0x10000c65, 8) = ptradd((unique, 0x10000197, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000c65, 8) | (unique, 0x10000197, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 83 | 0x57ec18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c65, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c65, 8), (const, 0x24, 8) | inferred |
| 84 | 0x57ec1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 85 | 0x57ec1c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x66, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x66, 4) | inferred |
| 86 | 0x57ec1c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x66, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x66, 4) | inferred |
| 87 | 0x57ec1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 88 | 0x57ec1c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x66, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x66, 4) | inferred |
| 89 | 0x57ec1c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x66, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x66, 4) | inferred |
| 90 | 0x57ec1c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x66, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x66, 4) | inferred |
| 91 | 0x57ec1c | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 92 | 0x57ec1c | (unique, 0x10000c75, 8) = ptradd((unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000c75, 8) | (unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x57ec1c | (unique, 0x10000c7d, 8) = ptrsub((unique, 0x10000c75, 8), (const, 0x0, 8)) | (unique, 0x10000c7d, 8) | (unique, 0x10000c75, 8), (const, 0x0, 8) | inferred |
| 94 | 0x57ec1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000c7d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c7d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x57ec20 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x57ec20 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 97 | 0x57ec20 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 98 | 0x57ec20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bf, 8), (const, 0x25, 8) | inferred |
| 99 | 0x57ec2c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 100 | 0x57ec2c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x6d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x6d, 4) | inferred |
| 101 | 0x57ec2c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x6d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x6d, 4) | inferred |
| 102 | 0x57ec2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 103 | 0x57ec2c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x6d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x6d, 4) | inferred |
| 104 | 0x57ec2c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x6d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x6d, 4) | inferred |
| 105 | 0x57ec2c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x6d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x6d, 4) | inferred |
| 106 | 0x57ec2c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 107 | 0x57ec2c | (unique, 0x10000c95, 8) = ptradd((unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000c95, 8) | (unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 108 | 0x57ec2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c95, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c95, 8), (const, 0x14, 8) | inferred |
| 109 | 0x57ec30 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x57ec30 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 111 | 0x57ec30 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 112 | 0x57ec30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ef, 8), (const, 0x25, 8) | inferred |
| 113 | 0x57ec3c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 114 | 0x57ec3c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x74, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x74, 4) | inferred |
| 115 | 0x57ec3c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x74, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x74, 4) | inferred |
| 116 | 0x57ec3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 117 | 0x57ec3c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x74, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x74, 4) | inferred |
| 118 | 0x57ec3c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x74, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x74, 4) | inferred |
| 119 | 0x57ec3c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x74, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x74, 4) | inferred |
| 120 | 0x57ec3c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 121 | 0x57ec3c | (unique, 0x10000cad, 8) = ptradd((unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000cad, 8) | (unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 122 | 0x57ec3c | (unique, 0x10000cb5, 8) = ptrsub((unique, 0x10000cad, 8), (const, 0x18, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x10000cad, 8), (const, 0x18, 8) | inferred |
| 123 | 0x57ec3c | (unique, 0xc000, 8) = ptradd((unique, 0x10000cb5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 124 | 0x57ec40 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x57ec40 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 126 | 0x57ec40 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 127 | 0x57ec40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021f, 8), (const, 0x25, 8) | inferred |
| 128 | 0x57ec4c | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 129 | 0x57ec4c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x7c, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x7c, 4) | inferred |
| 130 | 0x57ec4c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7c, 4) | inferred |
| 131 | 0x57ec4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 132 | 0x57ec4c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x7c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x7c, 4) | inferred |
| 133 | 0x57ec4c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7c, 4) | inferred |
| 134 | 0x57ec4c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x7c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x7c, 4) | inferred |
| 135 | 0x57ec4c | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 136 | 0x57ec4c | (unique, 0x10000ccd, 8) = ptradd((unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000ccd, 8) | (unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 137 | 0x57ec4c | (unique, 0x10000cd5, 8) = ptrsub((unique, 0x10000ccd, 8), (const, 0x24, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x10000ccd, 8), (const, 0x24, 8) | inferred |
| 138 | 0x57ec4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000cd5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cd5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 139 | 0x57ec50 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x57ec50 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 141 | 0x57ec50 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 142 | 0x57ec50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024f, 8), (const, 0x25, 8) | inferred |
| 143 | 0x57ec5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 144 | 0x57ec5c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x84, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x84, 4) | inferred |
| 145 | 0x57ec5c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x84, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x84, 4) | inferred |
| 146 | 0x57ec5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 147 | 0x57ec5c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x84, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x84, 4) | inferred |
| 148 | 0x57ec5c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x84, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x84, 4) | inferred |
| 149 | 0x57ec5c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x84, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x84, 4) | inferred |
| 150 | 0x57ec5c | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 151 | 0x57ec5c | (unique, 0x10000ced, 8) = ptradd((unique, 0x1000026f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000ced, 8) | (unique, 0x1000026f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 152 | 0x57ec5c | (unique, 0x10000cf5, 8) = ptrsub((unique, 0x10000ced, 8), (const, 0x0, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x10000ced, 8), (const, 0x0, 8) | inferred |
| 153 | 0x57ec5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000cf5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 154 | 0x57ec60 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x57ec60 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 156 | 0x57ec60 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 157 | 0x57ec60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027f, 8), (const, 0x25, 8) | inferred |
| 158 | 0x57ec6c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 159 | 0x57ec6c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x8b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x8b, 4) | inferred |
| 160 | 0x57ec6c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x8b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x8b, 4) | inferred |
| 161 | 0x57ec6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 162 | 0x57ec6c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8b, 4) | inferred |
| 163 | 0x57ec6c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8b, 4) | inferred |
| 164 | 0x57ec6c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8b, 4) | inferred |
| 165 | 0x57ec6c | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 166 | 0x57ec6c | (unique, 0x10000d0d, 8) = ptradd((unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000d0d, 8) | (unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 167 | 0x57ec6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d0d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d0d, 8), (const, 0x14, 8) | inferred |
| 168 | 0x57ec70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x57ec70 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 170 | 0x57ec70 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 171 | 0x57ec70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002af, 8), (const, 0x25, 8) | inferred |
| 172 | 0x57ec7c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 173 | 0x57ec7c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x92, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x92, 4) | inferred |
| 174 | 0x57ec7c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x92, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x92, 4) | inferred |
| 175 | 0x57ec7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 176 | 0x57ec7c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x92, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x92, 4) | inferred |
| 177 | 0x57ec7c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x92, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x92, 4) | inferred |
| 178 | 0x57ec7c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x92, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x92, 4) | inferred |
| 179 | 0x57ec7c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 180 | 0x57ec7c | (unique, 0x10000d25, 8) = ptradd((unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000d25, 8) | (unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 181 | 0x57ec7c | (unique, 0x10000d2d, 8) = ptrsub((unique, 0x10000d25, 8), (const, 0x18, 8)) | (unique, 0x10000d2d, 8) | (unique, 0x10000d25, 8), (const, 0x18, 8) | inferred |
| 182 | 0x57ec7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000d2d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d2d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 183 | 0x57ec80 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x57ec80 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 185 | 0x57ec80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8), (const, 0x25, 8) | inferred |
| 186 | 0x57ec80 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 187 | 0x57ec80 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 188 | 0x57ec94 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 189 | 0x57ec94 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x9d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x9d, 4) | inferred |
| 190 | 0x57ec94 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x9d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x9d, 4) | inferred |
| 191 | 0x57ec94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 192 | 0x57ec94 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x9d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x9d, 4) | inferred |
| 193 | 0x57ec94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9d, 4) | inferred |
| 194 | 0x57ec94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x9d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x9d, 4) | inferred |
| 195 | 0x57ec94 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 196 | 0x57ec94 | (unique, 0x10000d45, 8) = ptradd((unique, 0x10000307, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000d45, 8) | (unique, 0x10000307, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 197 | 0x57ec94 | (unique, 0x10000d4d, 8) = ptrsub((unique, 0x10000d45, 8), (const, 0x24, 8)) | (unique, 0x10000d4d, 8) | (unique, 0x10000d45, 8), (const, 0x24, 8) | inferred |
| 198 | 0x57ec94 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000d4d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d4d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 199 | 0x57eca4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 200 | 0x57eca4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xa5, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xa5, 4) | inferred |
| 201 | 0x57eca4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xa5, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xa5, 4) | inferred |
| 202 | 0x57eca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 203 | 0x57eca4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa5, 4) | inferred |
| 204 | 0x57eca4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa5, 4) | inferred |
| 205 | 0x57eca4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa5, 4) | inferred |
| 206 | 0x57eca4 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 207 | 0x57eca4 | (unique, 0x10000d5d, 8) = ptradd((unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000d5d, 8) | (unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 208 | 0x57eca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d5d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d5d, 8), (const, 0x10, 8) | inferred |
| 209 | 0x57eca8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x57eca8 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 211 | 0x57eca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032f, 8), (const, 0x25, 8) | inferred |
| 212 | 0x57eca8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 213 | 0x57eca8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 214 | 0x57eca8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 215 | 0x57eca8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 216 | 0x57eca8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 217 | 0x57ecc0 | *((unique, 0xbc00, 8)) = (ram, 0xcbbc19, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc19, 1) | exact |
| 218 | 0x57ecc0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xb3, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xb3, 4) | inferred |
| 219 | 0x57ecc0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xb3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xb3, 4) | inferred |
| 220 | 0x57ecc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 221 | 0x57ecc0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xb3, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xb3, 4) | inferred |
| 222 | 0x57ecc0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb3, 4) | inferred |
| 223 | 0x57ecc0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb3, 4) | inferred |
| 224 | 0x57ecc0 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 225 | 0x57ecc0 | (unique, 0x10000d75, 8) = ptradd((unique, 0x1000035f, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000d75, 8) | (unique, 0x1000035f, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 226 | 0x57ecc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d75, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d75, 8), (const, 0x27, 8) | inferred |
| 227 | 0x57ecc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x57ecc4 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 229 | 0x57ecc4 | (unique, 0x10000d85, 8) = ptradd((unique, 0x10000377, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000d85, 8) | (unique, 0x10000377, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 230 | 0x57ecc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d85, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d85, 8), (const, 0xc, 8) | inferred |
| 231 | 0x57ecd0 | *((unique, 0xbc00, 8)) = (ram, 0xcbbc1a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1a, 1) | exact |
| 232 | 0x57ecd0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xbe, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xbe, 4) | inferred |
| 233 | 0x57ecd0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xbe, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xbe, 4) | inferred |
| 234 | 0x57ecd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 235 | 0x57ecd0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xbe, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xbe, 4) | inferred |
| 236 | 0x57ecd0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbe, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbe, 4) | inferred |
| 237 | 0x57ecd0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbe, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbe, 4) | inferred |
| 238 | 0x57ecd0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 239 | 0x57ecd0 | (unique, 0x10000d95, 8) = ptradd((unique, 0x1000038f, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000d95, 8) | (unique, 0x1000038f, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 240 | 0x57ecd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d95, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d95, 8), (const, 0x28, 8) | inferred |
| 241 | 0x57ecd4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 242 | 0x57ecd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x57ed08, 1) |  | (ram, 0x57ed08, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x57ecd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4b100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4b100, 1), (const, 0x0, 1) | inferred |
| 244 | 0x57ecd8 | if ((unique, 0x31500, 1)) goto (ram, 0x57ed08, 1) |  | (ram, 0x57ed08, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x57ecdc | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0xd, 1) | inferred |
| 246 | 0x57ece0 | if ((register, 0x108, 1)) goto (ram, 0x57ed08, 1) |  | (ram, 0x57ed08, 1), (register, 0x108, 1) | inferred |
| 247 | 0x57ecf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x57ecf0 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 249 | 0x57ecf0 | (unique, 0xc000, 8) = ptradd((unique, 0x100003c7, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c7, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 250 | 0x57ecf8 | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (unique, 0x48f00, 4) | exact |
| 251 | 0x57ecfc | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 252 | 0x57ed00 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 253 | 0x57ed00 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xec, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xec, 4) | inferred |
| 254 | 0x57ed00 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xec, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xec, 4) | inferred |
| 255 | 0x57ed00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 256 | 0x57ed00 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xec, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xec, 4) | inferred |
| 257 | 0x57ed00 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xec, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xec, 4) | inferred |
| 258 | 0x57ed00 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xec, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xec, 4) | inferred |
| 259 | 0x57ed00 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 260 | 0x57ed00 | (unique, 0xc000, 8) = ptradd((unique, 0x100003df, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 261 | 0x57ed04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x57ed04 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 263 | 0x57ed04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ef, 8), (const, 0x25, 8) | inferred |
| 264 | 0x57ed08 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0xd, 1) | inferred |
| 265 | 0x57ed08 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0... | inferred |
| 266 | 0x57ed08 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 267 | 0x57ed08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 268 | 0x57ed08 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 269 | 0x57ed08 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 270 | 0x57ed08 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 271 | 0x57ed08 | (register, 0x4040, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (... | inferred |
| 272 | 0x57ed0c | if ((register, 0x108, 1)) goto (ram, 0x57ed18, 1) |  | (ram, 0x57ed18, 1), (register, 0x108, 1) | inferred |
| 273 | 0x57ed10 | *((unique, 0x1000040f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x0, 4) | exact |
| 274 | 0x57ed10 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xfe, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xfe, 4) | inferred |
| 275 | 0x57ed10 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xfe, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xfe, 4) | inferred |
| 276 | 0x57ed10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 277 | 0x57ed10 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xfe, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xfe, 4) | inferred |
| 278 | 0x57ed10 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xfe, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xfe, 4) | inferred |
| 279 | 0x57ed10 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xfe, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xfe, 4) | inferred |
| 280 | 0x57ed10 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 281 | 0x57ed10 | (unique, 0x1000040f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x57ed10 | (unique, 0xc000, 8) = ptradd((unique, 0x100003ff, 8), (const, 0xd, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ff, 8), (const, 0xd, 8), (const, 0x2c, 8) | inferred |
| 283 | 0x57ed14 | branch((ram, 0x57ef88, 1)) |  | (ram, 0x57ef88, 1) | inferred |
| 284 | 0x57ed18 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 285 | 0x57ed18 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 286 | 0x57ed18 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 287 | 0x57ed18 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 288 | 0x57ed18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000417, 8), (const, 0x1c, 8) | inferred |
| 289 | 0x57ed18 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000427, 8), (const, 0x20, 8) | inferred |
| 290 | 0x57ed1c | (register, 0x4040, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4040, 1) | inferred |
| 291 | 0x57ed28 | (unique, 0x78c00, 4) = (unique, 0x48000, 4) + (const, 0xffffff9c, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0xffffff9c, 4) | exact |
| 292 | 0x57ed2c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x47c00, 4) | exact |
| 293 | 0x57ed30 | *((unique, 0x100011c9, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100011c9, 8), (unique, 0x79a00, 4) | exact |
| 294 | 0x57ed30 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x1e1, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x1e1, 4) | inferred |
| 295 | 0x57ed30 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1e1, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1e1, 4) | inferred |
| 296 | 0x57ed30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 297 | 0x57ed30 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1e1, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1e1, 4) | inferred |
| 298 | 0x57ed30 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1e1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1e1, 4) | inferred |
| 299 | 0x57ed30 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1e1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1e1, 4) | inferred |
| 300 | 0x57ed30 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 301 | 0x57ed30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000447, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 302 | 0x57ed30 | (unique, 0x100011c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100011c9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x57ed34 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x57ed34 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 305 | 0x57ed34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000457, 8), (const, 0x31, 8) | inferred |
| 306 | 0x57ed3c | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x8, 1) | inferred |
| 307 | 0x57ed3c | if ((unique, 0x1d00, 1)) goto (ram, 0x57ef88, 1) |  | (ram, 0x57ef88, 1), (unique, 0x1d00, 1) | inferred |
| 308 | 0x57ed44 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 309 | 0x57ed44 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 310 | 0x57ed44 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 311 | 0x57ed44 | (register, 0x4040, 4) = int_sext((unique, 0x1000125d, 1)) | (register, 0x4040, 4) | (unique, 0x1000125d, 1) | inferred |
| 312 | 0x57ed44 | (unique, 0x1000125d, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000125d, 1) | (unique, 0x4ab00, 1) | inferred |
| 313 | 0x57ed4c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x27, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x27, 4) | inferred |
| 314 | 0x57ed50 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 315 | 0x57ed50 | if ((unique, 0x31500, 1)) goto (ram, 0x57ed98, 1) |  | (ram, 0x57ed98, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x57ed54 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x57ed54 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 318 | 0x57ed54 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 319 | 0x57ed54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000467, 8), (const, 0x25, 8) | inferred |
| 320 | 0x57ed58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x57ed58 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 322 | 0x57ed58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0x1c, 8) | inferred |
| 323 | 0x57ed68 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 324 | 0x57ed68 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x20d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x20d, 4) | inferred |
| 325 | 0x57ed68 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x20d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x20d, 4) | inferred |
| 326 | 0x57ed68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 327 | 0x57ed68 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x20d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x20d, 4) | inferred |
| 328 | 0x57ed68 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x20d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x20d, 4) | inferred |
| 329 | 0x57ed68 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x20d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x20d, 4) | inferred |
| 330 | 0x57ed68 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 331 | 0x57ed68 | (unique, 0x10000df5, 8) = ptradd((unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000df5, 8) | (unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 332 | 0x57ed68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000df5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000df5, 8), (const, 0x14, 8) | inferred |
| 333 | 0x57ed6c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 334 | 0x57ed6c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 335 | 0x57ed6c | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 336 | 0x57ed6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bf, 8), (const, 0x25, 8) | inferred |
| 337 | 0x57ed70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x57ed70 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 339 | 0x57ed70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cf, 8), (const, 0x14, 8) | inferred |
| 340 | 0x57ed7c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 341 | 0x57ed7c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x217, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x217, 4) | inferred |
| 342 | 0x57ed7c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x217, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x217, 4) | inferred |
| 343 | 0x57ed7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x217, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x217, 4) | inferred |
| 344 | 0x57ed7c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x217, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x217, 4) | inferred |
| 345 | 0x57ed7c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x217, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x217, 4) | inferred |
| 346 | 0x57ed7c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x217, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x217, 4) | inferred |
| 347 | 0x57ed7c | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 348 | 0x57ed7c | (unique, 0x10000e15, 8) = ptradd((unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000e15, 8) | (unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 349 | 0x57ed7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e15, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e15, 8), (const, 0x18, 8) | inferred |
| 350 | 0x57ed80 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x57ed80 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 352 | 0x57ed80 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 353 | 0x57ed80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ff, 8), (const, 0x25, 8) | inferred |
| 354 | 0x57ed84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x57ed84 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 356 | 0x57ed84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050f, 8), (const, 0x31, 8) | inferred |
| 357 | 0x57ed90 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 358 | 0x57ed90 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x222, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x222, 4) | inferred |
| 359 | 0x57ed90 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x222, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x222, 4) | inferred |
| 360 | 0x57ed90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 361 | 0x57ed90 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x222, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x222, 4) | inferred |
| 362 | 0x57ed90 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x222, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x222, 4) | inferred |
| 363 | 0x57ed90 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x222, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x222, 4) | inferred |
| 364 | 0x57ed90 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 365 | 0x57ed90 | (unique, 0x10000e35, 8) = ptradd((unique, 0x1000052f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000e35, 8) | (unique, 0x1000052f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 366 | 0x57ed90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e35, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e35, 8), (const, 0x24, 8) | inferred |
| 367 | 0x57ed94 | branch((ram, 0x57ef88, 1)) |  | (ram, 0x57ef88, 1) | inferred |
| 368 | 0x57ed9c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x90, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x90, 4) | inferred |
| 369 | 0x57eda0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 370 | 0x57eda0 | if ((unique, 0x31500, 1)) goto (ram, 0x57ee1c, 1) |  | (ram, 0x57ee1c, 1), (unique, 0x31500, 1) | inferred |
| 371 | 0x57eda4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x57eda4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 373 | 0x57eda4 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 374 | 0x57eda4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053f, 8), (const, 0x25, 8) | inferred |
| 375 | 0x57edb8 | *((unique, 0xc000, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4) | exact |
| 376 | 0x57edb8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x238, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x238, 4) | inferred |
| 377 | 0x57edb8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x238, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x238, 4) | inferred |
| 378 | 0x57edb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 379 | 0x57edb8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x238, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x238, 4) | inferred |
| 380 | 0x57edb8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x238, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x238, 4) | inferred |
| 381 | 0x57edb8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x238, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x238, 4) | inferred |
| 382 | 0x57edb8 | (unique, 0x1000058f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000058f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 383 | 0x57edb8 | (unique, 0x10000e4d, 8) = ptradd((unique, 0x1000058f, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x1000058f, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 384 | 0x57edb8 | (unique, 0x10000e55, 8) = ptrsub((unique, 0x10000e4d, 8), (const, 0x0, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000e4d, 8), (const, 0x0, 8) | inferred |
| 385 | 0x57edb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e55, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e55, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 386 | 0x57edbc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x57edbc | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 388 | 0x57edbc | (unique, 0x1000059f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 389 | 0x57edbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059f, 8), (const, 0x25, 8) | inferred |
| 390 | 0x57edc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x57edc0 | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 392 | 0x57edc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005af, 8), (const, 0x1c, 8) | inferred |
| 393 | 0x57edcc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 394 | 0x57edcc | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x242, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x242, 4) | inferred |
| 395 | 0x57edcc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x242, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x242, 4) | inferred |
| 396 | 0x57edcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x242, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x242, 4) | inferred |
| 397 | 0x57edcc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x242, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x242, 4) | inferred |
| 398 | 0x57edcc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x242, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x242, 4) | inferred |
| 399 | 0x57edcc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x242, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x242, 4) | inferred |
| 400 | 0x57edcc | (unique, 0x100005cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100005cf, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 401 | 0x57edcc | (unique, 0x10000e75, 8) = ptradd((unique, 0x100005cf, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000e75, 8) | (unique, 0x100005cf, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 402 | 0x57edcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e75, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e75, 8), (const, 0x14, 8) | inferred |
| 403 | 0x57edd0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 404 | 0x57edd0 | (register, 0x4060, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4060, 8) | (unique, 0x4b100, 1) | inferred |
| 405 | 0x57edd0 | (unique, 0x100005df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 406 | 0x57edd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005df, 8), (const, 0x25, 8) | inferred |
| 407 | 0x57edd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005f7, 8) | exact |
| 408 | 0x57edd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 409 | 0x57edd4 | (unique, 0x100005f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x57edd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x57edd8 | (unique, 0x100005ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100005ff, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 412 | 0x57edd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ff, 8), (const, 0x14, 8) | inferred |
| 413 | 0x57ede4 | (unique, 0x1000061f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000061f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 414 | 0x57ede4 | (unique, 0x10000e95, 8) = ptradd((unique, 0x1000061f, 8), (register, 0x4060, 8), (const, 0x2c, 8)) | (unique, 0x10000e95, 8) | (unique, 0x1000061f, 8), (register, 0x4060, 8), (const, 0x2c, 8) | inferred |
| 415 | 0x57ede4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e95, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e95, 8), (const, 0x18, 8) | inferred |
| 416 | 0x57ede8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 417 | 0x57edec | if ((register, 0x108, 1)) goto (ram, 0x57ee44, 1) |  | (ram, 0x57ee44, 1), (register, 0x108, 1) | inferred |
| 418 | 0x57edf0 | *((unique, 0x23700, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4) | exact |
| 419 | 0x57edf0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x261, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x261, 4) | inferred |
| 420 | 0x57edf0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x261, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x261, 4) | inferred |
| 421 | 0x57edf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 422 | 0x57edf0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x261, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x261, 4) | inferred |
| 423 | 0x57edf0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x261, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x261, 4) | inferred |
| 424 | 0x57edf0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x261, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x261, 4) | inferred |
| 425 | 0x57edf4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x57edf4 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 427 | 0x57edf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062f, 8), (const, 0x25, 8) | inferred |
| 428 | 0x57edf4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 429 | 0x57edf4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 430 | 0x57edf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x57edf8 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 432 | 0x57edf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063f, 8), (const, 0x2c, 8) | inferred |
| 433 | 0x57ee04 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 434 | 0x57ee04 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x26d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x26d, 4) | inferred |
| 435 | 0x57ee04 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x26d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x26d, 4) | inferred |
| 436 | 0x57ee04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 437 | 0x57ee04 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x26d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x26d, 4) | inferred |
| 438 | 0x57ee04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x26d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x26d, 4) | inferred |
| 439 | 0x57ee04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x26d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x26d, 4) | inferred |
| 440 | 0x57ee04 | (unique, 0x10000667, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000667, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 441 | 0x57ee04 | (unique, 0x10000eb5, 8) = ptradd((unique, 0x10000667, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x10000667, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 442 | 0x57ee04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000eb5, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000eb5, 8), (const, 0x24, 8) | inferred |
| 443 | 0x57ee08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x57ee08 | (unique, 0x10000677, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000677, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 445 | 0x57ee08 | (unique, 0x10000ec5, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 446 | 0x57ee08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ec5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ec5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 447 | 0x57ee0c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 448 | 0x57ee0c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x272, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x272, 4) | inferred |
| 449 | 0x57ee0c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x272, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x272, 4) | inferred |
| 450 | 0x57ee0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 451 | 0x57ee0c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x272, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x272, 4) | inferred |
| 452 | 0x57ee0c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x272, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x272, 4) | inferred |
| 453 | 0x57ee0c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x272, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x272, 4) | inferred |
| 454 | 0x57ee0c | (unique, 0x1000068f, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000068f, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 455 | 0x57ee0c | (unique, 0x10000ed5, 8) = ptradd((unique, 0x1000068f, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x1000068f, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 456 | 0x57ee0c | (unique, 0x10000edd, 8) = ptrsub((unique, 0x10000ed5, 8), (const, 0x18, 8)) | (unique, 0x10000edd, 8) | (unique, 0x10000ed5, 8), (const, 0x18, 8) | inferred |
| 457 | 0x57ee0c | (unique, 0xc000, 8) = ptradd((unique, 0x10000edd, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000edd, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 458 | 0x57ee10 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 459 | 0x57ee10 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 460 | 0x57ee10 | (unique, 0x1000069f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000069f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 461 | 0x57ee10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069f, 8), (const, 0x25, 8) | inferred |
| 462 | 0x57ee14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 463 | 0x57ee14 | (unique, 0x100006af, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100006af, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 464 | 0x57ee14 | (unique, 0x10000ef5, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x2c, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x100006af, 8), (const, 0x2c, 8) | inferred |
| 465 | 0x57ee14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ef5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ef5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 466 | 0x57ee18 | branch((ram, 0x57ee70, 1)) |  | (ram, 0x57ee70, 1) | inferred |
| 467 | 0x57ee1c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 468 | 0x57ee20 | if ((register, 0x108, 1)) goto (ram, 0x57ef88, 1) |  | (ram, 0x57ef88, 1), (register, 0x108, 1) | inferred |
| 469 | 0x57ee24 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 470 | 0x57ee24 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 471 | 0x57ee24 | (unique, 0x100006bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100006bf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 472 | 0x57ee24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006bf, 8), (const, 0x25, 8) | inferred |
| 473 | 0x57ee28 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xb, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xb, 8) | inferred |
| 474 | 0x57ee2c | if ((register, 0x108, 1)) goto (ram, 0x57ee7c, 1) |  | (ram, 0x57ee7c, 1), (register, 0x108, 1) | inferred |
| 475 | 0x57ee34 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 476 | 0x57ee34 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 477 | 0x57ee34 | (unique, 0x100006cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100006cf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 478 | 0x57ee34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006cf, 8), (const, 0x33, 8) | inferred |
| 479 | 0x57ee3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 480 | 0x57ee3c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x984510, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x984510, 8) | inferred |
| 481 | 0x57ee3c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 482 | 0x57ee40 | branch((ram, 0x57ee84, 1)) |  | (ram, 0x57ee84, 1) | inferred |
| 483 | 0x57ee44 | *((unique, 0x23700, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4) | exact |
| 484 | 0x57ee44 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x281, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x281, 4) | inferred |
| 485 | 0x57ee44 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x281, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x281, 4) | inferred |
| 486 | 0x57ee44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x281, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x281, 4) | inferred |
| 487 | 0x57ee44 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x281, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x281, 4) | inferred |
| 488 | 0x57ee44 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x281, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x281, 4) | inferred |
| 489 | 0x57ee44 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x281, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x281, 4) | inferred |
| 490 | 0x57ee48 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x57ee48 | (unique, 0x100006e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100006e7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 492 | 0x57ee48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006e7, 8), (const, 0x25, 8) | inferred |
| 493 | 0x57ee48 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 494 | 0x57ee48 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 495 | 0x57ee4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 496 | 0x57ee4c | (unique, 0x100006f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100006f7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 497 | 0x57ee4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f7, 8), (const, 0x31, 8) | inferred |
| 498 | 0x57ee58 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 499 | 0x57ee58 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x28d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x28d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x57eb78\n0x57eb94"]
    BB1["Block 1\n0x57eb98\n0x57eba4"]
    BB2["Block 2\n0x57ebbc\n0x57ebc0"]
    BB3["Block 3\n0x57ebc4\n0x57ebd0"]
    BB4["Block 4\n0x57eba8\n0x57ebac"]
    BB5["Block 5\n0x57ebb0\n0x57ebb8"]
    BB6["Block 6\n0x57ebd4\n0x57ecd4"]
    BB7["Block 7\n0x57ecd8\n0x57ecd8"]
    BB8["Block 8\n0x57ecdc\n0x57ece0"]
    BB9["Block 9\n0x57ece4\n0x57ed04"]
    BB10["Block 10\n0x57ed08\n0x57ed0c"]
    BB11["Block 11\n0x57ed18\n0x57ed3c"]
    BB12["Block 12\n0x57ed40\n0x57ed50"]
    BB13["Block 13\n0x57ed98\n0x57eda0"]
    BB14["Block 14\n0x57ee1c\n0x57ee20"]
    BB15["Block 15\n0x57ee24\n0x57ee2c"]
    BB16["Block 16\n0x57ee7c\n0x57ee80"]
    BB17["Block 17\n0x57ee30\n0x57ee40"]
    BB18["Block 18\n0x57ee84\n0x57eed4"]
    BB19["Block 19\n0x57ef2c\n0x57ef78"]
    BB20["Block 20\n0x57eed8\n0x57ef28"]
    BB21["Block 21\n0x57ef80\n0x57ef84"]
    BB22["Block 22\n0x57eda4\n0x57edec"]
    BB23["Block 23\n0x57ee44\n0x57ee68"]
    BB24["Block 24\n0x57edf0\n0x57ee18"]
    BB25["Block 25\n0x57ee70\n0x57ee78"]
    BB26["Block 26\n0x57ed54\n0x57ed94"]
    BB27["Block 27\n0x57ed10\n0x57ed14"]
    BB28["Block 28\n0x57ef88\n0x57ef9c"]
    BB29["Block 29\n0x57efac\n0x57efb0"]
    BB30["Block 30\n0x57efb4\n0x57efc0"]
    BB31["Block 31\n0x57efa0\n0x57efa4"]
    BB32["Block 32\n0x57efc4\n0x57efcc"]
    BB33["Block 33\n0x57efd0\n0x57efd0"]
    BB34["Block 34\n0x57f098\n0x57f09c"]
    BB35["Block 35\n0x57f0a0\n0x57f0a4"]
    BB36["Block 36\n0x57efd4\n0x57f008"]
    BB37["Block 37\n0x57f00c\n0x57f010"]
    BB38["Block 38\n0x57f014\n0x57f028"]
    BB39["Block 39\n0x57f02c\n0x57f030"]
    BB40["Block 40\n0x57f034\n0x57f038"]
    BB41["Block 41\n0x57f03c\n0x57f040"]
    BB42["Block 42\n0x57f044\n0x57f080"]
    BB43["Block 43\n0x57f0b4\n0x57f0b8"]
    BB44["Block 44\n0x57f080\n0x57f080"]
    BB45["Block 45\n0x57f084\n0x57f094"]
    BB46["Block 46\n0x57f0a8\n0x57f0b0"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB46
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57eb78 | 0x57eb94 | 0 | 2 |
| 1 | 0x57eb98 | 0x57eba4 | 1 | 2 |
| 2 | 0x57ebbc | 0x57ebc0 | 1 | 2 |
| 3 | 0x57ebc4 | 0x57ebd0 | 1 | 2 |
| 4 | 0x57eba8 | 0x57ebac | 1 | 2 |
| 5 | 0x57ebb0 | 0x57ebb8 | 3 | 1 |
| 6 | 0x57ebd4 | 0x57ecd4 | 3 | 2 |
| 7 | 0x57ecd8 | 0x57ecd8 | 1 | 2 |
| 8 | 0x57ecdc | 0x57ece0 | 1 | 2 |
| 9 | 0x57ece4 | 0x57ed04 | 1 | 1 |
| 10 | 0x57ed08 | 0x57ed0c | 4 | 2 |
| 11 | 0x57ed18 | 0x57ed3c | 1 | 2 |
| 12 | 0x57ed40 | 0x57ed50 | 1 | 2 |
| 13 | 0x57ed98 | 0x57eda0 | 1 | 2 |
| 14 | 0x57ee1c | 0x57ee20 | 1 | 2 |
| 15 | 0x57ee24 | 0x57ee2c | 1 | 2 |
| 16 | 0x57ee7c | 0x57ee80 | 1 | 1 |
| 17 | 0x57ee30 | 0x57ee40 | 1 | 1 |
| 18 | 0x57ee84 | 0x57eed4 | 2 | 2 |
| 19 | 0x57ef2c | 0x57ef78 | 1 | 1 |
| 20 | 0x57eed8 | 0x57ef28 | 1 | 1 |
| 21 | 0x57ef80 | 0x57ef84 | 2 | 1 |
| 22 | 0x57eda4 | 0x57edec | 1 | 2 |
| 23 | 0x57ee44 | 0x57ee68 | 1 | 1 |
| 24 | 0x57edf0 | 0x57ee18 | 1 | 1 |
| 25 | 0x57ee70 | 0x57ee78 | 2 | 1 |
| 26 | 0x57ed54 | 0x57ed94 | 1 | 1 |
| 27 | 0x57ed10 | 0x57ed14 | 1 | 1 |
| 28 | 0x57ef88 | 0x57ef9c | 7 | 2 |
| 29 | 0x57efac | 0x57efb0 | 1 | 2 |
| 30 | 0x57efb4 | 0x57efc0 | 1 | 2 |
| 31 | 0x57efa0 | 0x57efa4 | 1 | 2 |
| 32 | 0x57efc4 | 0x57efcc | 2 | 1 |
| 33 | 0x57efd0 | 0x57efd0 | 4 | 2 |
| 34 | 0x57f098 | 0x57f09c | 1 | 2 |
| 35 | 0x57f0a0 | 0x57f0a4 | 1 | 1 |
| 36 | 0x57efd4 | 0x57f008 | 1 | 2 |
| 37 | 0x57f00c | 0x57f010 | 1 | 1 |
| 38 | 0x57f014 | 0x57f028 | 2 | 2 |
| 39 | 0x57f02c | 0x57f030 | 1 | 2 |
| 40 | 0x57f034 | 0x57f038 | 1 | 2 |
| 41 | 0x57f03c | 0x57f040 | 1 | 2 |
| 42 | 0x57f044 | 0x57f080 | 4 | 1 |
| 43 | 0x57f0b4 | 0x57f0b8 | 1 | 1 |
| 44 | 0x57f080 | 0x57f080 | 2 | 2 |
| 45 | 0x57f084 | 0x57f094 | 1 | 1 |
| 46 | 0x57f0a8 | 0x57f0b0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x57eb78\n0x57eb97"]
    BB1["Block 1\n0x57eb98\n0x57eba7"]
    BB2["Block 2\n0x57eba8\n0x57ebaf"]
    BB3["Block 3\n0x57ebb0\n0x57ebbb"]
    BB4["Block 4\n0x57ebbc\n0x57ebc3"]
    BB5["Block 5\n0x57ebc4\n0x57ebd3"]
    BB6["Block 6\n0x57ebd4\n0x57ecd7"]
    BB7["Block 7\n0x57ecd8\n0x57ecdb"]
    BB8["Block 8\n0x57ecdc\n0x57ece3"]
    BB9["Block 9\n0x57ece4\n0x57ed07"]
    BB10["Block 10\n0x57ed08\n0x57ed0f"]
    BB11["Block 11\n0x57ed10\n0x57ed17"]
    BB12["Block 12\n0x57ed18\n0x57ed3f"]
    BB13["Block 13\n0x57ed40\n0x57ed53"]
    BB14["Block 14\n0x57ed54\n0x57ed97"]
    BB15["Block 15\n0x57ed98\n0x57eda3"]
    BB16["Block 16\n0x57eda4\n0x57edef"]
    BB17["Block 17\n0x57edf0\n0x57ee1b"]
    BB18["Block 18\n0x57ee1c\n0x57ee23"]
    BB19["Block 19\n0x57ee24\n0x57ee2f"]
    BB20["Block 20\n0x57ee30\n0x57ee43"]
    BB21["Block 21\n0x57ee44\n0x57ee6f"]
    BB22["Block 22\n0x57ee70\n0x57ee7b"]
    BB23["Block 23\n0x57ee7c\n0x57ee83"]
    BB24["Block 24\n0x57ee84\n0x57eed7"]
    BB25["Block 25\n0x57eed8\n0x57ef2b"]
    BB26["Block 26\n0x57ef2c\n0x57ef7f"]
    BB27["Block 27\n0x57ef80\n0x57ef87"]
    BB28["Block 28\n0x57ef88\n0x57ef9f"]
    BB29["Block 29\n0x57efa0\n0x57efa7"]
    BB30["Block 30\n0x57efa8\n0x57efab"]
    BB31["Block 31\n0x57efac\n0x57efb3"]
    BB32["Block 32\n0x57efb4\n0x57efc3"]
    BB33["Block 33\n0x57efc4\n0x57efcf"]
    BB34["Block 34\n0x57efd0\n0x57efd3"]
    BB35["Block 35\n0x57efd4\n0x57f00b"]
    BB36["Block 36\n0x57f00c\n0x57f013"]
    BB37["Block 37\n0x57f014\n0x57f02b"]
    BB38["Block 38\n0x57f02c\n0x57f033"]
    BB39["Block 39\n0x57f034\n0x57f03b"]
    BB40["Block 40\n0x57f03c\n0x57f043"]
    BB41["Block 41\n0x57f044\n0x57f083"]
    BB42["Block 42\n0x57f084\n0x57f097"]
    BB43["Block 43\n0x57f098\n0x57f09f"]
    BB44["Block 44\n0x57f0a0\n0x57f0a7"]
    BB45["Block 45\n0x57f0a8\n0x57f0b3"]
    BB46["Block 46\n0x57f0b4\n0x57f0bb"]
    BB47["Block 47\n0x57f0bc\n0x57f0bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB28
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB28
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57eb78 | 0x57eb97 | 8 |
| 1 | 0x57eb98 | 0x57eba7 | 4 |
| 2 | 0x57eba8 | 0x57ebaf | 2 |
| 3 | 0x57ebb0 | 0x57ebbb | 3 |
| 4 | 0x57ebbc | 0x57ebc3 | 2 |
| 5 | 0x57ebc4 | 0x57ebd3 | 4 |
| 6 | 0x57ebd4 | 0x57ecd7 | 65 |
| 7 | 0x57ecd8 | 0x57ecdb | 1 |
| 8 | 0x57ecdc | 0x57ece3 | 2 |
| 9 | 0x57ece4 | 0x57ed07 | 9 |
| 10 | 0x57ed08 | 0x57ed0f | 2 |
| 11 | 0x57ed10 | 0x57ed17 | 2 |
| 12 | 0x57ed18 | 0x57ed3f | 10 |
| 13 | 0x57ed40 | 0x57ed53 | 5 |
| 14 | 0x57ed54 | 0x57ed97 | 17 |
| 15 | 0x57ed98 | 0x57eda3 | 3 |
| 16 | 0x57eda4 | 0x57edef | 19 |
| 17 | 0x57edf0 | 0x57ee1b | 11 |
| 18 | 0x57ee1c | 0x57ee23 | 2 |
| 19 | 0x57ee24 | 0x57ee2f | 3 |
| 20 | 0x57ee30 | 0x57ee43 | 5 |
| 21 | 0x57ee44 | 0x57ee6f | 11 |
| 22 | 0x57ee70 | 0x57ee7b | 3 |
| 23 | 0x57ee7c | 0x57ee83 | 2 |
| 24 | 0x57ee84 | 0x57eed7 | 21 |
| 25 | 0x57eed8 | 0x57ef2b | 21 |
| 26 | 0x57ef2c | 0x57ef7f | 21 |
| 27 | 0x57ef80 | 0x57ef87 | 2 |
| 28 | 0x57ef88 | 0x57ef9f | 6 |
| 29 | 0x57efa0 | 0x57efa7 | 2 |
| 30 | 0x57efa8 | 0x57efab | 1 |
| 31 | 0x57efac | 0x57efb3 | 2 |
| 32 | 0x57efb4 | 0x57efc3 | 4 |
| 33 | 0x57efc4 | 0x57efcf | 3 |
| 34 | 0x57efd0 | 0x57efd3 | 1 |
| 35 | 0x57efd4 | 0x57f00b | 14 |
| 36 | 0x57f00c | 0x57f013 | 2 |
| 37 | 0x57f014 | 0x57f02b | 6 |
| 38 | 0x57f02c | 0x57f033 | 2 |
| 39 | 0x57f034 | 0x57f03b | 2 |
| 40 | 0x57f03c | 0x57f043 | 2 |
| 41 | 0x57f044 | 0x57f083 | 16 |
| 42 | 0x57f084 | 0x57f097 | 5 |
| 43 | 0x57f098 | 0x57f09f | 2 |
| 44 | 0x57f0a0 | 0x57f0a7 | 2 |
| 45 | 0x57f0a8 | 0x57f0b3 | 3 |
| 46 | 0x57f0b4 | 0x57f0bb | 2 |
| 47 | 0x57f0bc | 0x57f0bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 13 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 12 | 26 |
| 10 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 28 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 41 | 43 |
| 38 | 44 |
| 44 | 45 |
| 33 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSettings | tVehicleAudioSettings * |
| parameter | this | CAERadioTrackManager * |
| parameter | bForceStop | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100011a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040f, 8) |
| global_write | addr: (unique, 0x100011c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    StopRadio["StopRadio"]
    StopRadio_caller["StopRadio"]
    StopRadio_caller --> StopRadio
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> StopRadio
    CheckForStationRetune_caller["CheckForStationRetune"]
    CheckForStationRetune_caller --> StopRadio
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    StopRadio -->|"call"| ReportFrontendAudioEvent_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    StopRadio -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopRadio` | `CAERadioTrackManager` | `0x3221e0` |
| `CheckForPause` | `CAERadioTrackManager` | `0x57d1a0` |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57effc` | No | Yes | ReportFrontendAudioEvent |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57f08c` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421a0` | — | — | DATA | No | Yes |
| `0x3221ec` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876ae0` | — | — | INDIRECTION | No | Yes |
| `0x8c8818` | — | — | DATA | No | Yes |
| `0x57ca88` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb1c` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d254` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAERadioTrackManager::StopRadio | CAERadioTrackManager | WRITE | Yes | Yes |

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

