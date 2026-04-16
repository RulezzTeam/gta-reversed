# Function: `Service`

> **Qualified Name:** `CAERadioTrackManager::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b340` |
| **Signature** | `void Service(CAERadioTrackManager * this, int TrackPlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 404 |
| **Body Range** | `0x57b340` .. `0x57b98f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:343
DWARF DIE: 8d8899
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAERadioTrackManager * this, int TrackPlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57b340
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void Service(CAERadioTrackManager * this, int TrackPlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTrackLengthMs @ 0x321730 | CAEAudioHardware
 * CALLEE: GetPlayingTrackID @ 0x322810 | CAEAudioHardware
 * CALLEE: CheckForStationRetuneDuringPause @ 0x57b990 | CAERadioTrackManager
 * CALLEE: CheckForMissionStatsChanges @ 0x57bbb0 | CAERadioTrackManager
 * CALLEE: CheckForStationRetune @ 0x57c960 | CAERadioTrackManager
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: IsAmbienceTrackActive @ 0x328b60 | CAudioEngine
 * CALLEE: StopTrack @ 0x32c5a0 | CAEAudioHardware
 * CALLEE: GetActiveTrackID @ 0x322690 | CAEAudioHardware
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: SetChannelFlags @ 0x32dd30 | CAEAudioHardware
 * CALLEE: StartTrackPlayback @ 0x324c20 | CAEAudioHardware
 * CALLEE: UpdateRadioVolumes @ 0x57d280 | CAERadioTrackManager
 * CALLEE: SetBassSetting @ 0x31d950 | CAEAudioHardware
 * CALLEE: PlayTrack @ 0x325de0 | CAEAudioHardware
 * CALLEE: QueueUpTracksForStation @ 0x57ccc4 | CAERadioTrackManager
 * CALLEE: AddMusicTrackIndexToHistory @ 0x57d054 | CAERadioTrackManager
 * CALLEE: CheckForPause @ 0x57d1a0 | CAERadioTrackManager
 * CALLEE: CheckForTrackConcatenation @ 0x57d524 | CAERadioTrackManager
 * CALLEE: ChooseAdvertIndex @ 0x57f954 | CAERadioTrackManager
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: int | int
 * TYPE: Int8 * | Int8
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: long | long
 * TYPE: Int8[4] | Int8[4
 * TYPE: char | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: tRadioSettings * | tRadioSettings
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AERadioTrackManager.cpp:343
   DWARF DIE: 8d8899
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAERadioTrackManager * this, int TrackPlayTime) */

void __thiscall CAERadioTrackManager::Service(CAERadioTrackManager *this,int TrackPlayTime)

{
  tRadioSettings *pSettings;
  long lVar1;
  Int32 IVar2;
  int iVar3;
  Int8 IVar4;
  char cVar5;
  Int8 IVar6;
  Int8 IVar7;
  Int8 IVar8;
  Int8 IVar9;
  Int8 IVar10;
  Int8 IVar11;
  undefined1 uVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  Int32 IVar16;
  long lVar17;
  CAERadioTrackManager *extraout_x0;
  CAERadioTrackManager *extraout_x0_00;
  CAERadioTrackManager *this_00;
  Int8 IVar18;
  Int8 *pIVar19;
  float fScalingFactor;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  Int8 local_24 [4];
  
                    /* Unresolved local var: int OldPlayTime@[???]
                       Unresolved local var: int RadioStartingDelayCount@[???]
                       Unresolved local var: Int8 TrackIndex@[???]
                       Unresolved local var: int StreamIndex@[???] */
  (this->m_ActiveSettings).PlayTime = TrackPlayTime;
  lVar17 = CAEAudioHardware::GetTrackLengthMs(&AEAudioHardware);
  (this->m_ActiveSettings).TrackLengthMs = (Int32)lVar17;
  uVar14 = CAEAudioHardware::GetPlayingTrackID(&AEAudioHardware);
  (this->m_ActiveSettings).PlayingTrackID = uVar14;
  if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
    CheckForMissionStatsChanges((CAERadioTrackManager *)(ulong)uVar14);
    CheckForStationRetune(this);
    this_00 = extraout_x0_00;
  }
  else {
    CheckForStationRetuneDuringPause(this);
    this_00 = extraout_x0;
  }
  pSettings = &this->m_ActiveSettings;
  if (this->m_bStationChangePending == '\0') {
LAB_0057b468:
    iVar15 = this->m_nRadioStatus;
  }
  else {
    iVar15 = this->m_nRadioStatus;
    if (iVar15 == 7) {
      if ((this->m_RequestedSettings).StationID == '\r') {
        IVar18 = (this->m_RequestedSettings).TrackTypes[0];
        IVar4 = (this->m_RequestedSettings).TrackTypes[1];
        IVar6 = (this->m_RequestedSettings).TrackTypes[2];
        IVar7 = (this->m_RequestedSettings).TrackTypes[3];
        IVar8 = (this->m_RequestedSettings).TrackTypes[4];
        IVar9 = (this->m_RequestedSettings).PlayingTrackType;
        IVar10 = (this->m_RequestedSettings).PreviousTrackType;
        IVar11 = (this->m_RequestedSettings).MusicTrackIndices[0];
        *(undefined8 *)((this->m_ActiveSettings).MusicTrackIndices + 1) =
             *(undefined8 *)((this->m_RequestedSettings).MusicTrackIndices + 1);
        (this->m_ActiveSettings).TrackTypes[0] = IVar18;
        (this->m_ActiveSettings).TrackTypes[1] = IVar4;
        (this->m_ActiveSettings).TrackTypes[2] = IVar6;
        (this->m_ActiveSettings).TrackTypes[3] = IVar7;
        (this->m_ActiveSettings).TrackTypes[4] = IVar8;
        (this->m_ActiveSettings).PlayingTrackType = IVar9;
        (this->m_ActiveSettings).PreviousTrackType = IVar10;
        (this->m_ActiveSettings).MusicTrackIndices[0] = IVar11;
        IVar18 = (this->m_RequestedSettings).TrackTypes[0];
        IVar4 = (this->m_RequestedSettings).TrackTypes[1];
        IVar6 = (this->m_RequestedSettings).TrackTypes[2];
        IVar7 = (this->m_RequestedSettings).TrackTypes[3];
        IVar16 = (this->m_RequestedSettings).TrackLengthMs;
        cVar5 = (this->m_RequestedSettings).TrackFlags;
        IVar8 = (this->m_RequestedSettings).StationID;
        IVar9 = (this->m_RequestedSettings).BassSetting;
        uVar12 = (this->m_RequestedSettings).field_0x27;
        (this->m_ActiveSettings).BassFactor = (this->m_RequestedSettings).BassFactor;
        (this->m_ActiveSettings).TrackTypes[0] = IVar18;
        (this->m_ActiveSettings).TrackTypes[1] = IVar4;
        (this->m_ActiveSettings).TrackTypes[2] = IVar6;
        (this->m_ActiveSettings).TrackTypes[3] = IVar7;
        (this->m_ActiveSettings).TrackLengthMs = IVar16;
        (this->m_ActiveSettings).TrackFlags = cVar5;
        (this->m_ActiveSettings).StationID = IVar8;
        (this->m_ActiveSettings).BassSetting = IVar9;
        (this->m_ActiveSettings).field_0x27 = uVar12;
        iVar15 = (this->m_RequestedSettings).PlayTime;
        uVar20 = *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 4);
        (this->m_ActiveSettings).PreviousTrackID = (this->m_RequestedSettings).PreviousTrackID;
        (this->m_ActiveSettings).PlayTime = iVar15;
        *(undefined8 *)((this->m_ActiveSettings).TrackIDs + 4) = uVar20;
        uVar20 = *(undefined8 *)(this->m_RequestedSettings).TrackIDs;
        *(undefined8 *)((this->m_ActiveSettings).TrackIDs + 2) =
             *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 2);
        *(undefined8 *)pSettings->TrackIDs = uVar20;
                    /* Begin: inline Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)
                       Unresolved local var: tVehicleAudioSettings * pSettings@[???] */
        this_00 = (CAERadioTrackManager *)
                  CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
      }
      else {
        bVar13 = CAudioEngine::IsAmbienceTrackActive(&AudioEngine);
        this_00 = (CAERadioTrackManager *)(ulong)bVar13;
        if (bVar13 != 0) goto LAB_0057b468;
        IVar18 = (this->m_RequestedSettings).TrackTypes[0];
        IVar4 = (this->m_RequestedSettings).TrackTypes[1];
        IVar6 = (this->m_RequestedSettings).TrackTypes[2];
        IVar7 = (this->m_RequestedSettings).TrackTypes[3];
        IVar8 = (this->m_RequestedSettings).TrackTypes[4];
        IVar9 = (this->m_RequestedSettings).PlayingTrackType;
        IVar10 = (this->m_RequestedSettings).PreviousTrackType;
        IVar11 = (this->m_RequestedSettings).MusicTrackIndices[0];
        *(undefined8 *)((this->m_ActiveSettings).MusicTrackIndices + 1) =
             *(undefined8 *)((this->m_RequestedSettings).MusicTrackIndices + 1);
        (this->m_ActiveSettings).TrackTypes[0] = IVar18;
        (this->m_ActiveSettings).TrackTypes[1] = IVar4;
        (this->m_ActiveSettings).TrackTypes[2] = IVar6;
        (this->m_ActiveSettings).TrackTypes[3] = IVar7;
        (this->m_ActiveSettings).TrackTypes[4] = IVar8;
        (this->m_ActiveSettings).PlayingTrackType = IVar9;
        (this->m_ActiveSettings).PreviousTrackType = IVar10;
        (this->m_ActiveSettings).MusicTrackIndices[0] = IVar11;
        IVar18 = (this->m_RequestedSettings).TrackTypes[0];
        IVar4 = (this->m_RequestedSettings).TrackTypes[1];
        IVar6 = (this->m_RequestedSettings).TrackTypes[2];
        IVar7 = (this->m_RequestedSettings).TrackTypes[3];
        IVar16 = (this->m_RequestedSettings).TrackLengthMs;
        cVar5 = (this->m_RequestedSettings).TrackFlags;
        IVar8 = (this->m_RequestedSettings).StationID;
        IVar9 = (this->m_RequestedSettings).BassSetting;
        uVar12 = (this->m_RequestedSettings).field_0x27;
        (this->m_ActiveSettings).BassFactor = (this->m_RequestedSettings).BassFactor;
        (this->m_ActiveSettings).TrackTypes[0] = IVar18;
        (this->m_ActiveSettings).TrackTypes[1] = IVar4;
        (this->m_ActiveSettings).TrackTypes[2] = IVar6;
        (this->m_ActiveSettings).TrackTypes[3] = IVar7;
        (this->m_ActiveSettings).TrackLengthMs = IVar16;
        (this->m_ActiveSettings).TrackFlags = cVar5;
        (this->m_ActiveSettings).StationID = IVar8;
        (this->m_ActiveSettings).BassSetting = IVar9;
        (this->m_ActiveSettings).field_0x27 = uVar12;
        iVar15 = (this->m_RequestedSettings).PlayTime;
        uVar20 = *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 4);
        (this->m_ActiveSettings).PreviousTrackID = (this->m_RequestedSettings).PreviousTrackID;
        (this->m_ActiveSettings).PlayTime = iVar15;
        *(undefined8 *)((this->m_ActiveSettings).TrackIDs + 4) = uVar20;
        uVar20 = *(undefined8 *)(this->m_RequestedSettings).TrackIDs;
        *(undefined8 *)((this->m_ActiveSettings).TrackIDs + 2) =
             *(undefined8 *)((this->m_RequestedSettings).TrackIDs + 2);
        *(undefined8 *)pSettings->TrackIDs = uVar20;
        this->m_nRadioStatus = 0;
        this_00 = (CAERadioTrackManager *)
                  CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
      }
      if (((this_00 != (CAERadioTrackManager *)0x0) &&
          (bVar13 = *(Int8 *)((long)this_00->m_nStationListenTimes + 3), bVar13 < 4)) &&
         (bVar13 != 1)) {
        this->m_bDisplayNewStationName = '\x01';
      }
      this->m_bStationChangePending = '\0';
      goto LAB_0057b468;
    }
  }
  switch(iVar15) {
  case 0:
    if ((this->m_ActiveSettings).PlayTime < 0) {
      (this->m_ActiveSettings).PlayTime = 0;
    }
    if (this->m_bUseBassEnhance == '\0') {
      fScalingFactor = (this->m_ActiveSettings).BassFactor;
      IVar18 = '\0';
    }
    else {
      fScalingFactor = (this->m_ActiveSettings).BassFactor;
      IVar18 = (this->m_ActiveSettings).BassSetting;
    }
    CAEAudioHardware::SetBassSetting(&AEAudioHardware,IVar18,fScalingFactor);
    CAEAudioHardware::PlayTrack
              (&AEAudioHardware,(this->m_ActiveSettings).TrackIDs[0],
               (this->m_ActiveSettings).TrackIDs[1],(this->m_ActiveSettings).PlayTime,
               (this->m_ActiveSettings).TrackFlags,(this->m_ActiveSettings).TrackTypes[0] == '\a',
               (this->m_ActiveSettings).TrackTypes[1] == '\a');
    this->m_nRadioStatus = 1;
    break;
  case 1:
    iVar15 = (this->m_ActiveSettings).PlayTime;
    if (iVar15 == -8) {
      iVar15 = (this->m_ActiveSettings).PlayingTrackID;
      iVar3 = (this->m_ActiveSettings).TrackIDs[1];
      if ((iVar15 == iVar3) || ((iVar3 == -1 && (iVar15 == pSettings->TrackIDs[0])))) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar16 = ChooseAdvertIndex(this_00,(this->m_ActiveSettings).StationID);
        (this->m_ActiveSettings).TrackIDs[0] = IVar16;
        (this->m_ActiveSettings).TrackTypes[0] = '\x01';
        local_24[0] = '\x01';
        QueueUpTracksForStation(this,(this->m_ActiveSettings).StationID,local_24,'\x04',pSettings);
        this->m_nRadioStatus = 0;
      }
    }
    else if (iVar15 == -2) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
                    /* Begin: inline void StartTrackPlayback(CAERadioTrackManager * this) */
      CAEAudioHardware::SetChannelFlags
                (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,0x37);
      CAEAudioHardware::StartTrackPlayback(&AEAudioHardware);
      UpdateRadioVolumes(this);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
      this->m_nLastPlayStartTimeMs = CTimer::m_snTimeInMilliseconds;
      this->m_StationTrackingList[(this->m_ActiveSettings).StationID].GameTimeWhenStartedMs =
           CTimer::m_snTimeInMillisecondsPauseMode;
      this->m_nRadioStatus = 2;
    }
    break;
  case 2:
    if ((this->m_ActiveSettings).PlayTime == -6) {
      iVar15 = CAEAudioHardware::GetActiveTrackID(&AEAudioHardware);
      if ((iVar15 == pSettings->TrackIDs[0]) &&
         (iVar15 = (this->m_ActiveSettings).TrackIDs[1], iVar15 != -1)) {
        IVar18 = (this->m_ActiveSettings).TrackTypes[1];
        IVar4 = (this->m_ActiveSettings).MusicTrackIndices[1];
        (this->m_ActiveSettings).TrackIDs[0] = iVar15;
        (this->m_ActiveSettings).TrackTypes[0] = IVar18;
        (this->m_ActiveSettings).MusicTrackIndices[0] = IVar4;
        local_24[0] = '\x01';
      }
      else {
        local_24[0] = '\0';
        QueueUpTracksForStation(this,(this->m_ActiveSettings).StationID,local_24,'\x04',pSettings);
      }
      QueueUpTracksForStation(this,(this->m_ActiveSettings).StationID,local_24,'\x04',pSettings);
      this->m_nRadioStatus = 0;
    }
    iVar15 = (this->m_ActiveSettings).TrackIDs[0];
    iVar3 = (this->m_ActiveSettings).PlayingTrackID;
    if (iVar15 == iVar3) {
      switch((this->m_ActiveSettings).TrackTypes[0]) {
      case '\0':
                    /* Begin: inline void AddIdentIndexToHistory(CAERadioTrackManager * this, Int8
                       Station, Int32 IdentIndex) */
        cVar5 = (this->m_ActiveSettings).StationID;
        iVar3 = m_nIdentIndexHistory[cVar5][0];
        if (iVar3 != iVar15) {
          IVar16 = m_nIdentIndexHistory[cVar5][5];
          IVar2 = m_nIdentIndexHistory[cVar5][6];
          uVar21 = *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 3);
          uVar20 = *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 1);
          m_nIdentIndexHistory[cVar5][0] = iVar15;
          m_nIdentIndexHistory[cVar5][1] = iVar3;
          m_nIdentIndexHistory[cVar5][6] = IVar16;
          m_nIdentIndexHistory[cVar5][7] = IVar2;
          *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 4) = uVar21;
          *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 2) = uVar20;
        }
        break;
      case '\x01':
                    /* Begin: inline void AddAdvertIndexToHistory(CAERadioTrackManager * this, Int8
                       Station, Int32 AdvertIndex) */
        cVar5 = (this->m_ActiveSettings).StationID;
        if (m_nAdvertIndexHistory[cVar5][0] != iVar15) {
          lVar17 = 0;
          do {
            lVar1 = lVar17 + 0x27;
            m_nAdvertIndexHistory[cVar5][lVar17 + 0x27] =
                 m_nAdvertIndexHistory[cVar5][lVar17 + 0x26];
            lVar17 = lVar17 + -1;
          } while (1 < lVar1);
          m_nAdvertIndexHistory[cVar5][0] = iVar15;
          this->m_nTracksSinceLastAdvertOrDJList[cVar5] = '\0';
        }
        break;
      case '\x02':
                    /* Begin: inline void AddDJBanterIndexToHistory(CAERadioTrackManager * this,
                       Int8 Station, Int32 DJBanterIndex) */
        cVar5 = (this->m_ActiveSettings).StationID;
        iVar3 = m_nDJBanterIndexHistory[cVar5][0];
        if (iVar3 != iVar15) {
          IVar16 = m_nDJBanterIndexHistory[cVar5][0xd];
          uVar21 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 0xb);
          uVar20 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 9);
          uVar23 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 7);
          uVar22 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 5);
          uVar25 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 3);
          uVar24 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 1);
          m_nDJBanterIndexHistory[cVar5][1] = iVar3;
          m_nDJBanterIndexHistory[cVar5][0xe] = IVar16;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 0xc) = uVar21;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 10) = uVar20;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 8) = uVar23;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 6) = uVar22;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 4) = uVar25;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 2) = uVar24;
          m_nDJBanterIndexHistory[cVar5][0] = iVar15;
          this->m_nTracksSinceLastAdvertOrDJList[cVar5] = '\0';
        }
        break;
      case '\x03':
      case '\x04':
      case '\x05':
      case '\a':
        AddMusicTrackIndexToHistory
                  (this,(this->m_ActiveSettings).StationID,
                   (this->m_ActiveSettings).MusicTrackIndices[0]);
      }
      (this->m_ActiveSettings).PlayingTrackType = (this->m_ActiveSettings).TrackTypes[0];
      pIVar19 = (this->m_ActiveSettings).MusicTrackIndices;
LAB_0057b71c:
      (this->m_ActiveSettings).PlayingTrackMusicTrackIndex = *pIVar19;
    }
    else if ((this->m_ActiveSettings).PreviousTrackID == iVar3) {
      switch((this->m_ActiveSettings).PreviousTrackType) {
      case '\0':
                    /* Begin: inline void AddIdentIndexToHistory(CAERadioTrackManager * this, Int8
                       Station, Int32 IdentIndex) */
        cVar5 = (this->m_ActiveSettings).StationID;
        iVar15 = m_nIdentIndexHistory[cVar5][0];
        if (iVar15 != iVar3) {
          IVar16 = m_nIdentIndexHistory[cVar5][5];
          IVar2 = m_nIdentIndexHistory[cVar5][6];
          uVar21 = *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 3);
          uVar20 = *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 1);
          m_nIdentIndexHistory[cVar5][0] = iVar3;
          m_nIdentIndexHistory[cVar5][1] = iVar15;
          m_nIdentIndexHistory[cVar5][6] = IVar16;
          m_nIdentIndexHistory[cVar5][7] = IVar2;
          *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 4) = uVar21;
          *(undefined8 *)(m_nIdentIndexHistory[cVar5] + 2) = uVar20;
        }
        break;
      case '\x01':
                    /* Begin: inline void AddAdvertIndexToHistory(CAERadioTrackManager * this, Int8
                       Station, Int32 AdvertIndex) */
        cVar5 = (this->m_ActiveSettings).StationID;
        if (m_nAdvertIndexHistory[cVar5][0] != iVar3) {
          lVar17 = 0;
          do {
            lVar1 = lVar17 + 0x27;
            m_nAdvertIndexHistory[cVar5][lVar17 + 0x27] =
                 m_nAdvertIndexHistory[cVar5][lVar17 + 0x26];
            lVar17 = lVar17 + -1;
          } while (1 < lVar1);
          m_nAdvertIndexHistory[cVar5][0] = iVar3;
          this->m_nTracksSinceLastAdvertOrDJList[cVar5] = '\0';
        }
        break;
      case '\x02':
                    /* Begin: inline void AddDJBanterIndexToHistory(CAERadioTrackManager * this,
                       Int8 Station, Int32 DJBanterIndex) */
        cVar5 = (this->m_ActiveSettings).StationID;
        iVar15 = m_nDJBanterIndexHistory[cVar5][0];
        if (iVar15 != iVar3) {
          IVar16 = m_nDJBanterIndexHistory[cVar5][0xd];
          uVar21 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 0xb);
          uVar20 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 9);
          uVar23 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 7);
          uVar22 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 5);
          uVar25 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 3);
          uVar24 = *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 1);
          m_nDJBanterIndexHistory[cVar5][1] = iVar15;
          m_nDJBanterIndexHistory[cVar5][0xe] = IVar16;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 0xc) = uVar21;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 10) = uVar20;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 8) = uVar23;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 6) = uVar22;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 4) = uVar25;
          *(undefined8 *)(m_nDJBanterIndexHistory[cVar5] + 2) = uVar24;
          m_nDJBanterIndexHistory[cVar5][0] = iVar3;
          this->m_nTracksSinceLastAdvertOrDJList[cVar5] = '\0';
        }
        break;
      case '\x03':
      case '\x04':
      case '\x05':
      case '\a':
        AddMusicTrackIndexToHistory
                  (this,(this->m_ActiveSettings).StationID,
                   (this->m_ActiveSettings).PreviousMusicTrackIndex);
      }
      (this->m_ActiveSettings).PlayingTrackType = (this->m_ActiveSettings).PreviousTrackType;
      pIVar19 = &(this->m_ActiveSettings).PreviousMusicTrackIndex;
      goto LAB_0057b71c;
    }
    CheckForPause(this);
    UpdateRadioVolumes(this);
    CheckForTrackConcatenation(this);
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
    break;
  case 3:
  case 5:
    CAEAudioHardware::StopTrack(&AEAudioHardware);
    this->m_nRadioStatus = 6;
    break;
  case 4:
    this->m_nRadioStatus = 5;
    break;
  case 6:
    switch((this->m_ActiveSettings).PlayTime) {
    case -8:
    case -6:
      this->m_nRadioStatus = 7;
      break;
    case -7:
    case -2:
      CAEAudioHardware::StopTrack(&AEAudioHardware);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x57b354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x57b354` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x57b354` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x57b354` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x57b354` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57b354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000639, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57b364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321730, 8), (unique, 0x10000299, 8)` | Direct function call |
| 8 | `0x57b364` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x57b364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x57b364` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x57b364` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57b364` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57b364` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57b368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 15 | `0x57b368` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x57b368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57b368` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57b368` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57b368` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x57b368` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57b368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000649, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57b370` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322810, 8), (unique, 0x100002a1, 8)` | Direct function call |
| 23 | `0x57b370` | **INT_ZEXT** | `(unique, 0x10002025, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x57b370` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57b370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57b370` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x57b370` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57b370` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x57b370` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57b370` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002025, 8)` | Type cast without changing bit representation |
| 31 | `0x57b374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 32 | `0x57b374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57b374` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57b374` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57b374` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57b374` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57b374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000659, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x57b398` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000284, 1), (unique, 0x10000285, 1)` | Boolean AND |
| 39 | `0x57b398` | **CBRANCH** | `` | `(ram, 0x57b3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x57b398` | **INT_EQUAL** | `(unique, 0x10000284, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x57b398` | **INT_EQUAL** | `(unique, 0x10000285, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x57b3a0` | **CALL** | `` | `(ram, 0x57b990, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x57b3a0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57b3a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57b3a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57b3a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57b3a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57b3a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57b3a4` | **BRANCH** | `` | `(ram, 0x57b3b4, 1)` | Unconditional jump to target address |
| 50 | `0x57b3a4` | **COPY** | `(unique, 0x10001ff5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x57b3a8` | **CALL** | `` | `(ram, 0x57bbb0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x57b3a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57b3a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x57b3a8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57b3a8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57b3a8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57b3b0` | **CALL** | `` | `(ram, 0x57c960, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x57b3b0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57b3b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57b3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57b3b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x57b3b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57b3b0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57b3b0` | **COPY** | `(unique, 0x10001ffd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x57b3b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000669, 8)` | Load value from memory address |
| 66 | `0x57b3b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001ff5, 8), (unique, 0x10001ffd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x57b3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x57b3b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x57b3b4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x57b3b4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x57b3b4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x57b3b4` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57b3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x57b3bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x57b3bc` | **CBRANCH** | `` | `(ram, 0x57b468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x57b3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x57b3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x57b3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 79 | `0x57b3c8` | **CBRANCH** | `` | `(ram, 0x57b46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x57b3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x57b3cc` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57b3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000681, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x57b3d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x57b3d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 85 | `0x57b3d8` | **CBRANCH** | `` | `(ram, 0x57b408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x57b3dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000207d, 8)` | Load value from memory address |
| 87 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x57b3dc` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x100006a9, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x57b3dc` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000140d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x57b3dc` | **PTRSUB** | `(unique, 0x10001975, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x57b3dc` | **PTRSUB** | `(unique, 0x1000197d, 8)` | `(unique, 0x10001975, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57b3dc` | **PTRADD** | `(unique, 0x10001985, 8)` | `(unique, 0x1000197d, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x57b3dc` | **PTRSUB** | `(unique, 0x1000198d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57b3dc` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x1000198d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x57b3dc` | **PTRADD** | `(unique, 0x1000199d, 8)` | `(unique, 0x10001995, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019ad, 8)` | `(unique, 0x100019a5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x57b3dc` | **PTRADD** | `(unique, 0x100019b5, 8)` | `(unique, 0x100019ad, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019bd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019c5, 8)` | `(unique, 0x100019bd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57b3dc` | **PTRADD** | `(unique, 0x100019cd, 8)` | `(unique, 0x100019c5, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019d5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019dd, 8)` | `(unique, 0x100019d5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x57b3dc` | **PTRADD** | `(unique, 0x100019e5, 8)` | `(unique, 0x100019dd, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019ed, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019f5, 8)` | `(unique, 0x100019ed, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57b3dc` | **PTRSUB** | `(unique, 0x100019fd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x57b3dc` | **PTRSUB** | `(unique, 0x10001a05, 8)` | `(unique, 0x100019fd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57b3dc` | **PTRSUB** | `(unique, 0x10001a0d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x57b3dc` | **PTRSUB** | `(unique, 0x10001a15, 8)` | `(unique, 0x10001a0d, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x57b3dc` | **PTRADD** | `(unique, 0x10001a1d, 8)` | `(unique, 0x10001a15, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a25, 1)` | `(const, 0x1b1, 4), (unique, 0x10001985, 8)` | Load value from memory address |
| 113 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a26, 1)` | `(const, 0x1b1, 4), (unique, 0x1000199d, 8)` | Load value from memory address |
| 114 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a27, 1)` | `(const, 0x1b1, 4), (unique, 0x100019b5, 8)` | Load value from memory address |
| 115 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a28, 1)` | `(const, 0x1b1, 4), (unique, 0x100019cd, 8)` | Load value from memory address |
| 116 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a29, 1)` | `(const, 0x1b1, 4), (unique, 0x100019e5, 8)` | Load value from memory address |
| 117 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a2a, 1)` | `(const, 0x1b1, 4), (unique, 0x100019f5, 8)` | Load value from memory address |
| 118 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a2b, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a05, 8)` | Load value from memory address |
| 119 | `0x57b3dc` | **LOAD** | `(unique, 0x10001a2c, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a1d, 8)` | Load value from memory address |
| 120 | `0x57b3dc` | **CAST** | `(unique, 0x1000207d, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 121 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002085, 8), (register, 0x5008, 8)` | Store value to memory address |
| 122 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a3d, 8), (unique, 0x10001a25, 1)` | Store value to memory address |
| 123 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x57b3e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x57b3e0` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x100006c9, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x57b3e0` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0x10001425, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a2d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(unique, 0x10001a2d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x57b3e0` | **PTRADD** | `(unique, 0x10001a3d, 8)` | `(unique, 0x10001a35, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a4d, 8)` | `(unique, 0x10001a45, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x57b3e0` | **PTRADD** | `(unique, 0x10001a55, 8)` | `(unique, 0x10001a4d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a5d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0x10001a5d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x57b3e0` | **PTRADD** | `(unique, 0x10001a6d, 8)` | `(unique, 0x10001a65, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a75, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(unique, 0x10001a75, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x57b3e0` | **PTRADD** | `(unique, 0x10001a85, 8)` | `(unique, 0x10001a7d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a8d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001a95, 8)` | `(unique, 0x10001a8d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x57b3e0` | **PTRADD** | `(unique, 0x10001a9d, 8)` | `(unique, 0x10001a95, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001aa5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001aa5, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001ab5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001abd, 8)` | `(unique, 0x10001ab5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001ac5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x57b3e0` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(unique, 0x10001ac5, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x57b3e0` | **PTRADD** | `(unique, 0x10001ad5, 8)` | `(unique, 0x10001acd, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a55, 8), (unique, 0x10001a26, 1)` | Store value to memory address |
| 157 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a6d, 8), (unique, 0x10001a27, 1)` | Store value to memory address |
| 158 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a85, 8), (unique, 0x10001a28, 1)` | Store value to memory address |
| 159 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a9d, 8), (unique, 0x10001a29, 1)` | Store value to memory address |
| 160 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aad, 8), (unique, 0x10001a2a, 1)` | Store value to memory address |
| 161 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abd, 8), (unique, 0x10001a2b, 1)` | Store value to memory address |
| 162 | `0x57b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad5, 8), (unique, 0x10001a2c, 1)` | Store value to memory address |
| 163 | `0x57b3e0` | **CAST** | `(unique, 0x10002085, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 164 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001add, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001ae5, 8)` | `(unique, 0x10001add, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001aed, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001af5, 8)` | `(unique, 0x10001aed, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x57b3e4` | **PTRADD** | `(unique, 0x10001afd, 8)` | `(unique, 0x10001af5, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001b05, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001b0d, 8)` | `(unique, 0x10001b05, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x57b3e4` | **PTRADD** | `(unique, 0x10001b15, 8)` | `(unique, 0x10001b0d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001b1d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001b25, 8)` | `(unique, 0x10001b1d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x57b3e4` | **PTRADD** | `(unique, 0x10001b2d, 8)` | `(unique, 0x10001b25, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001b35, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(unique, 0x10001b35, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x57b3e4` | **PTRADD** | `(unique, 0x10001b45, 8)` | `(unique, 0x10001b3d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x57b3e4` | **LOAD** | `(unique, 0x10001b4d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ae5, 8)` | Load value from memory address |
| 179 | `0x57b3e4` | **LOAD** | `(unique, 0x10001b51, 1)` | `(const, 0x1b1, 4), (unique, 0x10001afd, 8)` | Load value from memory address |
| 180 | `0x57b3e4` | **LOAD** | `(unique, 0x10001b52, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b15, 8)` | Load value from memory address |
| 181 | `0x57b3e4` | **LOAD** | `(unique, 0x10001b53, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b2d, 8)` | Load value from memory address |
| 182 | `0x57b3e4` | **LOAD** | `(unique, 0x10001b54, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b45, 8)` | Load value from memory address |
| 183 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bc5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bcd, 8)` | `(unique, 0x10001bc5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bd5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bdd, 8)` | `(unique, 0x10001bd5, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001be5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(unique, 0x10001be5, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bf5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001bfd, 8)` | `(unique, 0x10001bf5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001c05, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x57b3e4` | **PTRSUB** | `(unique, 0x10001c0d, 8)` | `(unique, 0x10001c05, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x57b3e4` | **LOAD** | `(unique, 0x10001c15, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bcd, 8)` | Load value from memory address |
| 194 | `0x57b3e4` | **LOAD** | `(unique, 0x10001c19, 1)` | `(const, 0x1b1, 4), (unique, 0x10001bdd, 8)` | Load value from memory address |
| 195 | `0x57b3e4` | **LOAD** | `(unique, 0x10001c1a, 1)` | `(const, 0x1b1, 4), (unique, 0x10001bed, 8)` | Load value from memory address |
| 196 | `0x57b3e4` | **LOAD** | `(unique, 0x10001c1b, 1)` | `(const, 0x1b1, 4), (unique, 0x10001bfd, 8)` | Load value from memory address |
| 197 | `0x57b3e4` | **LOAD** | `(unique, 0x10001c1c, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c0d, 8)` | Load value from memory address |
| 198 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b5d, 8), (unique, 0x10001b4d, 4)` | Store value to memory address |
| 199 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c25, 8), (unique, 0x10001c15, 4)` | Store value to memory address |
| 200 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57b3e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b5d, 8)` | `(unique, 0x10001b55, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b65, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b6d, 8)` | `(unique, 0x10001b65, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x57b3e8` | **PTRADD** | `(unique, 0x10001b75, 8)` | `(unique, 0x10001b6d, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b85, 8)` | `(unique, 0x10001b7d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x57b3e8` | **PTRADD** | `(unique, 0x10001b8d, 8)` | `(unique, 0x10001b85, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b95, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001b9d, 8)` | `(unique, 0x10001b95, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x57b3e8` | **PTRADD** | `(unique, 0x10001ba5, 8)` | `(unique, 0x10001b9d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001bad, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001bb5, 8)` | `(unique, 0x10001bad, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x57b3e8` | **PTRADD** | `(unique, 0x10001bbd, 8)` | `(unique, 0x10001bb5, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b75, 8), (unique, 0x10001b51, 1)` | Store value to memory address |
| 223 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b8d, 8), (unique, 0x10001b52, 1)` | Store value to memory address |
| 224 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ba5, 8), (unique, 0x10001b53, 1)` | Store value to memory address |
| 225 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bbd, 8), (unique, 0x10001b54, 1)` | Store value to memory address |
| 226 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c1d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c25, 8)` | `(unique, 0x10001c1d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c35, 8)` | `(unique, 0x10001c2d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c3d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c45, 8)` | `(unique, 0x10001c3d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c55, 8)` | `(unique, 0x10001c4d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c5d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x57b3e8` | **PTRSUB** | `(unique, 0x10001c65, 8)` | `(unique, 0x10001c5d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c35, 8), (unique, 0x10001c19, 1)` | Store value to memory address |
| 237 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c45, 8), (unique, 0x10001c1a, 1)` | Store value to memory address |
| 238 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c55, 8), (unique, 0x10001c1b, 1)` | Store value to memory address |
| 239 | `0x57b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c65, 8), (unique, 0x10001c1c, 1)` | Store value to memory address |
| 240 | `0x57b3ec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000208d, 8)` | Load value from memory address |
| 241 | `0x57b3ec` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x57b3ec` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x57b3ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001455, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x57b3ec` | **PTRSUB** | `(unique, 0x10001c6d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x57b3ec` | **PTRSUB** | `(unique, 0x10001c75, 8)` | `(unique, 0x10001c6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x57b3ec` | **PTRSUB** | `(unique, 0x10001c7d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x57b3ec` | **PTRSUB** | `(unique, 0x10001c85, 8)` | `(unique, 0x10001c7d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x57b3ec` | **LOAD** | `(unique, 0x10001c8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c75, 8)` | Load value from memory address |
| 249 | `0x57b3ec` | **LOAD** | `(unique, 0x10001c91, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c85, 8)` | Load value from memory address |
| 250 | `0x57b3ec` | **CAST** | `(unique, 0x1000208d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 251 | `0x57b3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9d, 8), (unique, 0x10001c8d, 4)` | Store value to memory address |
| 252 | `0x57b3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002095, 8), (register, 0x5000, 8)` | Store value to memory address |
| 253 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57b3f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x57b3f0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x57b3f0` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x57b3f0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000146d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x57b3f0` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x57b3f0` | **PTRSUB** | `(unique, 0x10001c9d, 8)` | `(unique, 0x10001c95, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x57b3f0` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x57b3f0` | **PTRSUB** | `(unique, 0x10001cad, 8)` | `(unique, 0x10001ca5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x57b3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cad, 8), (unique, 0x10001c91, 4)` | Store value to memory address |
| 269 | `0x57b3f0` | **CAST** | `(unique, 0x10002095, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 270 | `0x57b3f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000209d, 8)` | Load value from memory address |
| 271 | `0x57b3f4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100020a5, 8)` | Load value from memory address |
| 272 | `0x57b3f4` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x57b3f4` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x57b3f4` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x57b3f4` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10001485, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x57b3f4` | **CAST** | `(unique, 0x1000209d, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 277 | `0x57b3f4` | **CAST** | `(unique, 0x100020a5, 8)` | `(unique, 0x10000759, 8)` | Type cast without changing bit representation |
| 278 | `0x57b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020ad, 8), (register, 0x5008, 8)` | Store value to memory address |
| 279 | `0x57b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020b5, 8), (register, 0x5000, 8)` | Store value to memory address |
| 280 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x57b3f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x57b3f8` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x57b3f8` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x57b3f8` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x57b3f8` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10001495, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x57b3f8` | **CAST** | `(unique, 0x100020ad, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 293 | `0x57b3f8` | **CAST** | `(unique, 0x100020b5, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 294 | `0x57b3fc` | **CALL** | `(unique, 0x100020bd, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 295 | `0x57b3fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x57b3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x57b3fc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x57b3fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x57b3fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x57b3fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100020bd, 8)` | Type cast without changing bit representation |
| 301 | `0x57b410` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328b60, 8), (unique, 0x10000621, 8)` | Direct function call |
| 302 | `0x57b410` | **INT_ZEXT** | `(unique, 0x1000202d, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x57b410` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x57b410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x57b410` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57b410` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x57b410` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x57b410` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x57b410` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000202d, 8)` | Type cast without changing bit representation |
| 310 | `0x57b418` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 311 | `0x57b418` | **CBRANCH** | `` | `(ram, 0x57b468, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 312 | `0x57b41c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002035, 8)` | Load value from memory address |
| 313 | `0x57b41c` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x57b41c` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(unique, 0x10000799, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x57b41c` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x100014ad, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001cbd, 8)` | `(unique, 0x10001cb5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x57b41c` | **PTRADD** | `(unique, 0x10001cc5, 8)` | `(unique, 0x10001cbd, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001ccd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001cd5, 8)` | `(unique, 0x10001ccd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x57b41c` | **PTRADD** | `(unique, 0x10001cdd, 8)` | `(unique, 0x10001cd5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001ce5, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(unique, 0x10001ce5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x57b41c` | **PTRADD** | `(unique, 0x10001cf5, 8)` | `(unique, 0x10001ced, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001cfd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d05, 8)` | `(unique, 0x10001cfd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x57b41c` | **PTRADD** | `(unique, 0x10001d0d, 8)` | `(unique, 0x10001d05, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d15, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d1d, 8)` | `(unique, 0x10001d15, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x57b41c` | **PTRADD** | `(unique, 0x10001d25, 8)` | `(unique, 0x10001d1d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d35, 8)` | `(unique, 0x10001d2d, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d45, 8)` | `(unique, 0x10001d3d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d4d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x57b41c` | **PTRSUB** | `(unique, 0x10001d55, 8)` | `(unique, 0x10001d4d, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x57b41c` | **PTRADD** | `(unique, 0x10001d5d, 8)` | `(unique, 0x10001d55, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x57b41c` | **LOAD** | `(unique, 0x10001d65, 1)` | `(const, 0x1b1, 4), (unique, 0x10001cc5, 8)` | Load value from memory address |
| 339 | `0x57b41c` | **LOAD** | `(unique, 0x10001d66, 1)` | `(const, 0x1b1, 4), (unique, 0x10001cdd, 8)` | Load value from memory address |
| 340 | `0x57b41c` | **LOAD** | `(unique, 0x10001d67, 1)` | `(const, 0x1b1, 4), (unique, 0x10001cf5, 8)` | Load value from memory address |
| 341 | `0x57b41c` | **LOAD** | `(unique, 0x10001d68, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d0d, 8)` | Load value from memory address |
| 342 | `0x57b41c` | **LOAD** | `(unique, 0x10001d69, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d25, 8)` | Load value from memory address |
| 343 | `0x57b41c` | **LOAD** | `(unique, 0x10001d6a, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d35, 8)` | Load value from memory address |
| 344 | `0x57b41c` | **LOAD** | `(unique, 0x10001d6b, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d45, 8)` | Load value from memory address |
| 345 | `0x57b41c` | **LOAD** | `(unique, 0x10001d6c, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d5d, 8)` | Load value from memory address |
| 346 | `0x57b41c` | **CAST** | `(unique, 0x10002035, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 347 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000203d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 348 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d7d, 8), (unique, 0x10001d65, 1)` | Store value to memory address |
| 349 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x57b420` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x57b420` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x57b420` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0x100007b9, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x57b420` | **PTRADD** | `(unique, 0x10000173, 8)` | `(unique, 0x100014c5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x57b420` | **PTRSUB** | `(unique, 0x10001d6d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x57b420` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(unique, 0x10001d6d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x57b420` | **PTRADD** | `(unique, 0x10001d7d, 8)` | `(unique, 0x10001d75, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x57b420` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x57b420` | **PTRSUB** | `(unique, 0x10001d8d, 8)` | `(unique, 0x10001d85, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x57b420` | **PTRADD** | `(unique, 0x10001d95, 8)` | `(unique, 0x10001d8d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x57b420` | **PTRSUB** | `(unique, 0x10001d9d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x57b420` | **PTRSUB** | `(unique, 0x10001da5, 8)` | `(unique, 0x10001d9d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x57b420` | **PTRADD** | `(unique, 0x10001dad, 8)` | `(unique, 0x10001da5, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x57b420` | **PTRSUB** | `(unique, 0x10001db5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x57b420` | **PTRSUB** | `(unique, 0x10001dbd, 8)` | `(unique, 0x10001db5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x57b420` | **PTRADD** | `(unique, 0x10001dc5, 8)` | `(unique, 0x10001dbd, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x57b420` | **PTRSUB** | `(unique, 0x10001dcd, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x57b420` | **PTRSUB** | `(unique, 0x10001dd5, 8)` | `(unique, 0x10001dcd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x57b420` | **PTRADD** | `(unique, 0x10001ddd, 8)` | `(unique, 0x10001dd5, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x57b420` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x57b420` | **PTRSUB** | `(unique, 0x10001ded, 8)` | `(unique, 0x10001de5, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x57b420` | **PTRSUB** | `(unique, 0x10001df5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x57b420` | **PTRSUB** | `(unique, 0x10001dfd, 8)` | `(unique, 0x10001df5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x57b420` | **PTRSUB** | `(unique, 0x10001e05, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x57b420` | **PTRSUB** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10001e05, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x57b420` | **PTRADD** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001e0d, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d95, 8), (unique, 0x10001d66, 1)` | Store value to memory address |
| 383 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dad, 8), (unique, 0x10001d67, 1)` | Store value to memory address |
| 384 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dc5, 8), (unique, 0x10001d68, 1)` | Store value to memory address |
| 385 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ddd, 8), (unique, 0x10001d69, 1)` | Store value to memory address |
| 386 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ded, 8), (unique, 0x10001d6a, 1)` | Store value to memory address |
| 387 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dfd, 8), (unique, 0x10001d6b, 1)` | Store value to memory address |
| 388 | `0x57b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e15, 8), (unique, 0x10001d6c, 1)` | Store value to memory address |
| 389 | `0x57b420` | **CAST** | `(unique, 0x1000203d, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 390 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e25, 8)` | `(unique, 0x10001e1d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e35, 8)` | `(unique, 0x10001e2d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x57b424` | **PTRADD** | `(unique, 0x10001e3d, 8)` | `(unique, 0x10001e35, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e45, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10001e45, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x57b424` | **PTRADD** | `(unique, 0x10001e55, 8)` | `(unique, 0x10001e4d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e65, 8)` | `(unique, 0x10001e5d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x57b424` | **PTRADD** | `(unique, 0x10001e6d, 8)` | `(unique, 0x10001e65, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e75, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x57b424` | **PTRSUB** | `(unique, 0x10001e7d, 8)` | `(unique, 0x10001e75, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x57b424` | **PTRADD** | `(unique, 0x10001e85, 8)` | `(unique, 0x10001e7d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x57b424` | **LOAD** | `(unique, 0x10001e8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e25, 8)` | Load value from memory address |
| 405 | `0x57b424` | **LOAD** | `(unique, 0x10001e91, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e3d, 8)` | Load value from memory address |
| 406 | `0x57b424` | **LOAD** | `(unique, 0x10001e92, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e55, 8)` | Load value from memory address |
| 407 | `0x57b424` | **LOAD** | `(unique, 0x10001e93, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e6d, 8)` | Load value from memory address |
| 408 | `0x57b424` | **LOAD** | `(unique, 0x10001e94, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e85, 8)` | Load value from memory address |
| 409 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f05, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(unique, 0x10001f05, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f15, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f1d, 8)` | `(unique, 0x10001f15, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f25, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f2d, 8)` | `(unique, 0x10001f25, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f35, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f3d, 8)` | `(unique, 0x10001f35, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f45, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x57b424` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(unique, 0x10001f45, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x57b424` | **LOAD** | `(unique, 0x10001f55, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f0d, 8)` | Load value from memory address |
| 420 | `0x57b424` | **LOAD** | `(unique, 0x10001f59, 1)` | `(const, 0x1b1, 4), (unique, 0x10001f1d, 8)` | Load value from memory address |
| 421 | `0x57b424` | **LOAD** | `(unique, 0x10001f5a, 1)` | `(const, 0x1b1, 4), (unique, 0x10001f2d, 8)` | Load value from memory address |
| 422 | `0x57b424` | **LOAD** | `(unique, 0x10001f5b, 1)` | `(const, 0x1b1, 4), (unique, 0x10001f3d, 8)` | Load value from memory address |
| 423 | `0x57b424` | **LOAD** | `(unique, 0x10001f5c, 1)` | `(const, 0x1b1, 4), (unique, 0x10001f4d, 8)` | Load value from memory address |
| 424 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e9d, 8), (unique, 0x10001e8d, 4)` | Store value to memory address |
| 425 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f65, 8), (unique, 0x10001f55, 4)` | Store value to memory address |
| 426 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x57b428` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x57b428` | **PTRSUB** | `(unique, 0x10001e95, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x57b428` | **PTRSUB** | `(unique, 0x10001e9d, 8)` | `(unique, 0x10001e95, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x57b428` | **PTRSUB** | `(unique, 0x10001ea5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x57b428` | **PTRSUB** | `(unique, 0x10001ead, 8)` | `(unique, 0x10001ea5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x57b428` | **PTRADD** | `(unique, 0x10001eb5, 8)` | `(unique, 0x10001ead, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x57b428` | **PTRSUB** | `(unique, 0x10001ebd, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x57b428` | **PTRSUB** | `(unique, 0x10001ec5, 8)` | `(unique, 0x10001ebd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x57b428` | **PTRADD** | `(unique, 0x10001ecd, 8)` | `(unique, 0x10001ec5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x57b428` | **PTRSUB** | `(unique, 0x10001ed5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x57b428` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(unique, 0x10001ed5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x57b428` | **PTRADD** | `(unique, 0x10001ee5, 8)` | `(unique, 0x10001edd, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x57b428` | **PTRSUB** | `(unique, 0x10001eed, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x57b428` | **PTRSUB** | `(unique, 0x10001ef5, 8)` | `(unique, 0x10001eed, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x57b428` | **PTRADD** | `(unique, 0x10001efd, 8)` | `(unique, 0x10001ef5, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001eb5, 8), (unique, 0x10001e91, 1)` | Store value to memory address |
| 449 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ecd, 8), (unique, 0x10001e92, 1)` | Store value to memory address |
| 450 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ee5, 8), (unique, 0x10001e93, 1)` | Store value to memory address |
| 451 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001efd, 8), (unique, 0x10001e94, 1)` | Store value to memory address |
| 452 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f5d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(unique, 0x10001f5d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f6d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f75, 8)` | `(unique, 0x10001f6d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f7d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f85, 8)` | `(unique, 0x10001f7d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f95, 8)` | `(unique, 0x10001f8d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x57b428` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x57b428` | **PTRSUB** | `(unique, 0x10001fa5, 8)` | `(unique, 0x10001f9d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f75, 8), (unique, 0x10001f59, 1)` | Store value to memory address |
| 463 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f85, 8), (unique, 0x10001f5a, 1)` | Store value to memory address |
| 464 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f95, 8), (unique, 0x10001f5b, 1)` | Store value to memory address |
| 465 | `0x57b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fa5, 8), (unique, 0x10001f5c, 1)` | Store value to memory address |
| 466 | `0x57b42c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002045, 8)` | Load value from memory address |
| 467 | `0x57b42c` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x57b42c` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x57b42c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100014f5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x57b42c` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x57b42c` | **PTRSUB** | `(unique, 0x10001fb5, 8)` | `(unique, 0x10001fad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x57b42c` | **PTRSUB** | `(unique, 0x10001fbd, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x57b42c` | **PTRSUB** | `(unique, 0x10001fc5, 8)` | `(unique, 0x10001fbd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x57b42c` | **LOAD** | `(unique, 0x10001fcd, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fb5, 8)` | Load value from memory address |
| 475 | `0x57b42c` | **LOAD** | `(unique, 0x10001fd1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fc5, 8)` | Load value from memory address |
| 476 | `0x57b42c` | **CAST** | `(unique, 0x10002045, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 477 | `0x57b430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fdd, 8), (unique, 0x10001fcd, 4)` | Store value to memory address |
| 478 | `0x57b430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000204d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 479 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x57b430` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x57b430` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x57b430` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x57b430` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000150d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x57b430` | **PTRSUB** | `(unique, 0x10001fd5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x57b430` | **PTRSUB** | `(unique, 0x10001fdd, 8)` | `(unique, 0x10001fd5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x57b430` | **PTRSUB** | `(unique, 0x10001fe5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x57b430` | **PTRSUB** | `(unique, 0x10001fed, 8)` | `(unique, 0x10001fe5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x57b430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fed, 8), (unique, 0x10001fd1, 4)` | Store value to memory address |
| 495 | `0x57b430` | **CAST** | `(unique, 0x1000204d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 496 | `0x57b434` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002055, 8)` | Load value from memory address |
| 497 | `0x57b434` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000205d, 8)` | Load value from memory address |
| 498 | `0x57b434` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x57b434` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x57b434` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x57b434` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10001525, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x57b434` | **CAST** | `(unique, 0x10002055, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 503 | `0x57b434` | **CAST** | `(unique, 0x1000205d, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 504 | `0x57b438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002065, 8), (register, 0x5008, 8)` | Store value to memory address |
| 505 | `0x57b438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000206d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 506 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x57b438` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x57b438` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x57b438` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x57b438` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x57b438` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10001535, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x57b438` | **CAST** | `(unique, 0x10002065, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 519 | `0x57b438` | **CAST** | `(unique, 0x1000206d, 8)` | `(unique, 0x10000861, 8)` | Type cast without changing bit representation |
| 520 | `0x57b43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x57b43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x57b43c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x57b43c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x57b43c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x57b43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x57b440` | **CALL** | `(unique, 0x10002075, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 527 | `0x57b440` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x57b440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x57b440` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x57b440` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x57b440` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x57b440` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002075, 8)` | Type cast without changing bit representation |
| 533 | `0x57b444` | **INT_NOTEQUAL** | `(unique, 0x100013d1, 1)` | `(unique, 0x100013d2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 534 | `0x57b444` | **CBRANCH** | `` | `(ram, 0x57b464, 1), (unique, 0x100013d1, 1)` | Conditional branch based on boolean condition |
| 535 | `0x57b444` | **MULTIEQUAL** | `(unique, 0x100013d2, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x57b444` | **MULTIEQUAL** | `(unique, 0x100013da, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x57b444` | **MULTIEQUAL** | `(unique, 0x100013db, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x57b444` | **MULTIEQUAL** | `(unique, 0x100013df, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x57b444` | **MULTIEQUAL** | `(unique, 0x100013e3, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x57b444` | **MULTIEQUAL** | `(unique, 0x100013e4, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x57b448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 542 | `0x57b448` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x100013d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x57b448` | **INT_ADD** | `(unique, 0x100020cd, 8)` | `(unique, 0x100020c5, 8), (const, 0x3, 8)` | Integer addition |
| 544 | `0x57b448` | **CAST** | `(unique, 0x100020c5, 8)` | `(unique, 0x10000881, 8)` | Type cast without changing bit representation |
| 545 | `0x57b448` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100020cd, 8)` | Type cast without changing bit representation |
| 546 | `0x57b450` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 547 | `0x57b450` | **CBRANCH** | `` | `(ram, 0x57b464, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x57b454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 549 | `0x57b458` | **CBRANCH** | `` | `(ram, 0x57b464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x57b460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 551 | `0x57b460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100013db, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x57b460` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x100013df, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x57b460` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(unique, 0x100013e3, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x57b460` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(unique, 0x100013e4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x57b460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x57b464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000899, 8), (const, 0x0, 1)` | Store value to memory address |
| 557 | `0x57b464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x57b464` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100013db, 4), (unique, 0x100013db, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x57b464` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x57b464` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(unique, 0x100013df, 4), (unique, 0x100013df, 4), (ram, 0xcdc560, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x57b464` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x57b464` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(unique, 0x100013e3, 1), (unique, 0x100013e3, 1), (ram, 0xcdc594, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x57b464` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x57b464` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(unique, 0x100013e4, 1), (unique, 0x100013e4, 1), (ram, 0xcdc595, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x57b464` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x57b468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x57b468` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100013d2, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x57b468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x100013da, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x57b468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x57b468` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x57b468` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x57b468` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x57b468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x57b46c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x57b46c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x57b46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x57b46c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x57b46c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x57b46c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x57b46c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x57b488` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 582 | `0x57b494` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x100002a9, 8)` | Direct function call |
| 583 | `0x57b494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x57b494` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x57b494` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x57b494` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x57b494` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x57b49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 589 | `0x57b49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x57b49c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x57b49c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x57b49c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x57b49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x57b4a0` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 595 | `0x57b4a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x57b4a4` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x57b4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x57b4a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| 599 | `0x57b4ac` | **CBRANCH** | `` | `(ram, 0x57b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 600 | `0x57b4b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322690, 8), (unique, 0x100002b1, 8)` | Direct function call |
| 601 | `0x57b4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x57b4b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x57b4b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x57b4b8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x57b4b8` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x57b4bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8)` | Load value from memory address |
| 607 | `0x57b4bc` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x57b4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 609 | `0x57b4c4` | **CBRANCH** | `` | `(ram, 0x57b64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x57b4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x57b4c8` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x57b4c8` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x100008c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x57b4c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000154d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x57b4cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 615 | `0x57b4d0` | **CBRANCH** | `` | `(ram, 0x57b64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x57b4d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x57b4d4` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x57b4d4` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0x100008d9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x57b4d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000155d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x57b4d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 621 | `0x57b4d8` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x57b4d8` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(unique, 0x100008e9, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x57b4d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000156d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x57b4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000901, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 625 | `0x57b4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x57b4dc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x57b4dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x57b4dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x57b4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x57b4dc` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x57b4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 632 | `0x57b4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x57b4e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x57b4e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x57b4e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x57b4e4` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x57b4e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000909, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x57b4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 639 | `0x57b4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x57b4e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x57b4e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x57b4e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x57b4e8` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x57b4e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000919, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x57b4ec` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 646 | `0x57b4f0` | **BRANCH** | `` | `(ram, 0x57b668, 1)` | Unconditional jump to target address |
| 647 | `0x57b4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x57b4f4` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x57b4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000929, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x57b4f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 651 | `0x57b4f8` | **CBRANCH** | `` | `(ram, 0x57b500, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 652 | `0x57b4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 653 | `0x57b4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x57b4fc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x57b4fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x57b4fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x57b4fc` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x57b4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000939, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x57b500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 660 | `0x57b500` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x57b500` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x57b500` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x57b500` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x57b500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x57b504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 666 | `0x57b504` | **CBRANCH** | `` | `(ram, 0x57b5fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 667 | `0x57b50c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x57b50c` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x57b50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000951, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x57b510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 671 | `0x57b510` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x57b510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000961, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x57b518` | **BRANCH** | `` | `(ram, 0x57b60c, 1)` | Unconditional jump to target address |
| 674 | `0x57b51c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 675 | `0x57b51c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x57b51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000971, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x57b520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffff8, 4)` | Integer equality comparison (==) |
| 678 | `0x57b524` | **CBRANCH** | `` | `(ram, 0x57b758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 679 | `0x57b528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 680 | `0x57b52c` | **CBRANCH** | `` | `(ram, 0x57b7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x57b544` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000629, 8), (const, 0x23, 4), (const...` | Direct function call |
| 682 | `0x57b544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x57b544` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x57b544` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x57b544` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x57b544` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x57b54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 688 | `0x57b54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x57b560` | **CALL** | `` | `(ram, 0x32dd30, 8), (unique, 0x100002b9, 8), (register, 0x4008, 2), (...` | Direct function call |
| 690 | `0x57b560` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x57b560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x57b560` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x57b560` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x57b560` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x57b560` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x57b568` | **CALL** | `` | `(ram, 0x324c20, 8), (unique, 0x100002c1, 8)` | Direct function call |
| 697 | `0x57b568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x57b568` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x57b568` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x57b568` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x57b568` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x57b570` | **CALL** | `` | `(ram, 0x57d280, 8), (register, 0x4000, 8)` | Direct function call |
| 703 | `0x57b570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x57b570` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x57b570` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x57b570` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x57b590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 708 | `0x57b590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x57b590` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x57b590` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x57b590` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x57b590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x57b594` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 714 | `0x57b594` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 715 | `0x57b594` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x57b594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000991, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x57b5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4)` | Store value to memory address |
| 718 | `0x57b5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x57b5a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x57b5a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x57b5a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x57b5a4` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x57b5a4` | **PTRADD** | `(unique, 0x100015bd, 8)` | `(unique, 0x100009b1, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x57b5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x57b5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 726 | `0x57b5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x57b5a8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x57b5a8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x57b5a8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x57b5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x57b5ac` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 732 | `0x57b5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 733 | `0x57b5b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x57b5b4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x57b5b4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x57b5b4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x57b5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x57b5b8` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 739 | `0x57b5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 740 | `0x57b5bc` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x57b5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x57b5dc` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 743 | `0x57b5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 744 | `0x57b5e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x57b5e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x57b5e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x57b5e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x57b5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x57b5e8` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 750 | `0x57b5f4` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x100002c9, 8)` | Direct function call |
| 751 | `0x57b5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x57b5f4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x57b5f4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x57b5f4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x57b5f4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x57b5f8` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 757 | `0x57b600` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 758 | `0x57b600` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x57b600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x57b608` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 761 | `0x57b60c` | **CALL** | `` | `(ram, 0x31d950, 8), (unique, 0x100002d9, 8), (register, 0x4008, 1), (...` | Direct function call |
| 762 | `0x57b60c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x57b60c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x57b60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x57b60c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x57b60c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x57b60c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x57b60c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x57b610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 770 | `0x57b610` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x57b610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x57b614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 773 | `0x57b614` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x57b614` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x10000a09, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x57b614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100015e5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x57b61c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a21, 8)` | Load value from memory address |
| 777 | `0x57b61c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 778 | `0x57b61c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x57b61c` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x57b61c` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x57b61c` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(unique, 0x10000a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x57b61c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100015f5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x57b620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 784 | `0x57b620` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x57b620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a39, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x57b624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 787 | `0x57b624` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x57b624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a49, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x57b62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 790 | `0x57b634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 791 | `0x57b63c` | **CALL** | `` | `(ram, 0x325de0, 8), (unique, 0x100002d1, 8), (unique, 0x47c00, 4), (u...` | Direct function call |
| 792 | `0x57b63c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x57b63c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x57b63c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x57b63c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x57b63c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x57b644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 798 | `0x57b644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x57b644` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x57b644` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x57b644` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x57b644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x57b648` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 804 | `0x57b64c` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 805 | `0x57b650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 806 | `0x57b650` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x57b650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a61, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x57b654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x57b664` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 810 | `0x57b664` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x57b664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x57b664` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x57b664` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x57b664` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x57b668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 816 | `0x57b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x57b668` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x57b668` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x57b668` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x57b668` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x57b668` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x57b668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a79, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x57b66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x57b67c` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 825 | `0x57b67c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x57b67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x57b67c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x57b67c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x57b67c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x57b680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 831 | `0x57b680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x57b680` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x57b680` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x57b680` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x57b680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x57b684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8)` | Load value from memory address |
| 837 | `0x57b684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x57b684` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x57b684` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x57b684` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x57b684` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x57b684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x57b684` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x57b688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 845 | `0x57b688` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x57b688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x57b68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 848 | `0x57b690` | **CBRANCH** | `` | `(ram, 0x57b6d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 849 | `0x57b694` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 850 | `0x57b694` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x57b694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x57b6b0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 853 | `0x57b6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 854 | `0x57b6b4` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x57b6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac9, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x57b6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 857 | `0x57b6b8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x57b6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad9, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x57b6c0` | **CALL** | `` | `(ram, 0x57d054, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 860 | `0x57b6c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x57b6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x57b6c0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x57b6c0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x57b6c0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x57b6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 866 | `0x57b6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x57b6c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x57b6c4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x57b6c4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x57b6c4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x57b6c4` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x57b6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x57b6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 874 | `0x57b6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x57b6c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x57b6c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x57b6c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x57b6c8` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x57b6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af9, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x57b6cc` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x57b6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b09, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x57b6d0` | **BRANCH** | `` | `(ram, 0x57b71c, 1)` | Unconditional jump to target address |
| 883 | `0x57b6d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 884 | `0x57b6d4` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x57b6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b19, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x57b6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 887 | `0x57b6dc` | **CBRANCH** | `` | `(ram, 0x57b724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 888 | `0x57b6e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 889 | `0x57b6e0` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x57b6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b29, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x57b6fc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 892 | `0x57b700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 893 | `0x57b700` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x57b700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b39, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x57b704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 896 | `0x57b704` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x57b704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b49, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x57b70c` | **CALL** | `` | `(ram, 0x57d054, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 899 | `0x57b70c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x57b70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x57b70c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x57b70c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x57b70c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x57b710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 905 | `0x57b710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x57b710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x57b710` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x57b710` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x57b710` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x57b710` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x57b710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b59, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x57b714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 913 | `0x57b714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x57b714` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x57b714` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x57b714` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x57b714` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x57b714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b69, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x57b718` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x57b718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b79, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x57b71c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 922 | `0x57b71c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x57b71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x57b71c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x57b71c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x57b71c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x57b71c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x57b720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 929 | `0x57b720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x57b720` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x57b720` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x57b720` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x57b720` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x57b720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b89, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x57b724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x57b724` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x57b724` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x57b724` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x57b724` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x57b728` | **CALL** | `` | `(ram, 0x57d1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 941 | `0x57b728` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x57b728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x57b728` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x57b728` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x57b728` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x57b730` | **CALL** | `` | `(ram, 0x57d280, 8), (register, 0x4000, 8)` | Direct function call |
| 947 | `0x57b730` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x57b730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x57b730` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x57b730` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x57b730` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x57b738` | **CALL** | `` | `(ram, 0x57d524, 8), (register, 0x4000, 8)` | Direct function call |
| 953 | `0x57b738` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x57b738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x57b738` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x57b738` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x57b738` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x57b750` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000631, 8), (const, 0x23, 4), (const...` | Direct function call |
| 959 | `0x57b750` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x57b750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x57b750` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x57b750` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x57b750` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x57b750` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x57b754` | **BRANCH** | `` | `(ram, 0x57b7b0, 1)` | Unconditional jump to target address |
| 966 | `0x57b758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 967 | `0x57b758` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x57b758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b99, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x57b75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x57b75c` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x57b75c` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x57b75c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100016a5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x57b760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 974 | `0x57b764` | **CBRANCH** | `` | `(ram, 0x57b77c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 975 | `0x57b768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 976 | `0x57b76c` | **CBRANCH** | `` | `(ram, 0x57b7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 977 | `0x57b770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8)` | Load value from memory address |
| 978 | `0x57b770` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x57b774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 980 | `0x57b778` | **CBRANCH** | `` | `(ram, 0x57b7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 981 | `0x57b77c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 982 | `0x57b77c` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x57b77c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc1, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x57b780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 985 | `0x57b780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x57b780` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x57b780` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x57b780` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x57b788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd9, 8), (register, 0x4000, 4)` | Store value to memory address |
| 990 | `0x57b788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x57b788` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x57b788` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x57b788` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x57b788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x57b788` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x57b78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 997 | `0x57b78c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x57b78c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x57b78c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x57b78c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x57b78c` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x57b78c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000be1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x57b790` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1004 | `0x57b794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1005 | `0x57b794` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x57b794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf1, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x57b798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x57b7a8` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 1009 | `0x57b7a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x57b7a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x57b7a8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x57b7a8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x57b7a8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x57b7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1015 | `0x57b7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x57b7ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x57b7ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x57b7ac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x57b7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x57b7b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x57b7b0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x57b7b0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x57b7b0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x57b7bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1025 | `0x57b7bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1026 | `0x57b7bc` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1027 | `0x57b7bc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 1028 | `0x57b7bc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 1029 | `0x57b7c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1030 | `0x57b7c4` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x57b7c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c11, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1033 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1034 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1035 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1036 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1037 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1038 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1039 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1040 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1041 | `0x57b7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1042 | `0x57b7cc` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x57b7cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002e1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x57b7d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d5, 8)` | Load value from memory address |
| 1045 | `0x57b7d0` | **PTRSUB** | `(unique, 0x100016d5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x57b7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1047 | `0x57b7d8` | **CBRANCH** | `` | `(ram, 0x57b6c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x57b7dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1049 | `0x57b7dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1050 | `0x57b7dc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x57b7dc` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x57b7dc` | **PTRADD** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000391, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x57b7dc` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x57b7dc` | **PTRADD** | `(unique, 0x10000f69, 8)` | `(unique, 0x100003b1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x57b7dc` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(unique, 0x10000f69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x57b7dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000f59, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x57b7dc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000f71, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x57b7e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100021b5, 8)` | Load value from memory address |
| 1059 | `0x57b7e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100021bd, 8)` | Load value from memory address |
| 1060 | `0x57b7e0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x57b7e0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x57b7e0` | **PTRADD** | `(unique, 0x10000f81, 8)` | `(unique, 0x100002f1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x57b7e0` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(unique, 0x10000f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x57b7e0` | **PTRADD** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000351, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x57b7e0` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(unique, 0x10000f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x57b7e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f89, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x57b7e0` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x10000fa1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1068 | `0x57b7e0` | **CAST** | `(unique, 0x100021b5, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 1069 | `0x57b7e0` | **CAST** | `(unique, 0x100021bd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1070 | `0x57b7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016fd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1071 | `0x57b7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1072 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x57b7e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x57b7e4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x57b7e4` | **PTRADD** | `(unique, 0x10000fb1, 8)` | `(unique, 0x10000301, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x57b7e4` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x10000fb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x57b7e4` | **PTRSUB** | `(unique, 0x100016fd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x57b7e4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000fb9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x57b7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1086 | `0x57b7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1087 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x57b7e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x57b7e8` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x57b7e8` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x57b7e8` | **PTRADD** | `(unique, 0x10000fc9, 8)` | `(unique, 0x100003c1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x57b7e8` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(unique, 0x10000fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x57b7e8` | **PTRADD** | `(unique, 0x10000fe1, 8)` | `(unique, 0x100003f1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x57b7e8` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(unique, 0x10000fe1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x57b7e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000fd1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x57b7e8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000fe9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x57b7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021c5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1104 | `0x57b7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021cd, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1105 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x57b7ec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x57b7ec` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x57b7ec` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x57b7ec` | **PTRADD** | `(unique, 0x10000ff9, 8)` | `(unique, 0x10000331, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x57b7ec` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x57b7ec` | **PTRADD** | `(unique, 0x10001011, 8)` | `(unique, 0x10000371, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x57b7ec` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(unique, 0x10001011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x57b7ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001001, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x57b7ec` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10001019, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x57b7ec` | **CAST** | `(unique, 0x100021c5, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 1122 | `0x57b7ec` | **CAST** | `(unique, 0x100021cd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1123 | `0x57b7f0` | **BRANCH** | `` | `(ram, 0x57b6c4, 1)` | Unconditional jump to target address |
| 1124 | `0x57b7f8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1125 | `0x57b7f8` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x57b7f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c71, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x57b7f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1128 | `0x57b7f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1129 | `0x57b7f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1130 | `0x57b7f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1131 | `0x57b804` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x57b804` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000411, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x57b808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001735, 8)` | Load value from memory address |
| 1134 | `0x57b808` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x57b80c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1136 | `0x57b810` | **CBRANCH** | `` | `(ram, 0x57b6c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x57b818` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1138 | `0x57b81c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x57b81c` | **COPY** | `(unique, 0x10002015, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1140 | `0x57b820` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002015, 8), (unique, 0x1000201d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x57b820` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x57b820` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x57b820` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x57b820` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x57b824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1146 | `0x57b824` | **PTRADD** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000419, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x57b824` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000ca9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x57b824` | **INT_ADD** | `(unique, 0x1000173d, 8)` | `(register, 0x4058, 8), (const, 0x26, 8)` | Integer addition |
| 1149 | `0x57b824` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb1, 8), (unique, 0x1000173d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x57b828` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x27, 8)` | Integer addition |
| 1151 | `0x57b82c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1152 | `0x57b834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1153 | `0x57b834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x57b834` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x57b834` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x57b834` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x57b834` | **PTRADD** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000419, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x57b834` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x57b834` | **INT_ADD** | `(unique, 0x1000174d, 8)` | `(register, 0x4058, 8), (const, 0x27, 8)` | Integer addition |
| 1160 | `0x57b834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd1, 8), (unique, 0x1000174d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x57b838` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 1162 | `0x57b838` | **CBRANCH** | `` | `(ram, 0x57b820, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x57b838` | **COPY** | `(unique, 0x1000201d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1164 | `0x57b840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1165 | `0x57b840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x57b840` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x57b840` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x57b840` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x57b840` | **PTRSUB** | `(unique, 0x1000175d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x57b844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1171 | `0x57b844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x57b844` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x57b844` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x57b844` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x57b844` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x57b844` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cf1, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x57b848` | **BRANCH** | `` | `(ram, 0x57b6c4, 1)` | Unconditional jump to target address |
| 1178 | `0x57b850` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1179 | `0x57b850` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x57b850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d01, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1182 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1183 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1184 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1185 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1186 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1187 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1188 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1189 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1190 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1191 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1192 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1193 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1194 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1195 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1196 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1197 | `0x57b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1198 | `0x57b85c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x57b85c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000431, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x57b860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000176d, 8)` | Load value from memory address |
| 1201 | `0x57b860` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x57b864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1203 | `0x57b868` | **CBRANCH** | `` | `(ram, 0x57b6c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x57b878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1205 | `0x57b878` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x57b878` | **PTRADD** | `(unique, 0x10001029, 8)` | `(unique, 0x100005e1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1207 | `0x57b878` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(unique, 0x10001029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x57b878` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001031, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x57b87c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002155, 8)` | Load value from memory address |
| 1210 | `0x57b87c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000215d, 8)` | Load value from memory address |
| 1211 | `0x57b87c` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x57b87c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x57b87c` | **PTRADD** | `(unique, 0x10001041, 8)` | `(unique, 0x10000561, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x57b87c` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(unique, 0x10001041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x57b87c` | **PTRADD** | `(unique, 0x10001059, 8)` | `(unique, 0x100005a1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x57b87c` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0x10001059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x57b87c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001049, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1218 | `0x57b87c` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10001061, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x57b87c` | **CAST** | `(unique, 0x10002155, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 1220 | `0x57b87c` | **CAST** | `(unique, 0x1000215d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1221 | `0x57b880` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10002165, 8)` | Load value from memory address |
| 1222 | `0x57b880` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000216d, 8)` | Load value from memory address |
| 1223 | `0x57b880` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x57b880` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x57b880` | **PTRADD** | `(unique, 0x10001071, 8)` | `(unique, 0x100004e1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x57b880` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(unique, 0x10001071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x57b880` | **PTRADD** | `(unique, 0x10001089, 8)` | `(unique, 0x10000521, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x57b880` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(unique, 0x10001089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x57b880` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001079, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x57b880` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x10001091, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x57b880` | **CAST** | `(unique, 0x10002165, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 1232 | `0x57b880` | **CAST** | `(unique, 0x1000216d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1233 | `0x57b884` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002175, 8)` | Load value from memory address |
| 1234 | `0x57b884` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000217d, 8)` | Load value from memory address |
| 1235 | `0x57b884` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x57b884` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x57b884` | **PTRADD** | `(unique, 0x100010a1, 8)` | `(unique, 0x10000441, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x57b884` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(unique, 0x100010a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x57b884` | **PTRADD** | `(unique, 0x100010b9, 8)` | `(unique, 0x100004a1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x57b884` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(unique, 0x100010b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x57b884` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100010a9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x57b884` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100010c1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x57b884` | **CAST** | `(unique, 0x10002175, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 1244 | `0x57b884` | **CAST** | `(unique, 0x1000217d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1245 | `0x57b888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1246 | `0x57b888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x57b888` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x57b888` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x57b888` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x57b888` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x57b888` | **PTRADD** | `(unique, 0x100010d1, 8)` | `(unique, 0x10000451, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x57b888` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(unique, 0x100010d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x57b888` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010d9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x57b88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1255 | `0x57b88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x57b88c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x57b88c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x57b88c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x57b88c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x57b88c` | **PTRADD** | `(unique, 0x100010e9, 8)` | `(unique, 0x10000601, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x57b88c` | **PTRSUB** | `(unique, 0x100010f1, 8)` | `(unique, 0x100010e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x57b88c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010f1, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x57b890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002185, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1264 | `0x57b890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000218d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1265 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x57b890` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x57b890` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x57b890` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x57b890` | **PTRADD** | `(unique, 0x10001101, 8)` | `(unique, 0x10000581, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x57b890` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(unique, 0x10001101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x57b890` | **PTRADD** | `(unique, 0x10001119, 8)` | `(unique, 0x100005c1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x57b890` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(unique, 0x10001119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x57b890` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001109, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x57b890` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x10001121, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x57b890` | **CAST** | `(unique, 0x10002185, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 1282 | `0x57b890` | **CAST** | `(unique, 0x1000218d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1283 | `0x57b894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002195, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1284 | `0x57b894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000219d, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1285 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x57b894` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x57b894` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x57b894` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x57b894` | **PTRADD** | `(unique, 0x10001131, 8)` | `(unique, 0x10000501, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x57b894` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(unique, 0x10001131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x57b894` | **PTRADD** | `(unique, 0x10001149, 8)` | `(unique, 0x10000541, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1298 | `0x57b894` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(unique, 0x10001149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x57b894` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001139, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x57b894` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x10001151, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x57b894` | **CAST** | `(unique, 0x10002195, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 1302 | `0x57b894` | **CAST** | `(unique, 0x1000219d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1303 | `0x57b898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021a5, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1304 | `0x57b898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021ad, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1305 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x57b898` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x57b898` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x57b898` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x57b898` | **PTRADD** | `(unique, 0x10001161, 8)` | `(unique, 0x10000481, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1316 | `0x57b898` | **PTRSUB** | `(unique, 0x10001169, 8)` | `(unique, 0x10001161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x57b898` | **PTRADD** | `(unique, 0x10001179, 8)` | `(unique, 0x100004c1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1318 | `0x57b898` | **PTRSUB** | `(unique, 0x10001181, 8)` | `(unique, 0x10001179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x57b898` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001169, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x57b898` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x10001181, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1321 | `0x57b898` | **CAST** | `(unique, 0x100021a5, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 1322 | `0x57b898` | **CAST** | `(unique, 0x100021ad, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1323 | `0x57b89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017ed, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1324 | `0x57b89c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x57b89c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x57b89c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x57b89c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x57b89c` | **PTRSUB** | `(unique, 0x100017ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x57b8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1330 | `0x57b8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x57b8a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x57b8a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x57b8a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x57b8a0` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x57b8a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000da1, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1336 | `0x57b8a4` | **BRANCH** | `` | `(ram, 0x57b6c4, 1)` | Unconditional jump to target address |
| 1337 | `0x57b8ac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1338 | `0x57b8ac` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x57b8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000db1, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1341 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1342 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1343 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1344 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1345 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1346 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1347 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1348 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1349 | `0x57b8ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1350 | `0x57b8b4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x57b8b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002e9, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x57b8b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017fd, 8)` | Load value from memory address |
| 1353 | `0x57b8b8` | **PTRSUB** | `(unique, 0x100017fd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x57b8bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1355 | `0x57b8c0` | **CBRANCH** | `` | `(ram, 0x57b710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x57b8c4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1357 | `0x57b8c4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1358 | `0x57b8c4` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x57b8c4` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x57b8c4` | **PTRADD** | `(unique, 0x10001191, 8)` | `(unique, 0x100003a1, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x57b8c4` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(unique, 0x10001191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x57b8c4` | **PTRADD** | `(unique, 0x100011a9, 8)` | `(unique, 0x100003d1, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x57b8c4` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0x100011a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x57b8c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001199, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1365 | `0x57b8c4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100011b1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x57b8c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002135, 8)` | Load value from memory address |
| 1367 | `0x57b8c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000213d, 8)` | Load value from memory address |
| 1368 | `0x57b8c8` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x57b8c8` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x57b8c8` | **PTRADD** | `(unique, 0x100011c1, 8)` | `(unique, 0x10000311, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x57b8c8` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x100011c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x57b8c8` | **PTRADD** | `(unique, 0x100011d9, 8)` | `(unique, 0x10000361, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1373 | `0x57b8c8` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x57b8c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100011c9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x57b8c8` | **PTRADD** | `(unique, 0x10000143, 8)` | `(unique, 0x100011e1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x57b8c8` | **CAST** | `(unique, 0x10002135, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 1377 | `0x57b8c8` | **CAST** | `(unique, 0x1000213d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1378 | `0x57b8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001825, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1379 | `0x57b8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1380 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x57b8cc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x57b8cc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x57b8cc` | **PTRADD** | `(unique, 0x100011f1, 8)` | `(unique, 0x10000321, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1390 | `0x57b8cc` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0x100011f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x57b8cc` | **PTRSUB** | `(unique, 0x10001825, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x57b8cc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100011f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x57b8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1394 | `0x57b8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1395 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x57b8d0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x57b8d0` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x57b8d0` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x57b8d0` | **PTRADD** | `(unique, 0x10001209, 8)` | `(unique, 0x100003e1, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x57b8d0` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(unique, 0x10001209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x57b8d0` | **PTRADD** | `(unique, 0x10001221, 8)` | `(unique, 0x10000401, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x57b8d0` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0x10001221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x57b8d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001211, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x57b8d0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10001229, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1411 | `0x57b8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002145, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1412 | `0x57b8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000214d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1413 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x57b8d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x57b8d4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x57b8d4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x57b8d4` | **PTRADD** | `(unique, 0x10001239, 8)` | `(unique, 0x10000341, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x57b8d4` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x57b8d4` | **PTRADD** | `(unique, 0x10001251, 8)` | `(unique, 0x10000381, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x57b8d4` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(unique, 0x10001251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x57b8d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001241, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1428 | `0x57b8d4` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x10001259, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x57b8d4` | **CAST** | `(unique, 0x10002145, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 1430 | `0x57b8d4` | **CAST** | `(unique, 0x1000214d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1431 | `0x57b8d8` | **BRANCH** | `` | `(ram, 0x57b710, 1)` | Unconditional jump to target address |
| 1432 | `0x57b8e0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1433 | `0x57b8e0` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x57b8e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e11, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x57b8e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1436 | `0x57b8e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1437 | `0x57b8e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1438 | `0x57b8e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1439 | `0x57b8ec` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x57b8ec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000421, 8), (register, 0x4048, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1441 | `0x57b8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000185d, 8)` | Load value from memory address |
| 1442 | `0x57b8f0` | **PTRSUB** | `(unique, 0x1000185d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x57b8f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1444 | `0x57b8f8` | **CBRANCH** | `` | `(ram, 0x57b710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1445 | `0x57b900` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1446 | `0x57b904` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x57b904` | **COPY** | `(unique, 0x10002005, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1448 | `0x57b908` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002005, 8), (unique, 0x1000200d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x57b908` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x57b908` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x57b908` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x57b908` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x57b90c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1454 | `0x57b90c` | **PTRADD** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000429, 8), (register, 0x4048, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x57b90c` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x57b90c` | **INT_ADD** | `(unique, 0x10001865, 8)` | `(register, 0x4058, 8), (const, 0x26, 8)` | Integer addition |
| 1457 | `0x57b90c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e51, 8), (unique, 0x10001865, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x57b910` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x27, 8)` | Integer addition |
| 1459 | `0x57b914` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1460 | `0x57b91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1461 | `0x57b91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x57b91c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x57b91c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x57b91c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x57b91c` | **PTRADD** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000429, 8), (register, 0x4048, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 1466 | `0x57b91c` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0x10000e69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x57b91c` | **INT_ADD** | `(unique, 0x10001875, 8)` | `(register, 0x4058, 8), (const, 0x27, 8)` | Integer addition |
| 1468 | `0x57b91c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e71, 8), (unique, 0x10001875, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x57b920` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 1470 | `0x57b920` | **CBRANCH** | `` | `(ram, 0x57b908, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x57b920` | **COPY** | `(unique, 0x1000200d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1472 | `0x57b924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001885, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1473 | `0x57b924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x57b924` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x57b924` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x57b924` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x57b924` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x57b92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1479 | `0x57b92c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x57b92c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x57b92c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x57b92c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x57b92c` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x57b92c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e91, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x57b930` | **BRANCH** | `` | `(ram, 0x57b710, 1)` | Unconditional jump to target address |
| 1486 | `0x57b938` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1487 | `0x57b938` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x57b938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ea1, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1490 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1491 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1492 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1493 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1494 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1495 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1496 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1497 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1498 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1499 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1500 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1501 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1502 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1503 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1504 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1505 | `0x57b938` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1506 | `0x57b944` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x57b944` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000439, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1508 | `0x57b948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001895, 8)` | Load value from memory address |
| 1509 | `0x57b948` | **PTRSUB** | `(unique, 0x10001895, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x57b94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1511 | `0x57b950` | **CBRANCH** | `` | `(ram, 0x57b710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1512 | `0x57b960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1513 | `0x57b960` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x57b960` | **PTRADD** | `(unique, 0x10001269, 8)` | `(unique, 0x100005f1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x57b960` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(unique, 0x10001269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x57b960` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001271, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1517 | `0x57b964` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100020d5, 8)` | Load value from memory address |
| 1518 | `0x57b964` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100020dd, 8)` | Load value from memory address |
| 1519 | `0x57b964` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x57b964` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x57b964` | **PTRADD** | `(unique, 0x10001281, 8)` | `(unique, 0x10000571, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1522 | `0x57b964` | **PTRSUB** | `(unique, 0x10001289, 8)` | `(unique, 0x10001281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x57b964` | **PTRADD** | `(unique, 0x10001299, 8)` | `(unique, 0x100005b1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x57b964` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10001299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x57b964` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001289, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x57b964` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x100012a1, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x57b964` | **CAST** | `(unique, 0x100020d5, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 1528 | `0x57b964` | **CAST** | `(unique, 0x100020dd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1529 | `0x57b968` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100020e5, 8)` | Load value from memory address |
| 1530 | `0x57b968` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100020ed, 8)` | Load value from memory address |
| 1531 | `0x57b968` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x57b968` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x57b968` | **PTRADD** | `(unique, 0x100012b1, 8)` | `(unique, 0x100004f1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x57b968` | **PTRSUB** | `(unique, 0x100012b9, 8)` | `(unique, 0x100012b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x57b968` | **PTRADD** | `(unique, 0x100012c9, 8)` | `(unique, 0x10000531, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x57b968` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x100012c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x57b968` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100012b9, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x57b968` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100012d1, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x57b968` | **CAST** | `(unique, 0x100020e5, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 1540 | `0x57b968` | **CAST** | `(unique, 0x100020ed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1541 | `0x57b96c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100020f5, 8)` | Load value from memory address |
| 1542 | `0x57b96c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100020fd, 8)` | Load value from memory address |
| 1543 | `0x57b96c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x57b96c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x57b96c` | **PTRADD** | `(unique, 0x100012e1, 8)` | `(unique, 0x10000461, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x57b96c` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x57b96c` | **PTRADD** | `(unique, 0x100012f9, 8)` | `(unique, 0x100004b1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x57b96c` | **PTRSUB** | `(unique, 0x10001301, 8)` | `(unique, 0x100012f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x57b96c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100012e9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1550 | `0x57b96c` | **PTRADD** | `(unique, 0x100001db, 8)` | `(unique, 0x10001301, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1551 | `0x57b96c` | **CAST** | `(unique, 0x100020f5, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 1552 | `0x57b96c` | **CAST** | `(unique, 0x100020fd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1553 | `0x57b970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1554 | `0x57b970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x57b970` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x57b970` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x57b970` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x57b970` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x57b970` | **PTRADD** | `(unique, 0x10001311, 8)` | `(unique, 0x10000471, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x57b970` | **PTRSUB** | `(unique, 0x10001319, 8)` | `(unique, 0x10001311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x57b970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001319, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x57b974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1563 | `0x57b974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x57b974` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x57b974` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x57b974` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x57b974` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x57b974` | **PTRADD** | `(unique, 0x10001329, 8)` | `(unique, 0x10000611, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x57b974` | **PTRSUB** | `(unique, 0x10001331, 8)` | `(unique, 0x10001329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x57b974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001331, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x57b978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002105, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1572 | `0x57b978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000210d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1573 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x57b978` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x57b978` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x57b978` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x57b978` | **PTRADD** | `(unique, 0x10001341, 8)` | `(unique, 0x10000591, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x57b978` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(unique, 0x10001341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x57b978` | **PTRADD** | `(unique, 0x10001359, 8)` | `(unique, 0x100005d1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x57b978` | **PTRSUB** | `(unique, 0x10001361, 8)` | `(unique, 0x10001359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x57b978` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001349, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1588 | `0x57b978` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x10001361, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1589 | `0x57b978` | **CAST** | `(unique, 0x10002105, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 1590 | `0x57b978` | **CAST** | `(unique, 0x1000210d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1591 | `0x57b97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002115, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1592 | `0x57b97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000211d, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1593 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x57b97c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x57b97c` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x57b97c` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x57b97c` | **PTRADD** | `(unique, 0x10001371, 8)` | `(unique, 0x10000511, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x57b97c` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0x10001371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x57b97c` | **PTRADD** | `(unique, 0x10001389, 8)` | `(unique, 0x10000551, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1606 | `0x57b97c` | **PTRSUB** | `(unique, 0x10001391, 8)` | `(unique, 0x10001389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x57b97c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001379, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x57b97c` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x10001391, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x57b97c` | **CAST** | `(unique, 0x10002115, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 1610 | `0x57b97c` | **CAST** | `(unique, 0x1000211d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1611 | `0x57b980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002125, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1612 | `0x57b980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000212d, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1613 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x57b980` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x57b980` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x57b980` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x57b980` | **PTRADD** | `(unique, 0x100013a1, 8)` | `(unique, 0x10000491, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x57b980` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(unique, 0x100013a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x57b980` | **PTRADD** | `(unique, 0x100013b9, 8)` | `(unique, 0x100004d1, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1626 | `0x57b980` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(unique, 0x100013b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x57b980` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100013a9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1628 | `0x57b980` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100013c1, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x57b980` | **CAST** | `(unique, 0x10002125, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 1630 | `0x57b980` | **CAST** | `(unique, 0x1000212d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1631 | `0x57b984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001915, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1632 | `0x57b984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x57b984` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x57b984` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x57b984` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x57b984` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x57b988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1638 | `0x57b988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x57b988` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x57b988` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x57b988` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x57b988` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x57b988` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f41, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1644 | `0x57b98c` | **BRANCH** | `` | `(ram, 0x57b710, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 800 | 3546 | 2746 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 788 | 3546 | 2758 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 854 | 3546 | 2692 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1368 | 1404 | 36 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1371 | 1407 | 36 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1356 | 1392 | 36 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1359 | 1395 | 36 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1383 | 1416 | 33 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1380 | 1419 | 39 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1377 | 1410 | 33 |
| uVar20 | (register, 0x5000, 8) | ? | — | 1374 | 1413 | 39 |
| IVar18 | (unique, 0x4a100, 1) | ? | — | 385 | 395 | 10 |
| IVar18 | (unique, 0x4a100, 1) | ? | — | 794 | 3549 | 2755 |
| IVar18 | (unique, 0x10001a25, 1) | ? | — | 1386 | 5142 | 3756 |
| IVar18 | (unique, 0x10001b51, 1) | ? | — | 5194 | 5212 | 18 |
| IVar18 | (unique, 0x10001d65, 1) | ? | — | 1398 | 5278 | 3880 |
| IVar18 | (unique, 0x10001e91, 1) | ? | — | 5330 | 5348 | 18 |
| IVar18 | (register, 0x4008, 1) | ? | — | 800 | 3549 | 2749 |
| IVar18 | (register, 0x4008, 1) | ? | — | 3549 | 3550 | 1 |
| TrackPlayTime | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |
| pIVar19 | (unique, 0x23700, 8) | ? | — | 2637 | 5020 | 2383 |
| pIVar19 | (unique, 0x23700, 8) | ? | — | 2637 | 5027 | 2390 |
| pIVar19 | (register, 0x4040, 8) | ? | — | 492 | 2637 | 2145 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2226 | 5455 | 3229 |
| this_00 | (unique, 0x100013d2, 8) | ? | — | 268 | 4936 | 4668 |
| this_00 | (unique, 0x10001ff5, 8) | ? | — | 2260 | 5454 | 3194 |
| this_00 | (unique, 0x10001ffd, 8) | ? | — | 2260 | 5455 | 3195 |
| this_00 | (register, 0x4000, 8) | ? | — | 742 | 2259 | 1517 |
| this_00 | (register, 0x4000, 8) | ? | — | 2258 | 2259 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 2258 | 2260 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 2258 | 5461 | 3203 |
| this_00 | (register, 0x4000, 8) | ? | — | 4936 | 5470 | 534 |
| this_00 | (register, 0x4000, 8) | ? | — | 4936 | 5479 | 543 |
| lVar17 | (unique, 0x10002005, 8) | ? | — | 2816 | 5456 | 2640 |
| lVar17 | (unique, 0x1000200d, 8) | ? | — | 2816 | 5457 | 2641 |
| lVar17 | (unique, 0x10002015, 8) | ? | — | 2818 | 5458 | 2640 |
| lVar17 | (unique, 0x1000201d, 8) | ? | — | 2818 | 5459 | 2641 |
| lVar17 | (register, 0x4000, 8) | ? | — | 30 | 2200 | 2170 |
| lVar17 | (register, 0x4058, 8) | ? | — | 1198 | 5088 | 3890 |
| lVar17 | (register, 0x4058, 8) | ? | — | 992 | 5051 | 4059 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2227 | 5454 | 3227 |
| uVar25 | (register, 0x5048, 8) | ? | — | 1436 | 1442 | 6 |
| uVar25 | (register, 0x5048, 8) | ? | — | 1433 | 1439 | 6 |
| uVar23 | (register, 0x5028, 8) | ? | — | 1424 | 1430 | 6 |
| uVar23 | (register, 0x5028, 8) | ? | — | 1421 | 1427 | 6 |
| uVar24 | (register, 0x5040, 8) | ? | — | 1437 | 1443 | 6 |
| uVar24 | (register, 0x5040, 8) | ? | — | 1434 | 1440 | 6 |
| uVar21 | (register, 0x5008, 8) | ? | — | 1382 | 1415 | 33 |
| uVar21 | (register, 0x5008, 8) | ? | — | 1379 | 1418 | 39 |
| uVar21 | (register, 0x5008, 8) | ? | — | 1376 | 1409 | 33 |
| uVar21 | (register, 0x5008, 8) | ? | — | 1373 | 1412 | 39 |
| local_24 | (unique, 0x100013da, 1) | ? | — | 3722 | 4937 | 1215 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3686 | 3686 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3686 | 3687 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3687 | 3690 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3690 | 3724 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3688 | 3689 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3689 | 3724 | 35 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3691 | 3724 | 33 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3693 | 4937 | 1244 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3691 | 3722 | 31 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3692 | 4937 | 1245 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3722 | 3723 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3719 | 3723 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 401 | 3716 | 3315 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 593 | 3697 | 3104 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3697 | 3716 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3698 | 3716 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3698 | 3719 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3699 | 3719 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3700 | 3715 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3714 | 3715 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3699 | 3713 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3713 | 3714 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3714 | 3717 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3701 | 3717 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3701 | 3702 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3702 | 3703 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3703 | 3704 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3704 | 3704 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 751 | 3706 | 2955 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3706 | 3706 | 0 |
| uVar22 | (register, 0x5020, 8) | ? | — | 1425 | 1431 | 6 |
| uVar22 | (register, 0x5020, 8) | ? | — | 1422 | 1428 | 6 |
| IVar7 | (unique, 0x10001a28, 1) | ? | — | 5145 | 5174 | 29 |
| IVar7 | (unique, 0x10001b54, 1) | ? | — | 5197 | 5215 | 18 |
| IVar7 | (unique, 0x10001d68, 1) | ? | — | 5281 | 5310 | 29 |
| IVar7 | (unique, 0x10001e94, 1) | ? | — | 5333 | 5351 | 18 |
| IVar8 | (unique, 0x10001a29, 1) | ? | — | 5146 | 5175 | 29 |
| IVar8 | (unique, 0x10001c1a, 1) | ? | — | 5228 | 5242 | 14 |
| IVar8 | (unique, 0x10001d69, 1) | ? | — | 5282 | 5311 | 29 |
| IVar8 | (unique, 0x10001f5a, 1) | ? | — | 5364 | 5378 | 14 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 1092 | 5453 | 4361 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 1160 | 5436 | 4276 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 1235 | 5432 | 4197 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 886 | 5422 | 4536 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 954 | 5405 | 4451 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 1029 | 5401 | 4372 |
| cVar5 | (unique, 0x10001c19, 1) | ? | — | 5227 | 5241 | 14 |
| cVar5 | (unique, 0x10001f59, 1) | ? | — | 5363 | 5377 | 14 |
| IVar6 | (unique, 0x10001a27, 1) | ? | — | 5144 | 5173 | 29 |
| IVar6 | (unique, 0x10001b53, 1) | ? | — | 5196 | 5214 | 18 |
| IVar6 | (unique, 0x10001d67, 1) | ? | — | 5280 | 5309 | 29 |
| IVar6 | (unique, 0x10001e93, 1) | ? | — | 5332 | 5350 | 18 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 425 | 1275 | 850 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 896 | 936 | 40 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1042 | 1071 | 29 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 700 | 717 | 17 |
| IVar4 | (unique, 0x4a100, 1) | ? | — | 388 | 398 | 10 |
| IVar4 | (unique, 0x10001a26, 1) | ? | — | 5143 | 5172 | 29 |
| IVar4 | (unique, 0x10001b52, 1) | ? | — | 5195 | 5213 | 18 |
| IVar4 | (unique, 0x10001d66, 1) | ? | — | 5279 | 5308 | 29 |
| IVar4 | (unique, 0x10001e92, 1) | ? | — | 5331 | 5349 | 18 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1198 | 1217 | 19 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 992 | 1011 | 19 |
| IVar2 | (unique, 0x48000, 4) | ? | — | 1264 | 1283 | 19 |
| IVar2 | (unique, 0x48000, 4) | ? | — | 1058 | 1077 | 19 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 73 | 3517 | 3444 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 143 | 3517 | 3374 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 371 | 391 | 20 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 422 | 1069 | 647 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 1102 | 1142 | 40 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 1248 | 1277 | 29 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 610 | 628 | 18 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 697 | 731 | 34 |
| iVar15 | (unique, 0x10001c91, 4) | ? | — | 5250 | 5255 | 5 |
| iVar15 | (unique, 0x10001fd1, 4) | ? | — | 5386 | 5391 | 5 |
| iVar15 | (register, 0x4000, 4) | ? | — | 355 | 363 | 8 |
| iVar15 | (register, 0x4040, 4) | ? | — | 181 | 3517 | 3336 |
| IVar16 | (unique, 0x47c00, 4) | ? | — | 1261 | 1281 | 20 |
| IVar16 | (unique, 0x47c00, 4) | ? | — | 1055 | 1075 | 20 |
| IVar16 | (unique, 0x48f00, 4) | ? | — | 1127 | 1144 | 17 |
| IVar16 | (unique, 0x48f00, 4) | ? | — | 921 | 938 | 17 |
| IVar16 | (unique, 0x10001c15, 4) | ? | — | 1389 | 5226 | 3837 |
| IVar16 | (unique, 0x10001f55, 4) | ? | — | 1401 | 5362 | 3961 |
| IVar16 | (register, 0x4000, 4) | ? | — | 742 | 745 | 3 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 200 | 220 | 20 |
| bVar13 | (register, 0x4000, 1) | ? | — | 234 | 2211 | 1977 |
| uVar14 | (register, 0x4000, 4) | ? | — | 35 | 2219 | 2184 |
| IVar11 | (unique, 0x10001a2c, 1) | ? | — | 5149 | 5178 | 29 |
| IVar11 | (unique, 0x10001d6c, 1) | ? | — | 5285 | 5314 | 29 |
| uVar12 | (unique, 0x10001c1c, 1) | ? | — | 5230 | 5244 | 14 |
| uVar12 | (unique, 0x10001f5c, 1) | ? | — | 5366 | 5380 | 14 |
| IVar9 | (unique, 0x10001a2a, 1) | ? | — | 5147 | 5176 | 29 |
| IVar9 | (unique, 0x10001c1b, 1) | ? | — | 5229 | 5243 | 14 |
| IVar9 | (unique, 0x10001d6a, 1) | ? | — | 5283 | 5312 | 29 |
| IVar9 | (unique, 0x10001f5b, 1) | ? | — | 5365 | 5379 | 14 |
| IVar10 | (unique, 0x10001a2b, 1) | ? | — | 5148 | 5177 | 29 |
| IVar10 | (unique, 0x10001d6b, 1) | ? | — | 5284 | 5313 | 29 |
| this | (register, 0x4000, 8) | ? | — | 58 | 5389 | 5331 |
| pSettings | (unique, 0x23700, 8) | ? | — | 417 | 4676 | 4259 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackPlayTime | int | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | 0x57b60c | CALL@0x57b60c |
| IVar18 | (register, 0x4008, 1) | 0x57b60c | CALL@0x57b60c |
| pIVar19 | (register, 0x4040, 8) | 0x57b71c | LOAD@0x57b71c |
| this_00 | (unique, 0x100013d2, 8) | 0x57b444 | INT_NOTEQUAL@0x57b444, PTRSUB@0x57b448, MULTIEQUAL@0x57b468 |
| this_00 | (register, 0x4000, 8) | 0x57b46c | CALL@0x57b780 |
| this_00 | (register, 0x4000, 8) | 0x57b468 | MULTIEQUAL@0x57b46c |
| this_00 | (register, 0x4000, 8) | 0x57b3b4 | MULTIEQUAL@0x57b468, MULTIEQUAL@0x57b46c |
| lVar17 | (register, 0x4058, 8) | 0x57b908 | INT_ADD@0x57b90c, INT_ADD@0x57b910, INT_ADD@0x57b914, INT_ADD@0x57b91c |
| lVar17 | (register, 0x4058, 8) | 0x57b820 | INT_ADD@0x57b824, INT_ADD@0x57b828, INT_ADD@0x57b82c, INT_ADD@0x57b834 |
| local_24 | (unique, 0x100013da, 1) | 0x57b444 | MULTIEQUAL@0x57b468 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b3b4 | INDIRECT@0x57b410, INDIRECT@0x57b3fc, MULTIEQUAL@0x57b468, MULTIEQUAL@0x57b46c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b468 | MULTIEQUAL@0x57b46c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b46c | MULTIEQUAL@0x57b684 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b668 | INDIRECT@0x57b67c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b684 | INDIRECT@0x57b70c, MULTIEQUAL@0x57b710, MULTIEQUAL@0x57b710, MULTIEQUAL@0x57b710, MULTI... |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b6c4 | MULTIEQUAL@0x57b71c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b710 | MULTIEQUAL@0x57b71c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b71c | MULTIEQUAL@0x57b724 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57b724 | INDIRECT@0x57b728 |
| iVar15 | (register, 0x4040, 4) | 0x57b46c | BRANCHIND@0x57b488 |

### SSA Def-Use Graph

Nodes: 151 | Edges: 594

## Decompiler AST

Nodes: 3358 | Edges: 3357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57b340 | — |
| block_1 | BlockNode | B1 | 0x57b3a8 | — |
| block_2 | BlockNode | B2 | 0x57b39c | — |
| block_3 | BlockNode | B3 | 0x57b3b4 | — |
| block_4 | BlockNode | B4 | 0x57b3c0 | — |
| block_5 | BlockNode | B5 | 0x57b3cc | — |
| block_6 | BlockNode | B6 | 0x57b408 | — |
| block_7 | BlockNode | B7 | 0x57b41c | — |
| block_8 | BlockNode | B8 | 0x57b3dc | — |
| block_9 | BlockNode | B9 | 0x57b444 | — |
| block_10 | BlockNode | B10 | 0x57b448 | — |
| block_11 | BlockNode | B11 | 0x57b454 | — |
| block_12 | BlockNode | B12 | 0x57b45c | — |
| block_13 | BlockNode | B13 | 0x57b464 | — |
| block_14 | BlockNode | B14 | 0x57b468 | — |
| block_15 | BlockNode | B15 | 0x57b46c | — |
| block_16 | BlockNode | B16 | 0x57b5bc | — |
| block_17 | BlockNode | B17 | 0x57b5ec | — |
| block_18 | BlockNode | B18 | 0x57b5e0 | — |
| block_19 | BlockNode | B19 | 0x57b5b0 | — |
| block_20 | BlockNode | B20 | 0x57b48c | — |
| block_21 | BlockNode | B21 | 0x57b4a4 | — |
| block_22 | BlockNode | B22 | 0x57b4b0 | — |
| block_23 | BlockNode | B23 | 0x57b4c8 | — |
| block_24 | BlockNode | B24 | 0x57b64c | — |
| block_25 | BlockNode | B25 | 0x57b4d4 | — |
| block_26 | BlockNode | B26 | 0x57b668 | — |
| block_27 | BlockNode | B27 | 0x57b684 | — |
| block_28 | BlockNode | B28 | 0x57b6d4 | — |
| block_29 | BlockNode | B29 | 0x57b6e0 | — |
| block_30 | BlockNode | B30 | 0x57b700 | — |
| block_31 | BlockNode | B31 | 0x57b934 | — |
| block_32 | BlockNode | B32 | 0x57b954 | — |
| block_33 | BlockNode | B33 | 0x57b8dc | — |
| block_34 | BlockNode | B34 | 0x57b8fc | — |
| block_35 | BlockNode | B35 | 0x57b908 | — |
| block_36 | BlockNode | B36 | 0x57b924 | — |
| block_37 | BlockNode | B37 | 0x57b8a8 | — |
| block_38 | BlockNode | B38 | 0x57b8c4 | — |
| block_39 | BlockNode | B39 | 0x57b710 | — |
| block_40 | BlockNode | B40 | 0x57b694 | — |
| block_41 | BlockNode | B41 | 0x57b6b4 | — |
| block_42 | BlockNode | B42 | 0x57b84c | — |
| block_43 | BlockNode | B43 | 0x57b86c | — |
| block_44 | BlockNode | B44 | 0x57b7f4 | — |
| block_45 | BlockNode | B45 | 0x57b814 | — |
| block_46 | BlockNode | B46 | 0x57b820 | — |
| block_47 | BlockNode | B47 | 0x57b83c | — |
| block_48 | BlockNode | B48 | 0x57b7c0 | — |
| block_49 | BlockNode | B49 | 0x57b7dc | — |
| block_50 | BlockNode | B50 | 0x57b6c4 | — |
| block_51 | BlockNode | B51 | 0x57b71c | — |
| block_52 | BlockNode | B52 | 0x57b724 | — |
| block_53 | BlockNode | B53 | 0x57b51c | — |
| block_54 | BlockNode | B54 | 0x57b758 | — |
| block_55 | BlockNode | B55 | 0x57b768 | — |
| block_56 | BlockNode | B56 | 0x57b770 | — |
| block_57 | BlockNode | B57 | 0x57b77c | — |
| block_58 | BlockNode | B58 | 0x57b528 | — |
| block_59 | BlockNode | B59 | 0x57b530 | — |
| block_60 | BlockNode | B60 | 0x57b4f4 | — |
| block_61 | BlockNode | B61 | 0x57b4fc | — |
| block_62 | BlockNode | B62 | 0x57b500 | — |
| block_63 | BlockNode | B63 | 0x57b5fc | — |
| block_64 | BlockNode | B64 | 0x57b508 | — |
| block_65 | BlockNode | B65 | 0x57b60c | — |
| block_66 | BlockNode | B66 | 0x57b7b0 | — |
| stmt_0 | StmtNode | store | 0x57b354 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x57b354 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x57b354 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x57b354 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x57b354 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x57b354 | 5 |
| expr_11 | ExprNode | (unique, 0x10000639, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57b354 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000639, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x57b364 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x321730, 8), (unique, 0x10000299, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57b364 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57b364 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57b364 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57b364 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57b364 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57b364 | 13 |
| expr_27 | ExprNode | (unique, 0x10000299, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | store | 0x57b368 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57b368 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57b368 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57b368 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57b368 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57b368 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x20, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x57b368 | 20 |
| expr_41 | ExprNode | (unique, 0x10000649, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57b368 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000649, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | call | 0x57b370 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x322810, 8), (unique, 0x100002a1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57b370 | 23 |
| expr_47 | ExprNode | (unique, 0x10002025, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57b370 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x23, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57b370 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57b370 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x23, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57b370 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x23, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57b370 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x23, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57b370 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a1, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57b370 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10002025, 8) | — | — |
| stmt_62 | StmtNode | store | 0x57b374 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57b374 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57b374 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x25, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57b374 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x25, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57b374 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x25, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57b374 | 36 |
| expr_73 | ExprNode | (unique, 0x10000659, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57b374 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000659, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57b398 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000284, 1), (unique, 0x10000285, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x57b398 | 39 |
| expr_79 | ExprNode | None (ram, 0x57b3a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57b398 | 40 |
| expr_81 | ExprNode | (unique, 0x10000284, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x57b398 | 41 |
| expr_83 | ExprNode | (unique, 0x10000285, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | call | 0x57b3a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x57b990, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57b3a0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57b3a0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57b3a0 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57b3a0 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57b3a0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57b3a0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3a, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x57b3a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x57b3b4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57b3a4 | 50 |
| expr_101 | ExprNode | (unique, 0x10001ff5, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x57b3a8 | 51 |
| expr_103 | ExprNode | None (ram, 0x57bbb0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57b3a8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x10f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57b3a8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57b3a8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x10f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57b3a8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x10f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57b3a8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x10f, 4) | — | — |
| stmt_114 | StmtNode | call | 0x57b3b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x57c960, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57b3b0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x112, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57b3b0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x112, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57b3b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57b3b0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x112, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57b3b0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x112, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57b3b0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x112, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57b3b0 | 64 |
| expr_129 | ExprNode | (unique, 0x10001ffd, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | load | 0x57b3b4 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000669, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57b3b4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10001ff5, 8), (unique, 0x10001ffd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x57b3b4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x57b3b4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x57b3b4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57b3b4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x57b3b4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x57b3b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000669, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57b3b8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x57b3bc | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x57b3bc | 75 |
| expr_151 | ExprNode | None (ram, 0x57b468, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | load | 0x57b3c0 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57b3c0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57b3c4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x57b3c8 | 79 |
| expr_159 | ExprNode | None (ram, 0x57b46c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x57b3cc | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x57b3cc | 81 |
| expr_163 | ExprNode | (unique, 0x10000681, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57b3cc | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000681, 8), (const, 0x25, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57b3d0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57b3d4 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x57b3d8 | 85 |
| expr_171 | ExprNode | None (ram, 0x57b408, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x57b3dc | 86 |
| expr_173 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000207d, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x57b3dc | 87 |
| expr_175 | ExprNode | (unique, 0x100006a9, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57b3dc | 88 |
| expr_177 | ExprNode | (unique, 0x1000140d, 8) (unique, 0x100006a9, 8), (const, 0x33, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57b3dc | 89 |
| expr_179 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000140d, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x57b3dc | 90 |
| expr_181 | ExprNode | (unique, 0x10001975, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x57b3dc | 91 |
| expr_183 | ExprNode | (unique, 0x1000197d, 8) (unique, 0x10001975, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57b3dc | 92 |
| expr_185 | ExprNode | (unique, 0x10001985, 8) (unique, 0x1000197d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x57b3dc | 93 |
| expr_187 | ExprNode | (unique, 0x1000198d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57b3dc | 94 |
| expr_189 | ExprNode | (unique, 0x10001995, 8) (unique, 0x1000198d, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57b3dc | 95 |
| expr_191 | ExprNode | (unique, 0x1000199d, 8) (unique, 0x10001995, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x57b3dc | 96 |
| expr_193 | ExprNode | (unique, 0x100019a5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x57b3dc | 97 |
| expr_195 | ExprNode | (unique, 0x100019ad, 8) (unique, 0x100019a5, 8), (const, 0x2c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x57b3dc | 98 |
| expr_197 | ExprNode | (unique, 0x100019b5, 8) (unique, 0x100019ad, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x57b3dc | 99 |
| expr_199 | ExprNode | (unique, 0x100019bd, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x57b3dc | 100 |
| expr_201 | ExprNode | (unique, 0x100019c5, 8) (unique, 0x100019bd, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57b3dc | 101 |
| expr_203 | ExprNode | (unique, 0x100019cd, 8) (unique, 0x100019c5, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | assignment | 0x57b3dc | 102 |
| expr_205 | ExprNode | (unique, 0x100019d5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x57b3dc | 103 |
| expr_207 | ExprNode | (unique, 0x100019dd, 8) (unique, 0x100019d5, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57b3dc | 104 |
| expr_209 | ExprNode | (unique, 0x100019e5, 8) (unique, 0x100019dd, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x57b3dc | 105 |
| expr_211 | ExprNode | (unique, 0x100019ed, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57b3dc | 106 |
| expr_213 | ExprNode | (unique, 0x100019f5, 8) (unique, 0x100019ed, 8), (const, 0x31, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57b3dc | 107 |
| expr_215 | ExprNode | (unique, 0x100019fd, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57b3dc | 108 |
| expr_217 | ExprNode | (unique, 0x10001a05, 8) (unique, 0x100019fd, 8), (const, 0x32, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57b3dc | 109 |
| expr_219 | ExprNode | (unique, 0x10001a0d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57b3dc | 110 |
| expr_221 | ExprNode | (unique, 0x10001a15, 8) (unique, 0x10001a0d, 8), (const, 0x33, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x57b3dc | 111 |
| expr_223 | ExprNode | (unique, 0x10001a1d, 8) (unique, 0x10001a15, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | load | 0x57b3dc | 112 |
| expr_225 | ExprNode | (unique, 0x10001a25, 1) (const, 0x1b1, 4), (unique, 0x10001985, 8) | — | — |
| stmt_226 | StmtNode | load | 0x57b3dc | 113 |
| expr_227 | ExprNode | (unique, 0x10001a26, 1) (const, 0x1b1, 4), (unique, 0x1000199d, 8) | — | — |
| stmt_228 | StmtNode | load | 0x57b3dc | 114 |
| expr_229 | ExprNode | (unique, 0x10001a27, 1) (const, 0x1b1, 4), (unique, 0x100019b5, 8) | — | — |
| stmt_230 | StmtNode | load | 0x57b3dc | 115 |
| expr_231 | ExprNode | (unique, 0x10001a28, 1) (const, 0x1b1, 4), (unique, 0x100019cd, 8) | — | — |
| stmt_232 | StmtNode | load | 0x57b3dc | 116 |
| expr_233 | ExprNode | (unique, 0x10001a29, 1) (const, 0x1b1, 4), (unique, 0x100019e5, 8) | — | — |
| stmt_234 | StmtNode | load | 0x57b3dc | 117 |
| expr_235 | ExprNode | (unique, 0x10001a2a, 1) (const, 0x1b1, 4), (unique, 0x100019f5, 8) | — | — |
| stmt_236 | StmtNode | load | 0x57b3dc | 118 |
| expr_237 | ExprNode | (unique, 0x10001a2b, 1) (const, 0x1b1, 4), (unique, 0x10001a05, 8) | — | — |
| stmt_238 | StmtNode | load | 0x57b3dc | 119 |
| expr_239 | ExprNode | (unique, 0x10001a2c, 1) (const, 0x1b1, 4), (unique, 0x10001a1d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x57b3dc | 120 |
| expr_241 | ExprNode | (unique, 0x1000207d, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_242 | StmtNode | store | 0x57b3e0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002085, 8), (register, 0x5008, 8) | — | — |
| stmt_244 | StmtNode | store | 0x57b3e0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a3d, 8), (unique, 0x10001a25, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x57b3e0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x569, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x57b3e0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57b3e0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x569, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x57b3e0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x56a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57b3e0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x569, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57b3e0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57b3e0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x569, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57b3e0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x56a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57b3e0 | 131 |
| expr_263 | ExprNode | (unique, 0x100006c9, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x57b3e0 | 132 |
| expr_265 | ExprNode | (unique, 0x10001425, 8) (unique, 0x100006c9, 8), (const, 0x33, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x57b3e0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10001425, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x57b3e0 | 134 |
| expr_269 | ExprNode | (unique, 0x10001a2d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x57b3e0 | 135 |
| expr_271 | ExprNode | (unique, 0x10001a35, 8) (unique, 0x10001a2d, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x57b3e0 | 136 |
| expr_273 | ExprNode | (unique, 0x10001a3d, 8) (unique, 0x10001a35, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x57b3e0 | 137 |
| expr_275 | ExprNode | (unique, 0x10001a45, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57b3e0 | 138 |
| expr_277 | ExprNode | (unique, 0x10001a4d, 8) (unique, 0x10001a45, 8), (const, 0x2c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57b3e0 | 139 |
| expr_279 | ExprNode | (unique, 0x10001a55, 8) (unique, 0x10001a4d, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_280 | StmtNode | assignment | 0x57b3e0 | 140 |
| expr_281 | ExprNode | (unique, 0x10001a5d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57b3e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10001a65, 8) (unique, 0x10001a5d, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x57b3e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10001a6d, 8) (unique, 0x10001a65, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_286 | StmtNode | assignment | 0x57b3e0 | 143 |
| expr_287 | ExprNode | (unique, 0x10001a75, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x57b3e0 | 144 |
| expr_289 | ExprNode | (unique, 0x10001a7d, 8) (unique, 0x10001a75, 8), (const, 0x2c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57b3e0 | 145 |
| expr_291 | ExprNode | (unique, 0x10001a85, 8) (unique, 0x10001a7d, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_292 | StmtNode | assignment | 0x57b3e0 | 146 |
| expr_293 | ExprNode | (unique, 0x10001a8d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x57b3e0 | 147 |
| expr_295 | ExprNode | (unique, 0x10001a95, 8) (unique, 0x10001a8d, 8), (const, 0x2c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x57b3e0 | 148 |
| expr_297 | ExprNode | (unique, 0x10001a9d, 8) (unique, 0x10001a95, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | assignment | 0x57b3e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10001aa5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x57b3e0 | 150 |
| expr_301 | ExprNode | (unique, 0x10001aad, 8) (unique, 0x10001aa5, 8), (const, 0x31, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57b3e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10001ab5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57b3e0 | 152 |
| expr_305 | ExprNode | (unique, 0x10001abd, 8) (unique, 0x10001ab5, 8), (const, 0x32, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x57b3e0 | 153 |
| expr_307 | ExprNode | (unique, 0x10001ac5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x57b3e0 | 154 |
| expr_309 | ExprNode | (unique, 0x10001acd, 8) (unique, 0x10001ac5, 8), (const, 0x33, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x57b3e0 | 155 |
| expr_311 | ExprNode | (unique, 0x10001ad5, 8) (unique, 0x10001acd, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_312 | StmtNode | store | 0x57b3e0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a55, 8), (unique, 0x10001a26, 1) | — | — |
| stmt_314 | StmtNode | store | 0x57b3e0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a6d, 8), (unique, 0x10001a27, 1) | — | — |
| stmt_316 | StmtNode | store | 0x57b3e0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a85, 8), (unique, 0x10001a28, 1) | — | — |
| stmt_318 | StmtNode | store | 0x57b3e0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a9d, 8), (unique, 0x10001a29, 1) | — | — |
| stmt_320 | StmtNode | store | 0x57b3e0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001aad, 8), (unique, 0x10001a2a, 1) | — | — |
| stmt_322 | StmtNode | store | 0x57b3e0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001abd, 8), (unique, 0x10001a2b, 1) | — | — |
| stmt_324 | StmtNode | store | 0x57b3e0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001ad5, 8), (unique, 0x10001a2c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x57b3e0 | 163 |
| expr_327 | ExprNode | (unique, 0x10002085, 8) (unique, 0x10000153, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57b3e4 | 164 |
| expr_329 | ExprNode | (unique, 0x10001add, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57b3e4 | 165 |
| expr_331 | ExprNode | (unique, 0x10001ae5, 8) (unique, 0x10001add, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57b3e4 | 166 |
| expr_333 | ExprNode | (unique, 0x10001aed, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57b3e4 | 167 |
| expr_335 | ExprNode | (unique, 0x10001af5, 8) (unique, 0x10001aed, 8), (const, 0x2c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x57b3e4 | 168 |
| expr_337 | ExprNode | (unique, 0x10001afd, 8) (unique, 0x10001af5, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_338 | StmtNode | assignment | 0x57b3e4 | 169 |
| expr_339 | ExprNode | (unique, 0x10001b05, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57b3e4 | 170 |
| expr_341 | ExprNode | (unique, 0x10001b0d, 8) (unique, 0x10001b05, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57b3e4 | 171 |
| expr_343 | ExprNode | (unique, 0x10001b15, 8) (unique, 0x10001b0d, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_344 | StmtNode | assignment | 0x57b3e4 | 172 |
| expr_345 | ExprNode | (unique, 0x10001b1d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x57b3e4 | 173 |
| expr_347 | ExprNode | (unique, 0x10001b25, 8) (unique, 0x10001b1d, 8), (const, 0x2c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x57b3e4 | 174 |
| expr_349 | ExprNode | (unique, 0x10001b2d, 8) (unique, 0x10001b25, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x57b3e4 | 175 |
| expr_351 | ExprNode | (unique, 0x10001b35, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57b3e4 | 176 |
| expr_353 | ExprNode | (unique, 0x10001b3d, 8) (unique, 0x10001b35, 8), (const, 0x2c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x57b3e4 | 177 |
| expr_355 | ExprNode | (unique, 0x10001b45, 8) (unique, 0x10001b3d, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | load | 0x57b3e4 | 178 |
| expr_357 | ExprNode | (unique, 0x10001b4d, 4) (const, 0x1b1, 4), (unique, 0x10001ae5, 8) | — | — |
| stmt_358 | StmtNode | load | 0x57b3e4 | 179 |
| expr_359 | ExprNode | (unique, 0x10001b51, 1) (const, 0x1b1, 4), (unique, 0x10001afd, 8) | — | — |
| stmt_360 | StmtNode | load | 0x57b3e4 | 180 |
| expr_361 | ExprNode | (unique, 0x10001b52, 1) (const, 0x1b1, 4), (unique, 0x10001b15, 8) | — | — |
| stmt_362 | StmtNode | load | 0x57b3e4 | 181 |
| expr_363 | ExprNode | (unique, 0x10001b53, 1) (const, 0x1b1, 4), (unique, 0x10001b2d, 8) | — | — |
| stmt_364 | StmtNode | load | 0x57b3e4 | 182 |
| expr_365 | ExprNode | (unique, 0x10001b54, 1) (const, 0x1b1, 4), (unique, 0x10001b45, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x57b3e4 | 183 |
| expr_367 | ExprNode | (unique, 0x10001bc5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x57b3e4 | 184 |
| expr_369 | ExprNode | (unique, 0x10001bcd, 8) (unique, 0x10001bc5, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x57b3e4 | 185 |
| expr_371 | ExprNode | (unique, 0x10001bd5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x57b3e4 | 186 |
| expr_373 | ExprNode | (unique, 0x10001bdd, 8) (unique, 0x10001bd5, 8), (const, 0x24, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x57b3e4 | 187 |
| expr_375 | ExprNode | (unique, 0x10001be5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57b3e4 | 188 |
| expr_377 | ExprNode | (unique, 0x10001bed, 8) (unique, 0x10001be5, 8), (const, 0x25, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x57b3e4 | 189 |
| expr_379 | ExprNode | (unique, 0x10001bf5, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x57b3e4 | 190 |
| expr_381 | ExprNode | (unique, 0x10001bfd, 8) (unique, 0x10001bf5, 8), (const, 0x26, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x57b3e4 | 191 |
| expr_383 | ExprNode | (unique, 0x10001c05, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x57b3e4 | 192 |
| expr_385 | ExprNode | (unique, 0x10001c0d, 8) (unique, 0x10001c05, 8), (const, 0x27, 8) | — | — |
| stmt_386 | StmtNode | load | 0x57b3e4 | 193 |
| expr_387 | ExprNode | (unique, 0x10001c15, 4) (const, 0x1b1, 4), (unique, 0x10001bcd, 8) | — | — |
| stmt_388 | StmtNode | load | 0x57b3e4 | 194 |
| expr_389 | ExprNode | (unique, 0x10001c19, 1) (const, 0x1b1, 4), (unique, 0x10001bdd, 8) | — | — |
| stmt_390 | StmtNode | load | 0x57b3e4 | 195 |
| expr_391 | ExprNode | (unique, 0x10001c1a, 1) (const, 0x1b1, 4), (unique, 0x10001bed, 8) | — | — |
| stmt_392 | StmtNode | load | 0x57b3e4 | 196 |
| expr_393 | ExprNode | (unique, 0x10001c1b, 1) (const, 0x1b1, 4), (unique, 0x10001bfd, 8) | — | — |
| stmt_394 | StmtNode | load | 0x57b3e4 | 197 |
| expr_395 | ExprNode | (unique, 0x10001c1c, 1) (const, 0x1b1, 4), (unique, 0x10001c0d, 8) | — | — |
| stmt_396 | StmtNode | store | 0x57b3e8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001b5d, 8), (unique, 0x10001b4d, 4) | — | — |
| stmt_398 | StmtNode | store | 0x57b3e8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001c25, 8), (unique, 0x10001c15, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57b3e8 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57b3e8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57b3e8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x56c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57b3e8 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x56d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57b3e8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57b3e8 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57b3e8 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x56c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57b3e8 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x56d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57b3e8 | 208 |
| expr_417 | ExprNode | (unique, 0x10001b55, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x57b3e8 | 209 |
| expr_419 | ExprNode | (unique, 0x10001b5d, 8) (unique, 0x10001b55, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x57b3e8 | 210 |
| expr_421 | ExprNode | (unique, 0x10001b65, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x57b3e8 | 211 |
| expr_423 | ExprNode | (unique, 0x10001b6d, 8) (unique, 0x10001b65, 8), (const, 0x2c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x57b3e8 | 212 |
| expr_425 | ExprNode | (unique, 0x10001b75, 8) (unique, 0x10001b6d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_426 | StmtNode | assignment | 0x57b3e8 | 213 |
| expr_427 | ExprNode | (unique, 0x10001b7d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x57b3e8 | 214 |
| expr_429 | ExprNode | (unique, 0x10001b85, 8) (unique, 0x10001b7d, 8), (const, 0x2c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x57b3e8 | 215 |
| expr_431 | ExprNode | (unique, 0x10001b8d, 8) (unique, 0x10001b85, 8), (const, 0x1, 8), (const, 0x1... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57b354 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x57b354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 2 | 0x57b354 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x18, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x18, 4) | inferred |
| 3 | 0x57b354 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x18, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x18, 4) | inferred |
| 4 | 0x57b354 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x18, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x18, 4) | inferred |
| 5 | 0x57b354 | (unique, 0x10000639, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000639, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 6 | 0x57b354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000639, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x57b364 | (register, 0x4000, 8) = (ram, 0x321730, 8)((unique, 0x10000299, 8)) | (register, 0x4000, 8) | (ram, 0x321730, 8), (unique, 0x10000299, 8) | inferred |
| 8 | 0x57b364 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1e, 4) | inferred |
| 9 | 0x57b364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 10 | 0x57b364 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x57b364 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1e, 4) | inferred |
| 12 | 0x57b364 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1e, 4) | inferred |
| 13 | 0x57b364 | (unique, 0x10000299, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000299, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x57b368 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 15 | 0x57b368 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x57b368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 17 | 0x57b368 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x20, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x20, 4) | inferred |
| 18 | 0x57b368 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x20, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x20, 4) | inferred |
| 19 | 0x57b368 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x20, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x20, 4) | inferred |
| 20 | 0x57b368 | (unique, 0x10000649, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 21 | 0x57b368 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000649, 8), (const, 0x20, 8) | inferred |
| 22 | 0x57b370 | (register, 0x4000, 4) = (ram, 0x322810, 8)((unique, 0x100002a1, 8)) | (register, 0x4000, 4) | (ram, 0x322810, 8), (unique, 0x100002a1, 8) | inferred |
| 23 | 0x57b370 | (unique, 0x10002025, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10002025, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x57b370 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x23, 4) | inferred |
| 25 | 0x57b370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 26 | 0x57b370 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x23, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x23, 4) | inferred |
| 27 | 0x57b370 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x23, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x23, 4) | inferred |
| 28 | 0x57b370 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x23, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x23, 4) | inferred |
| 29 | 0x57b370 | (unique, 0x100002a1, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002a1, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 30 | 0x57b370 | (register, 0x4000, 8) = cast((unique, 0x10002025, 8)) | (register, 0x4000, 8) | (unique, 0x10002025, 8) | inferred |
| 31 | 0x57b374 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 32 | 0x57b374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 33 | 0x57b374 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x25, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x25, 4) | inferred |
| 34 | 0x57b374 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x25, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x25, 4) | inferred |
| 35 | 0x57b374 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x25, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x25, 4) | inferred |
| 36 | 0x57b374 | (unique, 0x10000659, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000659, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 37 | 0x57b374 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000659, 8), (const, 0x14, 8) | inferred |
| 38 | 0x57b398 | (unique, 0x31500, 1) = bool_and((unique, 0x10000284, 1), (unique, 0x10000285, 1)) | (unique, 0x31500, 1) | (unique, 0x10000284, 1), (unique, 0x10000285, 1) | inferred |
| 39 | 0x57b398 | if ((unique, 0x31500, 1)) goto (ram, 0x57b3a8, 1) |  | (ram, 0x57b3a8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x57b398 | (unique, 0x10000284, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x10000284, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 41 | 0x57b398 | (unique, 0x10000285, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000285, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 42 | 0x57b3a0 | (ram, 0x57b990, 8)((register, 0x4000, 8)) |  | (ram, 0x57b990, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x57b3a0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x3a, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x3a, 4) | inferred |
| 44 | 0x57b3a0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x3a, 4) | inferred |
| 45 | 0x57b3a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 46 | 0x57b3a0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3a, 4) | inferred |
| 47 | 0x57b3a0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3a, 4) | inferred |
| 48 | 0x57b3a0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3a, 4) | inferred |
| 49 | 0x57b3a4 | branch((ram, 0x57b3b4, 1)) |  | (ram, 0x57b3b4, 1) | inferred |
| 50 | 0x57b3a4 | (unique, 0x10001ff5, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001ff5, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x57b3a8 | (ram, 0x57bbb0, 8)((register, 0x4000, 8)) |  | (ram, 0x57bbb0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x57b3a8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x10f, 4) | inferred |
| 53 | 0x57b3a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 54 | 0x57b3a8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x10f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x10f, 4) | inferred |
| 55 | 0x57b3a8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x10f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x10f, 4) | inferred |
| 56 | 0x57b3a8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x10f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x10f, 4) | inferred |
| 57 | 0x57b3b0 | (ram, 0x57c960, 8)((register, 0x4000, 8)) |  | (ram, 0x57c960, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x57b3b0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x112, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x112, 4) | inferred |
| 59 | 0x57b3b0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x112, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x112, 4) | inferred |
| 60 | 0x57b3b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 61 | 0x57b3b0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x112, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x112, 4) | inferred |
| 62 | 0x57b3b0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x112, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x112, 4) | inferred |
| 63 | 0x57b3b0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x112, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x112, 4) | inferred |
| 64 | 0x57b3b0 | (unique, 0x10001ffd, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001ffd, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x57b3b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000669, 8) | exact |
| 66 | 0x57b3b4 | (register, 0x4000, 8) = phi((unique, 0x10001ff5, 8), (unique, 0x10001ffd, 8)) | (register, 0x4000, 8) | (unique, 0x10001ff5, 8), (unique, 0x10001ffd, 8) | inferred |
| 67 | 0x57b3b4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 68 | 0x57b3b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 69 | 0x57b3b4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 70 | 0x57b3b4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 71 | 0x57b3b4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 72 | 0x57b3b4 | (unique, 0x10000669, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x57b3b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 74 | 0x57b3bc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x57b3bc | if ((unique, 0x31500, 1)) goto (ram, 0x57b468, 1) |  | (ram, 0x57b468, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x57b3c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x57b3c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 78 | 0x57b3c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 79 | 0x57b3c8 | if ((register, 0x108, 1)) goto (ram, 0x57b46c, 1) |  | (ram, 0x57b46c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x57b3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x57b3cc | (unique, 0x10000681, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000681, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 82 | 0x57b3cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000681, 8), (const, 0x25, 8) | inferred |
| 83 | 0x57b3d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 84 | 0x57b3d4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 85 | 0x57b3d8 | if ((register, 0x108, 1)) goto (ram, 0x57b408, 1) |  | (ram, 0x57b408, 1), (register, 0x108, 1) | inferred |
| 86 | 0x57b3dc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000207d, 8) | exact |
| 87 | 0x57b3dc | (unique, 0x100006a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100006a9, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 88 | 0x57b3dc | (unique, 0x1000140d, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x33, 8)) | (unique, 0x1000140d, 8) | (unique, 0x100006a9, 8), (const, 0x33, 8) | inferred |
| 89 | 0x57b3dc | (unique, 0x100000f3, 8) = ptradd((unique, 0x1000140d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000140d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 90 | 0x57b3dc | (unique, 0x10001975, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001975, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 91 | 0x57b3dc | (unique, 0x1000197d, 8) = ptrsub((unique, 0x10001975, 8), (const, 0x2c, 8)) | (unique, 0x1000197d, 8) | (unique, 0x10001975, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x57b3dc | (unique, 0x10001985, 8) = ptradd((unique, 0x1000197d, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001985, 8) | (unique, 0x1000197d, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 93 | 0x57b3dc | (unique, 0x1000198d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000198d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 94 | 0x57b3dc | (unique, 0x10001995, 8) = ptrsub((unique, 0x1000198d, 8), (const, 0x2c, 8)) | (unique, 0x10001995, 8) | (unique, 0x1000198d, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x57b3dc | (unique, 0x1000199d, 8) = ptradd((unique, 0x10001995, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000199d, 8) | (unique, 0x10001995, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x57b3dc | (unique, 0x100019a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100019a5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 97 | 0x57b3dc | (unique, 0x100019ad, 8) = ptrsub((unique, 0x100019a5, 8), (const, 0x2c, 8)) | (unique, 0x100019ad, 8) | (unique, 0x100019a5, 8), (const, 0x2c, 8) | inferred |
| 98 | 0x57b3dc | (unique, 0x100019b5, 8) = ptradd((unique, 0x100019ad, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100019b5, 8) | (unique, 0x100019ad, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 99 | 0x57b3dc | (unique, 0x100019bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100019bd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 100 | 0x57b3dc | (unique, 0x100019c5, 8) = ptrsub((unique, 0x100019bd, 8), (const, 0x2c, 8)) | (unique, 0x100019c5, 8) | (unique, 0x100019bd, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x57b3dc | (unique, 0x100019cd, 8) = ptradd((unique, 0x100019c5, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100019cd, 8) | (unique, 0x100019c5, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 102 | 0x57b3dc | (unique, 0x100019d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100019d5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 103 | 0x57b3dc | (unique, 0x100019dd, 8) = ptrsub((unique, 0x100019d5, 8), (const, 0x2c, 8)) | (unique, 0x100019dd, 8) | (unique, 0x100019d5, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x57b3dc | (unique, 0x100019e5, 8) = ptradd((unique, 0x100019dd, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100019e5, 8) | (unique, 0x100019dd, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 105 | 0x57b3dc | (unique, 0x100019ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100019ed, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 106 | 0x57b3dc | (unique, 0x100019f5, 8) = ptrsub((unique, 0x100019ed, 8), (const, 0x31, 8)) | (unique, 0x100019f5, 8) | (unique, 0x100019ed, 8), (const, 0x31, 8) | inferred |
| 107 | 0x57b3dc | (unique, 0x100019fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100019fd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 108 | 0x57b3dc | (unique, 0x10001a05, 8) = ptrsub((unique, 0x100019fd, 8), (const, 0x32, 8)) | (unique, 0x10001a05, 8) | (unique, 0x100019fd, 8), (const, 0x32, 8) | inferred |
| 109 | 0x57b3dc | (unique, 0x10001a0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001a0d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 110 | 0x57b3dc | (unique, 0x10001a15, 8) = ptrsub((unique, 0x10001a0d, 8), (const, 0x33, 8)) | (unique, 0x10001a15, 8) | (unique, 0x10001a0d, 8), (const, 0x33, 8) | inferred |
| 111 | 0x57b3dc | (unique, 0x10001a1d, 8) = ptradd((unique, 0x10001a15, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001a1d, 8) | (unique, 0x10001a15, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 112 | 0x57b3dc | (unique, 0x10001a25, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a25, 1) | (const, 0x1b1, 4), (unique, 0x10001985, 8) | exact |
| 113 | 0x57b3dc | (unique, 0x10001a26, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a26, 1) | (const, 0x1b1, 4), (unique, 0x1000199d, 8) | exact |
| 114 | 0x57b3dc | (unique, 0x10001a27, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a27, 1) | (const, 0x1b1, 4), (unique, 0x100019b5, 8) | exact |
| 115 | 0x57b3dc | (unique, 0x10001a28, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a28, 1) | (const, 0x1b1, 4), (unique, 0x100019cd, 8) | exact |
| 116 | 0x57b3dc | (unique, 0x10001a29, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a29, 1) | (const, 0x1b1, 4), (unique, 0x100019e5, 8) | exact |
| 117 | 0x57b3dc | (unique, 0x10001a2a, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a2a, 1) | (const, 0x1b1, 4), (unique, 0x100019f5, 8) | exact |
| 118 | 0x57b3dc | (unique, 0x10001a2b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a2b, 1) | (const, 0x1b1, 4), (unique, 0x10001a05, 8) | exact |
| 119 | 0x57b3dc | (unique, 0x10001a2c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001a2c, 1) | (const, 0x1b1, 4), (unique, 0x10001a1d, 8) | exact |
| 120 | 0x57b3dc | (unique, 0x1000207d, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x1000207d, 8) | (unique, 0x100000f3, 8) | inferred |
| 121 | 0x57b3e0 | *((unique, 0x10002085, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10002085, 8), (register, 0x5008, 8) | exact |
| 122 | 0x57b3e0 | *((unique, 0x10001a3d, 8)) = (unique, 0x10001a25, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a3d, 8), (unique, 0x10001a25, 1) | exact |
| 123 | 0x57b3e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x569, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x569, 4) | inferred |
| 124 | 0x57b3e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56a, 4) | inferred |
| 125 | 0x57b3e0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x569, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x569, 4) | inferred |
| 126 | 0x57b3e0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x56a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x56a, 4) | inferred |
| 127 | 0x57b3e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x569, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x569, 4) | inferred |
| 128 | 0x57b3e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56a, 4) | inferred |
| 129 | 0x57b3e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x569, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x569, 4) | inferred |
| 130 | 0x57b3e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56a, 4) | inferred |
| 131 | 0x57b3e0 | (unique, 0x100006c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100006c9, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 132 | 0x57b3e0 | (unique, 0x10001425, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x33, 8)) | (unique, 0x10001425, 8) | (unique, 0x100006c9, 8), (const, 0x33, 8) | inferred |
| 133 | 0x57b3e0 | (unique, 0x10000153, 8) = ptradd((unique, 0x10001425, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (unique, 0x10001425, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 134 | 0x57b3e0 | (unique, 0x10001a2d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001a2d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 135 | 0x57b3e0 | (unique, 0x10001a35, 8) = ptrsub((unique, 0x10001a2d, 8), (const, 0x2c, 8)) | (unique, 0x10001a35, 8) | (unique, 0x10001a2d, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x57b3e0 | (unique, 0x10001a3d, 8) = ptradd((unique, 0x10001a35, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001a3d, 8) | (unique, 0x10001a35, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 137 | 0x57b3e0 | (unique, 0x10001a45, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001a45, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 138 | 0x57b3e0 | (unique, 0x10001a4d, 8) = ptrsub((unique, 0x10001a45, 8), (const, 0x2c, 8)) | (unique, 0x10001a4d, 8) | (unique, 0x10001a45, 8), (const, 0x2c, 8) | inferred |
| 139 | 0x57b3e0 | (unique, 0x10001a55, 8) = ptradd((unique, 0x10001a4d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001a55, 8) | (unique, 0x10001a4d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 140 | 0x57b3e0 | (unique, 0x10001a5d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001a5d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 141 | 0x57b3e0 | (unique, 0x10001a65, 8) = ptrsub((unique, 0x10001a5d, 8), (const, 0x2c, 8)) | (unique, 0x10001a65, 8) | (unique, 0x10001a5d, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x57b3e0 | (unique, 0x10001a6d, 8) = ptradd((unique, 0x10001a65, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001a6d, 8) | (unique, 0x10001a65, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 143 | 0x57b3e0 | (unique, 0x10001a75, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001a75, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 144 | 0x57b3e0 | (unique, 0x10001a7d, 8) = ptrsub((unique, 0x10001a75, 8), (const, 0x2c, 8)) | (unique, 0x10001a7d, 8) | (unique, 0x10001a75, 8), (const, 0x2c, 8) | inferred |
| 145 | 0x57b3e0 | (unique, 0x10001a85, 8) = ptradd((unique, 0x10001a7d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001a85, 8) | (unique, 0x10001a7d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 146 | 0x57b3e0 | (unique, 0x10001a8d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001a8d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 147 | 0x57b3e0 | (unique, 0x10001a95, 8) = ptrsub((unique, 0x10001a8d, 8), (const, 0x2c, 8)) | (unique, 0x10001a95, 8) | (unique, 0x10001a8d, 8), (const, 0x2c, 8) | inferred |
| 148 | 0x57b3e0 | (unique, 0x10001a9d, 8) = ptradd((unique, 0x10001a95, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10001a9d, 8) | (unique, 0x10001a95, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 149 | 0x57b3e0 | (unique, 0x10001aa5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001aa5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 150 | 0x57b3e0 | (unique, 0x10001aad, 8) = ptrsub((unique, 0x10001aa5, 8), (const, 0x31, 8)) | (unique, 0x10001aad, 8) | (unique, 0x10001aa5, 8), (const, 0x31, 8) | inferred |
| 151 | 0x57b3e0 | (unique, 0x10001ab5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001ab5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 152 | 0x57b3e0 | (unique, 0x10001abd, 8) = ptrsub((unique, 0x10001ab5, 8), (const, 0x32, 8)) | (unique, 0x10001abd, 8) | (unique, 0x10001ab5, 8), (const, 0x32, 8) | inferred |
| 153 | 0x57b3e0 | (unique, 0x10001ac5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001ac5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 154 | 0x57b3e0 | (unique, 0x10001acd, 8) = ptrsub((unique, 0x10001ac5, 8), (const, 0x33, 8)) | (unique, 0x10001acd, 8) | (unique, 0x10001ac5, 8), (const, 0x33, 8) | inferred |
| 155 | 0x57b3e0 | (unique, 0x10001ad5, 8) = ptradd((unique, 0x10001acd, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001ad5, 8) | (unique, 0x10001acd, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 156 | 0x57b3e0 | *((unique, 0x10001a55, 8)) = (unique, 0x10001a26, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a55, 8), (unique, 0x10001a26, 1) | exact |
| 157 | 0x57b3e0 | *((unique, 0x10001a6d, 8)) = (unique, 0x10001a27, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a6d, 8), (unique, 0x10001a27, 1) | exact |
| 158 | 0x57b3e0 | *((unique, 0x10001a85, 8)) = (unique, 0x10001a28, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a85, 8), (unique, 0x10001a28, 1) | exact |
| 159 | 0x57b3e0 | *((unique, 0x10001a9d, 8)) = (unique, 0x10001a29, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a9d, 8), (unique, 0x10001a29, 1) | exact |
| 160 | 0x57b3e0 | *((unique, 0x10001aad, 8)) = (unique, 0x10001a2a, 1) |  | (const, 0x1b1, 4), (unique, 0x10001aad, 8), (unique, 0x10001a2a, 1) | exact |
| 161 | 0x57b3e0 | *((unique, 0x10001abd, 8)) = (unique, 0x10001a2b, 1) |  | (const, 0x1b1, 4), (unique, 0x10001abd, 8), (unique, 0x10001a2b, 1) | exact |
| 162 | 0x57b3e0 | *((unique, 0x10001ad5, 8)) = (unique, 0x10001a2c, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ad5, 8), (unique, 0x10001a2c, 1) | exact |
| 163 | 0x57b3e0 | (unique, 0x10002085, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x10002085, 8) | (unique, 0x10000153, 8) | inferred |
| 164 | 0x57b3e4 | (unique, 0x10001add, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001add, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 165 | 0x57b3e4 | (unique, 0x10001ae5, 8) = ptrsub((unique, 0x10001add, 8), (const, 0x28, 8)) | (unique, 0x10001ae5, 8) | (unique, 0x10001add, 8), (const, 0x28, 8) | inferred |
| 166 | 0x57b3e4 | (unique, 0x10001aed, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001aed, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 167 | 0x57b3e4 | (unique, 0x10001af5, 8) = ptrsub((unique, 0x10001aed, 8), (const, 0x2c, 8)) | (unique, 0x10001af5, 8) | (unique, 0x10001aed, 8), (const, 0x2c, 8) | inferred |
| 168 | 0x57b3e4 | (unique, 0x10001afd, 8) = ptradd((unique, 0x10001af5, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001afd, 8) | (unique, 0x10001af5, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 169 | 0x57b3e4 | (unique, 0x10001b05, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001b05, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 170 | 0x57b3e4 | (unique, 0x10001b0d, 8) = ptrsub((unique, 0x10001b05, 8), (const, 0x2c, 8)) | (unique, 0x10001b0d, 8) | (unique, 0x10001b05, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x57b3e4 | (unique, 0x10001b15, 8) = ptradd((unique, 0x10001b0d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001b15, 8) | (unique, 0x10001b0d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 172 | 0x57b3e4 | (unique, 0x10001b1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001b1d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 173 | 0x57b3e4 | (unique, 0x10001b25, 8) = ptrsub((unique, 0x10001b1d, 8), (const, 0x2c, 8)) | (unique, 0x10001b25, 8) | (unique, 0x10001b1d, 8), (const, 0x2c, 8) | inferred |
| 174 | 0x57b3e4 | (unique, 0x10001b2d, 8) = ptradd((unique, 0x10001b25, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001b2d, 8) | (unique, 0x10001b25, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 175 | 0x57b3e4 | (unique, 0x10001b35, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001b35, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 176 | 0x57b3e4 | (unique, 0x10001b3d, 8) = ptrsub((unique, 0x10001b35, 8), (const, 0x2c, 8)) | (unique, 0x10001b3d, 8) | (unique, 0x10001b35, 8), (const, 0x2c, 8) | inferred |
| 177 | 0x57b3e4 | (unique, 0x10001b45, 8) = ptradd((unique, 0x10001b3d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001b45, 8) | (unique, 0x10001b3d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 178 | 0x57b3e4 | (unique, 0x10001b4d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001b4d, 4) | (const, 0x1b1, 4), (unique, 0x10001ae5, 8) | exact |
| 179 | 0x57b3e4 | (unique, 0x10001b51, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001b51, 1) | (const, 0x1b1, 4), (unique, 0x10001afd, 8) | exact |
| 180 | 0x57b3e4 | (unique, 0x10001b52, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001b52, 1) | (const, 0x1b1, 4), (unique, 0x10001b15, 8) | exact |
| 181 | 0x57b3e4 | (unique, 0x10001b53, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001b53, 1) | (const, 0x1b1, 4), (unique, 0x10001b2d, 8) | exact |
| 182 | 0x57b3e4 | (unique, 0x10001b54, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001b54, 1) | (const, 0x1b1, 4), (unique, 0x10001b45, 8) | exact |
| 183 | 0x57b3e4 | (unique, 0x10001bc5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001bc5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 184 | 0x57b3e4 | (unique, 0x10001bcd, 8) = ptrsub((unique, 0x10001bc5, 8), (const, 0x20, 8)) | (unique, 0x10001bcd, 8) | (unique, 0x10001bc5, 8), (const, 0x20, 8) | inferred |
| 185 | 0x57b3e4 | (unique, 0x10001bd5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001bd5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 186 | 0x57b3e4 | (unique, 0x10001bdd, 8) = ptrsub((unique, 0x10001bd5, 8), (const, 0x24, 8)) | (unique, 0x10001bdd, 8) | (unique, 0x10001bd5, 8), (const, 0x24, 8) | inferred |
| 187 | 0x57b3e4 | (unique, 0x10001be5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001be5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 188 | 0x57b3e4 | (unique, 0x10001bed, 8) = ptrsub((unique, 0x10001be5, 8), (const, 0x25, 8)) | (unique, 0x10001bed, 8) | (unique, 0x10001be5, 8), (const, 0x25, 8) | inferred |
| 189 | 0x57b3e4 | (unique, 0x10001bf5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001bf5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 190 | 0x57b3e4 | (unique, 0x10001bfd, 8) = ptrsub((unique, 0x10001bf5, 8), (const, 0x26, 8)) | (unique, 0x10001bfd, 8) | (unique, 0x10001bf5, 8), (const, 0x26, 8) | inferred |
| 191 | 0x57b3e4 | (unique, 0x10001c05, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001c05, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 192 | 0x57b3e4 | (unique, 0x10001c0d, 8) = ptrsub((unique, 0x10001c05, 8), (const, 0x27, 8)) | (unique, 0x10001c0d, 8) | (unique, 0x10001c05, 8), (const, 0x27, 8) | inferred |
| 193 | 0x57b3e4 | (unique, 0x10001c15, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001c15, 4) | (const, 0x1b1, 4), (unique, 0x10001bcd, 8) | exact |
| 194 | 0x57b3e4 | (unique, 0x10001c19, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001c19, 1) | (const, 0x1b1, 4), (unique, 0x10001bdd, 8) | exact |
| 195 | 0x57b3e4 | (unique, 0x10001c1a, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001c1a, 1) | (const, 0x1b1, 4), (unique, 0x10001bed, 8) | exact |
| 196 | 0x57b3e4 | (unique, 0x10001c1b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001c1b, 1) | (const, 0x1b1, 4), (unique, 0x10001bfd, 8) | exact |
| 197 | 0x57b3e4 | (unique, 0x10001c1c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001c1c, 1) | (const, 0x1b1, 4), (unique, 0x10001c0d, 8) | exact |
| 198 | 0x57b3e8 | *((unique, 0x10001b5d, 8)) = (unique, 0x10001b4d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b5d, 8), (unique, 0x10001b4d, 4) | exact |
| 199 | 0x57b3e8 | *((unique, 0x10001c25, 8)) = (unique, 0x10001c15, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c25, 8), (unique, 0x10001c15, 4) | exact |
| 200 | 0x57b3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56c, 4) | inferred |
| 201 | 0x57b3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56d, 4) | inferred |
| 202 | 0x57b3e8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x56c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x56c, 4) | inferred |
| 203 | 0x57b3e8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x56d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x56d, 4) | inferred |
| 204 | 0x57b3e8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56c, 4) | inferred |
| 205 | 0x57b3e8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56d, 4) | inferred |
| 206 | 0x57b3e8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56c, 4) | inferred |
| 207 | 0x57b3e8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56d, 4) | inferred |
| 208 | 0x57b3e8 | (unique, 0x10001b55, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001b55, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 209 | 0x57b3e8 | (unique, 0x10001b5d, 8) = ptrsub((unique, 0x10001b55, 8), (const, 0x28, 8)) | (unique, 0x10001b5d, 8) | (unique, 0x10001b55, 8), (const, 0x28, 8) | inferred |
| 210 | 0x57b3e8 | (unique, 0x10001b65, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001b65, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 211 | 0x57b3e8 | (unique, 0x10001b6d, 8) = ptrsub((unique, 0x10001b65, 8), (const, 0x2c, 8)) | (unique, 0x10001b6d, 8) | (unique, 0x10001b65, 8), (const, 0x2c, 8) | inferred |
| 212 | 0x57b3e8 | (unique, 0x10001b75, 8) = ptradd((unique, 0x10001b6d, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001b75, 8) | (unique, 0x10001b6d, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 213 | 0x57b3e8 | (unique, 0x10001b7d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001b7d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 214 | 0x57b3e8 | (unique, 0x10001b85, 8) = ptrsub((unique, 0x10001b7d, 8), (const, 0x2c, 8)) | (unique, 0x10001b85, 8) | (unique, 0x10001b7d, 8), (const, 0x2c, 8) | inferred |
| 215 | 0x57b3e8 | (unique, 0x10001b8d, 8) = ptradd((unique, 0x10001b85, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001b8d, 8) | (unique, 0x10001b85, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 216 | 0x57b3e8 | (unique, 0x10001b95, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001b95, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 217 | 0x57b3e8 | (unique, 0x10001b9d, 8) = ptrsub((unique, 0x10001b95, 8), (const, 0x2c, 8)) | (unique, 0x10001b9d, 8) | (unique, 0x10001b95, 8), (const, 0x2c, 8) | inferred |
| 218 | 0x57b3e8 | (unique, 0x10001ba5, 8) = ptradd((unique, 0x10001b9d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001ba5, 8) | (unique, 0x10001b9d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 219 | 0x57b3e8 | (unique, 0x10001bad, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001bad, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 220 | 0x57b3e8 | (unique, 0x10001bb5, 8) = ptrsub((unique, 0x10001bad, 8), (const, 0x2c, 8)) | (unique, 0x10001bb5, 8) | (unique, 0x10001bad, 8), (const, 0x2c, 8) | inferred |
| 221 | 0x57b3e8 | (unique, 0x10001bbd, 8) = ptradd((unique, 0x10001bb5, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001bbd, 8) | (unique, 0x10001bb5, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 222 | 0x57b3e8 | *((unique, 0x10001b75, 8)) = (unique, 0x10001b51, 1) |  | (const, 0x1b1, 4), (unique, 0x10001b75, 8), (unique, 0x10001b51, 1) | exact |
| 223 | 0x57b3e8 | *((unique, 0x10001b8d, 8)) = (unique, 0x10001b52, 1) |  | (const, 0x1b1, 4), (unique, 0x10001b8d, 8), (unique, 0x10001b52, 1) | exact |
| 224 | 0x57b3e8 | *((unique, 0x10001ba5, 8)) = (unique, 0x10001b53, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ba5, 8), (unique, 0x10001b53, 1) | exact |
| 225 | 0x57b3e8 | *((unique, 0x10001bbd, 8)) = (unique, 0x10001b54, 1) |  | (const, 0x1b1, 4), (unique, 0x10001bbd, 8), (unique, 0x10001b54, 1) | exact |
| 226 | 0x57b3e8 | (unique, 0x10001c1d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001c1d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 227 | 0x57b3e8 | (unique, 0x10001c25, 8) = ptrsub((unique, 0x10001c1d, 8), (const, 0x20, 8)) | (unique, 0x10001c25, 8) | (unique, 0x10001c1d, 8), (const, 0x20, 8) | inferred |
| 228 | 0x57b3e8 | (unique, 0x10001c2d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001c2d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 229 | 0x57b3e8 | (unique, 0x10001c35, 8) = ptrsub((unique, 0x10001c2d, 8), (const, 0x24, 8)) | (unique, 0x10001c35, 8) | (unique, 0x10001c2d, 8), (const, 0x24, 8) | inferred |
| 230 | 0x57b3e8 | (unique, 0x10001c3d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001c3d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 231 | 0x57b3e8 | (unique, 0x10001c45, 8) = ptrsub((unique, 0x10001c3d, 8), (const, 0x25, 8)) | (unique, 0x10001c45, 8) | (unique, 0x10001c3d, 8), (const, 0x25, 8) | inferred |
| 232 | 0x57b3e8 | (unique, 0x10001c4d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001c4d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 233 | 0x57b3e8 | (unique, 0x10001c55, 8) = ptrsub((unique, 0x10001c4d, 8), (const, 0x26, 8)) | (unique, 0x10001c55, 8) | (unique, 0x10001c4d, 8), (const, 0x26, 8) | inferred |
| 234 | 0x57b3e8 | (unique, 0x10001c5d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001c5d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 235 | 0x57b3e8 | (unique, 0x10001c65, 8) = ptrsub((unique, 0x10001c5d, 8), (const, 0x27, 8)) | (unique, 0x10001c65, 8) | (unique, 0x10001c5d, 8), (const, 0x27, 8) | inferred |
| 236 | 0x57b3e8 | *((unique, 0x10001c35, 8)) = (unique, 0x10001c19, 1) |  | (const, 0x1b1, 4), (unique, 0x10001c35, 8), (unique, 0x10001c19, 1) | exact |
| 237 | 0x57b3e8 | *((unique, 0x10001c45, 8)) = (unique, 0x10001c1a, 1) |  | (const, 0x1b1, 4), (unique, 0x10001c45, 8), (unique, 0x10001c1a, 1) | exact |
| 238 | 0x57b3e8 | *((unique, 0x10001c55, 8)) = (unique, 0x10001c1b, 1) |  | (const, 0x1b1, 4), (unique, 0x10001c55, 8), (unique, 0x10001c1b, 1) | exact |
| 239 | 0x57b3e8 | *((unique, 0x10001c65, 8)) = (unique, 0x10001c1c, 1) |  | (const, 0x1b1, 4), (unique, 0x10001c65, 8), (unique, 0x10001c1c, 1) | exact |
| 240 | 0x57b3ec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000208d, 8) | exact |
| 241 | 0x57b3ec | (unique, 0x10000719, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000719, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 242 | 0x57b3ec | (unique, 0x10001455, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10001455, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 243 | 0x57b3ec | (unique, 0xc400, 8) = ptradd((unique, 0x10001455, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x10001455, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 244 | 0x57b3ec | (unique, 0x10001c6d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001c6d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 245 | 0x57b3ec | (unique, 0x10001c75, 8) = ptrsub((unique, 0x10001c6d, 8), (const, 0x18, 8)) | (unique, 0x10001c75, 8) | (unique, 0x10001c6d, 8), (const, 0x18, 8) | inferred |
| 246 | 0x57b3ec | (unique, 0x10001c7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001c7d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 247 | 0x57b3ec | (unique, 0x10001c85, 8) = ptrsub((unique, 0x10001c7d, 8), (const, 0x1c, 8)) | (unique, 0x10001c85, 8) | (unique, 0x10001c7d, 8), (const, 0x1c, 8) | inferred |
| 248 | 0x57b3ec | (unique, 0x10001c8d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001c8d, 4) | (const, 0x1b1, 4), (unique, 0x10001c75, 8) | exact |
| 249 | 0x57b3ec | (unique, 0x10001c91, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001c91, 4) | (const, 0x1b1, 4), (unique, 0x10001c85, 8) | exact |
| 250 | 0x57b3ec | (unique, 0x1000208d, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000208d, 8) | (unique, 0xc400, 8) | inferred |
| 251 | 0x57b3f0 | *((unique, 0x10001c9d, 8)) = (unique, 0x10001c8d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c9d, 8), (unique, 0x10001c8d, 4) | exact |
| 252 | 0x57b3f0 | *((unique, 0x10002095, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002095, 8), (register, 0x5000, 8) | exact |
| 253 | 0x57b3f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56f, 4) | inferred |
| 254 | 0x57b3f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x570, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x570, 4) | inferred |
| 255 | 0x57b3f0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x56f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x56f, 4) | inferred |
| 256 | 0x57b3f0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x570, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x570, 4) | inferred |
| 257 | 0x57b3f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56f, 4) | inferred |
| 258 | 0x57b3f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x570, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x570, 4) | inferred |
| 259 | 0x57b3f0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56f, 4) | inferred |
| 260 | 0x57b3f0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x570, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x570, 4) | inferred |
| 261 | 0x57b3f0 | (unique, 0x10000739, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000739, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 262 | 0x57b3f0 | (unique, 0x1000146d, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x0, 8)) | (unique, 0x1000146d, 8) | (unique, 0x10000739, 8), (const, 0x0, 8) | inferred |
| 263 | 0x57b3f0 | (unique, 0xc400, 8) = ptradd((unique, 0x1000146d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x1000146d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 264 | 0x57b3f0 | (unique, 0x10001c95, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001c95, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 265 | 0x57b3f0 | (unique, 0x10001c9d, 8) = ptrsub((unique, 0x10001c95, 8), (const, 0x18, 8)) | (unique, 0x10001c9d, 8) | (unique, 0x10001c95, 8), (const, 0x18, 8) | inferred |
| 266 | 0x57b3f0 | (unique, 0x10001ca5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001ca5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 267 | 0x57b3f0 | (unique, 0x10001cad, 8) = ptrsub((unique, 0x10001ca5, 8), (const, 0x1c, 8)) | (unique, 0x10001cad, 8) | (unique, 0x10001ca5, 8), (const, 0x1c, 8) | inferred |
| 268 | 0x57b3f0 | *((unique, 0x10001cad, 8)) = (unique, 0x10001c91, 4) |  | (const, 0x1b1, 4), (unique, 0x10001cad, 8), (unique, 0x10001c91, 4) | exact |
| 269 | 0x57b3f0 | (unique, 0x10002095, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10002095, 8) | (unique, 0xc400, 8) | inferred |
| 270 | 0x57b3f4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000209d, 8) | exact |
| 271 | 0x57b3f4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100020a5, 8) | exact |
| 272 | 0x57b3f4 | (unique, 0x10000759, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 273 | 0x57b3f4 | (unique, 0x10000761, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000761, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 274 | 0x57b3f4 | (unique, 0x10001485, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x0, 8)) | (unique, 0x10001485, 8) | (unique, 0x10000761, 8), (const, 0x0, 8) | inferred |
| 275 | 0x57b3f4 | (unique, 0x1000010b, 8) = ptradd((unique, 0x10001485, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10001485, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 276 | 0x57b3f4 | (unique, 0x1000209d, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x1000209d, 8) | (unique, 0x1000010b, 8) | inferred |
| 277 | 0x57b3f4 | (unique, 0x100020a5, 8) = cast((unique, 0x10000759, 8)) | (unique, 0x100020a5, 8) | (unique, 0x10000759, 8) | inferred |
| 278 | 0x57b3f8 | *((unique, 0x100020ad, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100020ad, 8), (register, 0x5008, 8) | exact |
| 279 | 0x57b3f8 | *((unique, 0x100020b5, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100020b5, 8), (register, 0x5000, 8) | exact |
| 280 | 0x57b3f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x572, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x572, 4) | inferred |
| 281 | 0x57b3f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x573, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x573, 4) | inferred |
| 282 | 0x57b3f8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x572, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x572, 4) | inferred |
| 283 | 0x57b3f8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x573, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x573, 4) | inferred |
| 284 | 0x57b3f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x572, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x572, 4) | inferred |
| 285 | 0x57b3f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x573, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x573, 4) | inferred |
| 286 | 0x57b3f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x572, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x572, 4) | inferred |
| 287 | 0x57b3f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x573, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x573, 4) | inferred |
| 288 | 0x57b3f8 | (unique, 0x10000771, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 289 | 0x57b3f8 | (unique, 0x10000779, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000779, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 290 | 0x57b3f8 | (unique, 0x10001495, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x0, 8)) | (unique, 0x10001495, 8) | (unique, 0x10000779, 8), (const, 0x0, 8) | inferred |
| 291 | 0x57b3f8 | (unique, 0x1000016b, 8) = ptradd((unique, 0x10001495, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10001495, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 292 | 0x57b3f8 | (unique, 0x100020ad, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100020ad, 8) | (unique, 0x1000016b, 8) | inferred |
| 293 | 0x57b3f8 | (unique, 0x100020b5, 8) = cast((unique, 0x10000771, 8)) | (unique, 0x100020b5, 8) | (unique, 0x10000771, 8) | inferred |
| 294 | 0x57b3fc | (unique, 0x100020bd, 8) = (ram, 0x31bde0, 8)() | (unique, 0x100020bd, 8) | (ram, 0x31bde0, 8) | inferred |
| 295 | 0x57b3fc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x86, 4) | inferred |
| 296 | 0x57b3fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 297 | 0x57b3fc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x86, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x86, 4) | inferred |
| 298 | 0x57b3fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x86, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x86, 4) | inferred |
| 299 | 0x57b3fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x86, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x86, 4) | inferred |
| 300 | 0x57b3fc | (register, 0x4000, 8) = cast((unique, 0x100020bd, 8)) | (register, 0x4000, 8) | (unique, 0x100020bd, 8) | inferred |
| 301 | 0x57b410 | (register, 0x4000, 1) = (ram, 0x328b60, 8)((unique, 0x10000621, 8)) | (register, 0x4000, 1) | (ram, 0x328b60, 8), (unique, 0x10000621, 8) | inferred |
| 302 | 0x57b410 | (unique, 0x1000202d, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x1000202d, 8) | (register, 0x4000, 1) | inferred |
| 303 | 0x57b410 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xea, 4) | inferred |
| 304 | 0x57b410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 305 | 0x57b410 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xea, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xea, 4) | inferred |
| 306 | 0x57b410 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xea, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xea, 4) | inferred |
| 307 | 0x57b410 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xea, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xea, 4) | inferred |
| 308 | 0x57b410 | (unique, 0x10000621, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000621, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 309 | 0x57b410 | (register, 0x4000, 8) = cast((unique, 0x1000202d, 8)) | (register, 0x4000, 8) | (unique, 0x1000202d, 8) | inferred |
| 310 | 0x57b418 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 311 | 0x57b418 | if ((unique, 0x31300, 1)) goto (ram, 0x57b468, 1) |  | (ram, 0x57b468, 1), (unique, 0x31300, 1) | inferred |
| 312 | 0x57b41c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10002035, 8) | exact |
| 313 | 0x57b41c | (unique, 0x10000799, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000799, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 314 | 0x57b41c | (unique, 0x100014ad, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x33, 8)) | (unique, 0x100014ad, 8) | (unique, 0x10000799, 8), (const, 0x33, 8) | inferred |
| 315 | 0x57b41c | (unique, 0x10000113, 8) = ptradd((unique, 0x100014ad, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000113, 8) | (unique, 0x100014ad, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 316 | 0x57b41c | (unique, 0x10001cb5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001cb5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 317 | 0x57b41c | (unique, 0x10001cbd, 8) = ptrsub((unique, 0x10001cb5, 8), (const, 0x2c, 8)) | (unique, 0x10001cbd, 8) | (unique, 0x10001cb5, 8), (const, 0x2c, 8) | inferred |
| 318 | 0x57b41c | (unique, 0x10001cc5, 8) = ptradd((unique, 0x10001cbd, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001cc5, 8) | (unique, 0x10001cbd, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 319 | 0x57b41c | (unique, 0x10001ccd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001ccd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 320 | 0x57b41c | (unique, 0x10001cd5, 8) = ptrsub((unique, 0x10001ccd, 8), (const, 0x2c, 8)) | (unique, 0x10001cd5, 8) | (unique, 0x10001ccd, 8), (const, 0x2c, 8) | inferred |
| 321 | 0x57b41c | (unique, 0x10001cdd, 8) = ptradd((unique, 0x10001cd5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001cdd, 8) | (unique, 0x10001cd5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 322 | 0x57b41c | (unique, 0x10001ce5, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001ce5, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 323 | 0x57b41c | (unique, 0x10001ced, 8) = ptrsub((unique, 0x10001ce5, 8), (const, 0x2c, 8)) | (unique, 0x10001ced, 8) | (unique, 0x10001ce5, 8), (const, 0x2c, 8) | inferred |
| 324 | 0x57b41c | (unique, 0x10001cf5, 8) = ptradd((unique, 0x10001ced, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001cf5, 8) | (unique, 0x10001ced, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 325 | 0x57b41c | (unique, 0x10001cfd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001cfd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 326 | 0x57b41c | (unique, 0x10001d05, 8) = ptrsub((unique, 0x10001cfd, 8), (const, 0x2c, 8)) | (unique, 0x10001d05, 8) | (unique, 0x10001cfd, 8), (const, 0x2c, 8) | inferred |
| 327 | 0x57b41c | (unique, 0x10001d0d, 8) = ptradd((unique, 0x10001d05, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001d0d, 8) | (unique, 0x10001d05, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 328 | 0x57b41c | (unique, 0x10001d15, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001d15, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 329 | 0x57b41c | (unique, 0x10001d1d, 8) = ptrsub((unique, 0x10001d15, 8), (const, 0x2c, 8)) | (unique, 0x10001d1d, 8) | (unique, 0x10001d15, 8), (const, 0x2c, 8) | inferred |
| 330 | 0x57b41c | (unique, 0x10001d25, 8) = ptradd((unique, 0x10001d1d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10001d25, 8) | (unique, 0x10001d1d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 331 | 0x57b41c | (unique, 0x10001d2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001d2d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 332 | 0x57b41c | (unique, 0x10001d35, 8) = ptrsub((unique, 0x10001d2d, 8), (const, 0x31, 8)) | (unique, 0x10001d35, 8) | (unique, 0x10001d2d, 8), (const, 0x31, 8) | inferred |
| 333 | 0x57b41c | (unique, 0x10001d3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001d3d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 334 | 0x57b41c | (unique, 0x10001d45, 8) = ptrsub((unique, 0x10001d3d, 8), (const, 0x32, 8)) | (unique, 0x10001d45, 8) | (unique, 0x10001d3d, 8), (const, 0x32, 8) | inferred |
| 335 | 0x57b41c | (unique, 0x10001d4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001d4d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 336 | 0x57b41c | (unique, 0x10001d55, 8) = ptrsub((unique, 0x10001d4d, 8), (const, 0x33, 8)) | (unique, 0x10001d55, 8) | (unique, 0x10001d4d, 8), (const, 0x33, 8) | inferred |
| 337 | 0x57b41c | (unique, 0x10001d5d, 8) = ptradd((unique, 0x10001d55, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001d5d, 8) | (unique, 0x10001d55, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 338 | 0x57b41c | (unique, 0x10001d65, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d65, 1) | (const, 0x1b1, 4), (unique, 0x10001cc5, 8) | exact |
| 339 | 0x57b41c | (unique, 0x10001d66, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d66, 1) | (const, 0x1b1, 4), (unique, 0x10001cdd, 8) | exact |
| 340 | 0x57b41c | (unique, 0x10001d67, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d67, 1) | (const, 0x1b1, 4), (unique, 0x10001cf5, 8) | exact |
| 341 | 0x57b41c | (unique, 0x10001d68, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d68, 1) | (const, 0x1b1, 4), (unique, 0x10001d0d, 8) | exact |
| 342 | 0x57b41c | (unique, 0x10001d69, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d69, 1) | (const, 0x1b1, 4), (unique, 0x10001d25, 8) | exact |
| 343 | 0x57b41c | (unique, 0x10001d6a, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d6a, 1) | (const, 0x1b1, 4), (unique, 0x10001d35, 8) | exact |
| 344 | 0x57b41c | (unique, 0x10001d6b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d6b, 1) | (const, 0x1b1, 4), (unique, 0x10001d45, 8) | exact |
| 345 | 0x57b41c | (unique, 0x10001d6c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001d6c, 1) | (const, 0x1b1, 4), (unique, 0x10001d5d, 8) | exact |
| 346 | 0x57b41c | (unique, 0x10002035, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x10002035, 8) | (unique, 0x10000113, 8) | inferred |
| 347 | 0x57b420 | *((unique, 0x1000203d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000203d, 8), (register, 0x5008, 8) | exact |
| 348 | 0x57b420 | *((unique, 0x10001d7d, 8)) = (unique, 0x10001d65, 1) |  | (const, 0x1b1, 4), (unique, 0x10001d7d, 8), (unique, 0x10001d65, 1) | exact |
| 349 | 0x57b420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x575, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x575, 4) | inferred |
| 350 | 0x57b420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x576, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x576, 4) | inferred |
| 351 | 0x57b420 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x575, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x575, 4) | inferred |
| 352 | 0x57b420 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x576, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x576, 4) | inferred |
| 353 | 0x57b420 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x575, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x575, 4) | inferred |
| 354 | 0x57b420 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x576, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x576, 4) | inferred |
| 355 | 0x57b420 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x575, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x575, 4) | inferred |
| 356 | 0x57b420 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x576, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x576, 4) | inferred |
| 357 | 0x57b420 | (unique, 0x100007b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100007b9, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 358 | 0x57b420 | (unique, 0x100014c5, 8) = ptrsub((unique, 0x100007b9, 8), (const, 0x33, 8)) | (unique, 0x100014c5, 8) | (unique, 0x100007b9, 8), (const, 0x33, 8) | inferred |
| 359 | 0x57b420 | (unique, 0x10000173, 8) = ptradd((unique, 0x100014c5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000173, 8) | (unique, 0x100014c5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 360 | 0x57b420 | (unique, 0x10001d6d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001d6d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 361 | 0x57b420 | (unique, 0x10001d75, 8) = ptrsub((unique, 0x10001d6d, 8), (const, 0x2c, 8)) | (unique, 0x10001d75, 8) | (unique, 0x10001d6d, 8), (const, 0x2c, 8) | inferred |
| 362 | 0x57b420 | (unique, 0x10001d7d, 8) = ptradd((unique, 0x10001d75, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001d7d, 8) | (unique, 0x10001d75, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 363 | 0x57b420 | (unique, 0x10001d85, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001d85, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 364 | 0x57b420 | (unique, 0x10001d8d, 8) = ptrsub((unique, 0x10001d85, 8), (const, 0x2c, 8)) | (unique, 0x10001d8d, 8) | (unique, 0x10001d85, 8), (const, 0x2c, 8) | inferred |
| 365 | 0x57b420 | (unique, 0x10001d95, 8) = ptradd((unique, 0x10001d8d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001d95, 8) | (unique, 0x10001d8d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 366 | 0x57b420 | (unique, 0x10001d9d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001d9d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 367 | 0x57b420 | (unique, 0x10001da5, 8) = ptrsub((unique, 0x10001d9d, 8), (const, 0x2c, 8)) | (unique, 0x10001da5, 8) | (unique, 0x10001d9d, 8), (const, 0x2c, 8) | inferred |
| 368 | 0x57b420 | (unique, 0x10001dad, 8) = ptradd((unique, 0x10001da5, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001dad, 8) | (unique, 0x10001da5, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 369 | 0x57b420 | (unique, 0x10001db5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001db5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 370 | 0x57b420 | (unique, 0x10001dbd, 8) = ptrsub((unique, 0x10001db5, 8), (const, 0x2c, 8)) | (unique, 0x10001dbd, 8) | (unique, 0x10001db5, 8), (const, 0x2c, 8) | inferred |
| 371 | 0x57b420 | (unique, 0x10001dc5, 8) = ptradd((unique, 0x10001dbd, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001dc5, 8) | (unique, 0x10001dbd, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 372 | 0x57b420 | (unique, 0x10001dcd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001dcd, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 373 | 0x57b420 | (unique, 0x10001dd5, 8) = ptrsub((unique, 0x10001dcd, 8), (const, 0x2c, 8)) | (unique, 0x10001dd5, 8) | (unique, 0x10001dcd, 8), (const, 0x2c, 8) | inferred |
| 374 | 0x57b420 | (unique, 0x10001ddd, 8) = ptradd((unique, 0x10001dd5, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10001ddd, 8) | (unique, 0x10001dd5, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 375 | 0x57b420 | (unique, 0x10001de5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001de5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 376 | 0x57b420 | (unique, 0x10001ded, 8) = ptrsub((unique, 0x10001de5, 8), (const, 0x31, 8)) | (unique, 0x10001ded, 8) | (unique, 0x10001de5, 8), (const, 0x31, 8) | inferred |
| 377 | 0x57b420 | (unique, 0x10001df5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001df5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 378 | 0x57b420 | (unique, 0x10001dfd, 8) = ptrsub((unique, 0x10001df5, 8), (const, 0x32, 8)) | (unique, 0x10001dfd, 8) | (unique, 0x10001df5, 8), (const, 0x32, 8) | inferred |
| 379 | 0x57b420 | (unique, 0x10001e05, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001e05, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 380 | 0x57b420 | (unique, 0x10001e0d, 8) = ptrsub((unique, 0x10001e05, 8), (const, 0x33, 8)) | (unique, 0x10001e0d, 8) | (unique, 0x10001e05, 8), (const, 0x33, 8) | inferred |
| 381 | 0x57b420 | (unique, 0x10001e15, 8) = ptradd((unique, 0x10001e0d, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001e15, 8) | (unique, 0x10001e0d, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 382 | 0x57b420 | *((unique, 0x10001d95, 8)) = (unique, 0x10001d66, 1) |  | (const, 0x1b1, 4), (unique, 0x10001d95, 8), (unique, 0x10001d66, 1) | exact |
| 383 | 0x57b420 | *((unique, 0x10001dad, 8)) = (unique, 0x10001d67, 1) |  | (const, 0x1b1, 4), (unique, 0x10001dad, 8), (unique, 0x10001d67, 1) | exact |
| 384 | 0x57b420 | *((unique, 0x10001dc5, 8)) = (unique, 0x10001d68, 1) |  | (const, 0x1b1, 4), (unique, 0x10001dc5, 8), (unique, 0x10001d68, 1) | exact |
| 385 | 0x57b420 | *((unique, 0x10001ddd, 8)) = (unique, 0x10001d69, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ddd, 8), (unique, 0x10001d69, 1) | exact |
| 386 | 0x57b420 | *((unique, 0x10001ded, 8)) = (unique, 0x10001d6a, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ded, 8), (unique, 0x10001d6a, 1) | exact |
| 387 | 0x57b420 | *((unique, 0x10001dfd, 8)) = (unique, 0x10001d6b, 1) |  | (const, 0x1b1, 4), (unique, 0x10001dfd, 8), (unique, 0x10001d6b, 1) | exact |
| 388 | 0x57b420 | *((unique, 0x10001e15, 8)) = (unique, 0x10001d6c, 1) |  | (const, 0x1b1, 4), (unique, 0x10001e15, 8), (unique, 0x10001d6c, 1) | exact |
| 389 | 0x57b420 | (unique, 0x1000203d, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x1000203d, 8) | (unique, 0x10000173, 8) | inferred |
| 390 | 0x57b424 | (unique, 0x10001e1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001e1d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 391 | 0x57b424 | (unique, 0x10001e25, 8) = ptrsub((unique, 0x10001e1d, 8), (const, 0x28, 8)) | (unique, 0x10001e25, 8) | (unique, 0x10001e1d, 8), (const, 0x28, 8) | inferred |
| 392 | 0x57b424 | (unique, 0x10001e2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001e2d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 393 | 0x57b424 | (unique, 0x10001e35, 8) = ptrsub((unique, 0x10001e2d, 8), (const, 0x2c, 8)) | (unique, 0x10001e35, 8) | (unique, 0x10001e2d, 8), (const, 0x2c, 8) | inferred |
| 394 | 0x57b424 | (unique, 0x10001e3d, 8) = ptradd((unique, 0x10001e35, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001e3d, 8) | (unique, 0x10001e35, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 395 | 0x57b424 | (unique, 0x10001e45, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001e45, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 396 | 0x57b424 | (unique, 0x10001e4d, 8) = ptrsub((unique, 0x10001e45, 8), (const, 0x2c, 8)) | (unique, 0x10001e4d, 8) | (unique, 0x10001e45, 8), (const, 0x2c, 8) | inferred |
| 397 | 0x57b424 | (unique, 0x10001e55, 8) = ptradd((unique, 0x10001e4d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001e55, 8) | (unique, 0x10001e4d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 398 | 0x57b424 | (unique, 0x10001e5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001e5d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 399 | 0x57b424 | (unique, 0x10001e65, 8) = ptrsub((unique, 0x10001e5d, 8), (const, 0x2c, 8)) | (unique, 0x10001e65, 8) | (unique, 0x10001e5d, 8), (const, 0x2c, 8) | inferred |
| 400 | 0x57b424 | (unique, 0x10001e6d, 8) = ptradd((unique, 0x10001e65, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001e6d, 8) | (unique, 0x10001e65, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 401 | 0x57b424 | (unique, 0x10001e75, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001e75, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 402 | 0x57b424 | (unique, 0x10001e7d, 8) = ptrsub((unique, 0x10001e75, 8), (const, 0x2c, 8)) | (unique, 0x10001e7d, 8) | (unique, 0x10001e75, 8), (const, 0x2c, 8) | inferred |
| 403 | 0x57b424 | (unique, 0x10001e85, 8) = ptradd((unique, 0x10001e7d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001e85, 8) | (unique, 0x10001e7d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 404 | 0x57b424 | (unique, 0x10001e8d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001e8d, 4) | (const, 0x1b1, 4), (unique, 0x10001e25, 8) | exact |
| 405 | 0x57b424 | (unique, 0x10001e91, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001e91, 1) | (const, 0x1b1, 4), (unique, 0x10001e3d, 8) | exact |
| 406 | 0x57b424 | (unique, 0x10001e92, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001e92, 1) | (const, 0x1b1, 4), (unique, 0x10001e55, 8) | exact |
| 407 | 0x57b424 | (unique, 0x10001e93, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001e93, 1) | (const, 0x1b1, 4), (unique, 0x10001e6d, 8) | exact |
| 408 | 0x57b424 | (unique, 0x10001e94, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001e94, 1) | (const, 0x1b1, 4), (unique, 0x10001e85, 8) | exact |
| 409 | 0x57b424 | (unique, 0x10001f05, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001f05, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 410 | 0x57b424 | (unique, 0x10001f0d, 8) = ptrsub((unique, 0x10001f05, 8), (const, 0x20, 8)) | (unique, 0x10001f0d, 8) | (unique, 0x10001f05, 8), (const, 0x20, 8) | inferred |
| 411 | 0x57b424 | (unique, 0x10001f15, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001f15, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 412 | 0x57b424 | (unique, 0x10001f1d, 8) = ptrsub((unique, 0x10001f15, 8), (const, 0x24, 8)) | (unique, 0x10001f1d, 8) | (unique, 0x10001f15, 8), (const, 0x24, 8) | inferred |
| 413 | 0x57b424 | (unique, 0x10001f25, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001f25, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 414 | 0x57b424 | (unique, 0x10001f2d, 8) = ptrsub((unique, 0x10001f25, 8), (const, 0x25, 8)) | (unique, 0x10001f2d, 8) | (unique, 0x10001f25, 8), (const, 0x25, 8) | inferred |
| 415 | 0x57b424 | (unique, 0x10001f35, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001f35, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 416 | 0x57b424 | (unique, 0x10001f3d, 8) = ptrsub((unique, 0x10001f35, 8), (const, 0x26, 8)) | (unique, 0x10001f3d, 8) | (unique, 0x10001f35, 8), (const, 0x26, 8) | inferred |
| 417 | 0x57b424 | (unique, 0x10001f45, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001f45, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 418 | 0x57b424 | (unique, 0x10001f4d, 8) = ptrsub((unique, 0x10001f45, 8), (const, 0x27, 8)) | (unique, 0x10001f4d, 8) | (unique, 0x10001f45, 8), (const, 0x27, 8) | inferred |
| 419 | 0x57b424 | (unique, 0x10001f55, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001f55, 4) | (const, 0x1b1, 4), (unique, 0x10001f0d, 8) | exact |
| 420 | 0x57b424 | (unique, 0x10001f59, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001f59, 1) | (const, 0x1b1, 4), (unique, 0x10001f1d, 8) | exact |
| 421 | 0x57b424 | (unique, 0x10001f5a, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001f5a, 1) | (const, 0x1b1, 4), (unique, 0x10001f2d, 8) | exact |
| 422 | 0x57b424 | (unique, 0x10001f5b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001f5b, 1) | (const, 0x1b1, 4), (unique, 0x10001f3d, 8) | exact |
| 423 | 0x57b424 | (unique, 0x10001f5c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10001f5c, 1) | (const, 0x1b1, 4), (unique, 0x10001f4d, 8) | exact |
| 424 | 0x57b428 | *((unique, 0x10001e9d, 8)) = (unique, 0x10001e8d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e9d, 8), (unique, 0x10001e8d, 4) | exact |
| 425 | 0x57b428 | *((unique, 0x10001f65, 8)) = (unique, 0x10001f55, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f65, 8), (unique, 0x10001f55, 4) | exact |
| 426 | 0x57b428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x578, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x578, 4) | inferred |
| 427 | 0x57b428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x579, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x579, 4) | inferred |
| 428 | 0x57b428 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x578, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x578, 4) | inferred |
| 429 | 0x57b428 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x579, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x579, 4) | inferred |
| 430 | 0x57b428 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x578, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x578, 4) | inferred |
| 431 | 0x57b428 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x579, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x579, 4) | inferred |
| 432 | 0x57b428 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x578, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x578, 4) | inferred |
| 433 | 0x57b428 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x579, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x579, 4) | inferred |
| 434 | 0x57b428 | (unique, 0x10001e95, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001e95, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 435 | 0x57b428 | (unique, 0x10001e9d, 8) = ptrsub((unique, 0x10001e95, 8), (const, 0x28, 8)) | (unique, 0x10001e9d, 8) | (unique, 0x10001e95, 8), (const, 0x28, 8) | inferred |
| 436 | 0x57b428 | (unique, 0x10001ea5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001ea5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 437 | 0x57b428 | (unique, 0x10001ead, 8) = ptrsub((unique, 0x10001ea5, 8), (const, 0x2c, 8)) | (unique, 0x10001ead, 8) | (unique, 0x10001ea5, 8), (const, 0x2c, 8) | inferred |
| 438 | 0x57b428 | (unique, 0x10001eb5, 8) = ptradd((unique, 0x10001ead, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10001eb5, 8) | (unique, 0x10001ead, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 439 | 0x57b428 | (unique, 0x10001ebd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001ebd, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 440 | 0x57b428 | (unique, 0x10001ec5, 8) = ptrsub((unique, 0x10001ebd, 8), (const, 0x2c, 8)) | (unique, 0x10001ec5, 8) | (unique, 0x10001ebd, 8), (const, 0x2c, 8) | inferred |
| 441 | 0x57b428 | (unique, 0x10001ecd, 8) = ptradd((unique, 0x10001ec5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10001ecd, 8) | (unique, 0x10001ec5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 442 | 0x57b428 | (unique, 0x10001ed5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001ed5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 443 | 0x57b428 | (unique, 0x10001edd, 8) = ptrsub((unique, 0x10001ed5, 8), (const, 0x2c, 8)) | (unique, 0x10001edd, 8) | (unique, 0x10001ed5, 8), (const, 0x2c, 8) | inferred |
| 444 | 0x57b428 | (unique, 0x10001ee5, 8) = ptradd((unique, 0x10001edd, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10001ee5, 8) | (unique, 0x10001edd, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 445 | 0x57b428 | (unique, 0x10001eed, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001eed, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 446 | 0x57b428 | (unique, 0x10001ef5, 8) = ptrsub((unique, 0x10001eed, 8), (const, 0x2c, 8)) | (unique, 0x10001ef5, 8) | (unique, 0x10001eed, 8), (const, 0x2c, 8) | inferred |
| 447 | 0x57b428 | (unique, 0x10001efd, 8) = ptradd((unique, 0x10001ef5, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001efd, 8) | (unique, 0x10001ef5, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 448 | 0x57b428 | *((unique, 0x10001eb5, 8)) = (unique, 0x10001e91, 1) |  | (const, 0x1b1, 4), (unique, 0x10001eb5, 8), (unique, 0x10001e91, 1) | exact |
| 449 | 0x57b428 | *((unique, 0x10001ecd, 8)) = (unique, 0x10001e92, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ecd, 8), (unique, 0x10001e92, 1) | exact |
| 450 | 0x57b428 | *((unique, 0x10001ee5, 8)) = (unique, 0x10001e93, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ee5, 8), (unique, 0x10001e93, 1) | exact |
| 451 | 0x57b428 | *((unique, 0x10001efd, 8)) = (unique, 0x10001e94, 1) |  | (const, 0x1b1, 4), (unique, 0x10001efd, 8), (unique, 0x10001e94, 1) | exact |
| 452 | 0x57b428 | (unique, 0x10001f5d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001f5d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 453 | 0x57b428 | (unique, 0x10001f65, 8) = ptrsub((unique, 0x10001f5d, 8), (const, 0x20, 8)) | (unique, 0x10001f65, 8) | (unique, 0x10001f5d, 8), (const, 0x20, 8) | inferred |
| 454 | 0x57b428 | (unique, 0x10001f6d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001f6d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 455 | 0x57b428 | (unique, 0x10001f75, 8) = ptrsub((unique, 0x10001f6d, 8), (const, 0x24, 8)) | (unique, 0x10001f75, 8) | (unique, 0x10001f6d, 8), (const, 0x24, 8) | inferred |
| 456 | 0x57b428 | (unique, 0x10001f7d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001f7d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 457 | 0x57b428 | (unique, 0x10001f85, 8) = ptrsub((unique, 0x10001f7d, 8), (const, 0x25, 8)) | (unique, 0x10001f85, 8) | (unique, 0x10001f7d, 8), (const, 0x25, 8) | inferred |
| 458 | 0x57b428 | (unique, 0x10001f8d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001f8d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 459 | 0x57b428 | (unique, 0x10001f95, 8) = ptrsub((unique, 0x10001f8d, 8), (const, 0x26, 8)) | (unique, 0x10001f95, 8) | (unique, 0x10001f8d, 8), (const, 0x26, 8) | inferred |
| 460 | 0x57b428 | (unique, 0x10001f9d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001f9d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 461 | 0x57b428 | (unique, 0x10001fa5, 8) = ptrsub((unique, 0x10001f9d, 8), (const, 0x27, 8)) | (unique, 0x10001fa5, 8) | (unique, 0x10001f9d, 8), (const, 0x27, 8) | inferred |
| 462 | 0x57b428 | *((unique, 0x10001f75, 8)) = (unique, 0x10001f59, 1) |  | (const, 0x1b1, 4), (unique, 0x10001f75, 8), (unique, 0x10001f59, 1) | exact |
| 463 | 0x57b428 | *((unique, 0x10001f85, 8)) = (unique, 0x10001f5a, 1) |  | (const, 0x1b1, 4), (unique, 0x10001f85, 8), (unique, 0x10001f5a, 1) | exact |
| 464 | 0x57b428 | *((unique, 0x10001f95, 8)) = (unique, 0x10001f5b, 1) |  | (const, 0x1b1, 4), (unique, 0x10001f95, 8), (unique, 0x10001f5b, 1) | exact |
| 465 | 0x57b428 | *((unique, 0x10001fa5, 8)) = (unique, 0x10001f5c, 1) |  | (const, 0x1b1, 4), (unique, 0x10001fa5, 8), (unique, 0x10001f5c, 1) | exact |
| 466 | 0x57b42c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10002045, 8) | exact |
| 467 | 0x57b42c | (unique, 0x10000809, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000809, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 468 | 0x57b42c | (unique, 0x100014f5, 8) = ptrsub((unique, 0x10000809, 8), (const, 0x0, 8)) | (unique, 0x100014f5, 8) | (unique, 0x10000809, 8), (const, 0x0, 8) | inferred |
| 469 | 0x57b42c | (unique, 0xc400, 8) = ptradd((unique, 0x100014f5, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x100014f5, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 470 | 0x57b42c | (unique, 0x10001fad, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001fad, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 471 | 0x57b42c | (unique, 0x10001fb5, 8) = ptrsub((unique, 0x10001fad, 8), (const, 0x18, 8)) | (unique, 0x10001fb5, 8) | (unique, 0x10001fad, 8), (const, 0x18, 8) | inferred |
| 472 | 0x57b42c | (unique, 0x10001fbd, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001fbd, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 473 | 0x57b42c | (unique, 0x10001fc5, 8) = ptrsub((unique, 0x10001fbd, 8), (const, 0x1c, 8)) | (unique, 0x10001fc5, 8) | (unique, 0x10001fbd, 8), (const, 0x1c, 8) | inferred |
| 474 | 0x57b42c | (unique, 0x10001fcd, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001fcd, 4) | (const, 0x1b1, 4), (unique, 0x10001fb5, 8) | exact |
| 475 | 0x57b42c | (unique, 0x10001fd1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001fd1, 4) | (const, 0x1b1, 4), (unique, 0x10001fc5, 8) | exact |
| 476 | 0x57b42c | (unique, 0x10002045, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10002045, 8) | (unique, 0xc400, 8) | inferred |
| 477 | 0x57b430 | *((unique, 0x10001fdd, 8)) = (unique, 0x10001fcd, 4) |  | (const, 0x1b1, 4), (unique, 0x10001fdd, 8), (unique, 0x10001fcd, 4) | exact |
| 478 | 0x57b430 | *((unique, 0x1000204d, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000204d, 8), (register, 0x5000, 8) | exact |
| 479 | 0x57b430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57b, 4) | inferred |
| 480 | 0x57b430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57c, 4) | inferred |
| 481 | 0x57b430 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x57b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x57b, 4) | inferred |
| 482 | 0x57b430 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x57c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x57c, 4) | inferred |
| 483 | 0x57b430 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x57b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x57b, 4) | inferred |
| 484 | 0x57b430 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x57c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x57c, 4) | inferred |
| 485 | 0x57b430 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x57b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x57b, 4) | inferred |
| 486 | 0x57b430 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x57c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x57c, 4) | inferred |
| 487 | 0x57b430 | (unique, 0x10000829, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000829, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 488 | 0x57b430 | (unique, 0x1000150d, 8) = ptrsub((unique, 0x10000829, 8), (const, 0x0, 8)) | (unique, 0x1000150d, 8) | (unique, 0x10000829, 8), (const, 0x0, 8) | inferred |
| 489 | 0x57b430 | (unique, 0xc400, 8) = ptradd((unique, 0x1000150d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x1000150d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 490 | 0x57b430 | (unique, 0x10001fd5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001fd5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 491 | 0x57b430 | (unique, 0x10001fdd, 8) = ptrsub((unique, 0x10001fd5, 8), (const, 0x18, 8)) | (unique, 0x10001fdd, 8) | (unique, 0x10001fd5, 8), (const, 0x18, 8) | inferred |
| 492 | 0x57b430 | (unique, 0x10001fe5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10001fe5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 493 | 0x57b430 | (unique, 0x10001fed, 8) = ptrsub((unique, 0x10001fe5, 8), (const, 0x1c, 8)) | (unique, 0x10001fed, 8) | (unique, 0x10001fe5, 8), (const, 0x1c, 8) | inferred |
| 494 | 0x57b430 | *((unique, 0x10001fed, 8)) = (unique, 0x10001fd1, 4) |  | (const, 0x1b1, 4), (unique, 0x10001fed, 8), (unique, 0x10001fd1, 4) | exact |
| 495 | 0x57b430 | (unique, 0x1000204d, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000204d, 8) | (unique, 0xc400, 8) | inferred |
| 496 | 0x57b434 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10002055, 8) | exact |
| 497 | 0x57b434 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000205d, 8) | exact |
| 498 | 0x57b434 | (unique, 0x10000849, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 499 | 0x57b434 | (unique, 0x10000851, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000851, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x57b340\n0x57b398"]
    BB1["Block 1\n0x57b3a8\n0x57b3b0"]
    BB2["Block 2\n0x57b39c\n0x57b3a4"]
    BB3["Block 3\n0x57b3b4\n0x57b3bc"]
    BB4["Block 4\n0x57b3c0\n0x57b3c8"]
    BB5["Block 5\n0x57b3cc\n0x57b3d8"]
    BB6["Block 6\n0x57b408\n0x57b418"]
    BB7["Block 7\n0x57b41c\n0x57b444"]
    BB8["Block 8\n0x57b3dc\n0x57b400"]
    BB9["Block 9\n0x57b444\n0x57b444"]
    BB10["Block 10\n0x57b448\n0x57b450"]
    BB11["Block 11\n0x57b454\n0x57b458"]
    BB12["Block 12\n0x57b45c\n0x57b460"]
    BB13["Block 13\n0x57b464\n0x57b464"]
    BB14["Block 14\n0x57b468\n0x57b468"]
    BB15["Block 15\n0x57b46c\n0x57b488"]
    BB16["Block 16\n0x57b5bc\n0x57b5dc"]
    BB17["Block 17\n0x57b5ec\n0x57b5f8"]
    BB18["Block 18\n0x57b5e0\n0x57b5e8"]
    BB19["Block 19\n0x57b5b0\n0x57b5b8"]
    BB20["Block 20\n0x57b48c\n0x57b4a0"]
    BB21["Block 21\n0x57b4a4\n0x57b4ac"]
    BB22["Block 22\n0x57b4b0\n0x57b4c4"]
    BB23["Block 23\n0x57b4c8\n0x57b4d0"]
    BB24["Block 24\n0x57b64c\n0x57b664"]
    BB25["Block 25\n0x57b4d4\n0x57b4f0"]
    BB26["Block 26\n0x57b668\n0x57b680"]
    BB27["Block 27\n0x57b684\n0x57b690"]
    BB28["Block 28\n0x57b6d4\n0x57b6dc"]
    BB29["Block 29\n0x57b6e0\n0x57b6fc"]
    BB30["Block 30\n0x57b700\n0x57b70c"]
    BB31["Block 31\n0x57b934\n0x57b950"]
    BB32["Block 32\n0x57b954\n0x57b98c"]
    BB33["Block 33\n0x57b8dc\n0x57b8f8"]
    BB34["Block 34\n0x57b8fc\n0x57b904"]
    BB35["Block 35\n0x57b908\n0x57b920"]
    BB36["Block 36\n0x57b924\n0x57b930"]
    BB37["Block 37\n0x57b8a8\n0x57b8c0"]
    BB38["Block 38\n0x57b8c4\n0x57b8d8"]
    BB39["Block 39\n0x57b710\n0x57b718"]
    BB40["Block 40\n0x57b694\n0x57b6b0"]
    BB41["Block 41\n0x57b6b4\n0x57b6c0"]
    BB42["Block 42\n0x57b84c\n0x57b868"]
    BB43["Block 43\n0x57b86c\n0x57b8a4"]
    BB44["Block 44\n0x57b7f4\n0x57b810"]
    BB45["Block 45\n0x57b814\n0x57b81c"]
    BB46["Block 46\n0x57b820\n0x57b838"]
    BB47["Block 47\n0x57b83c\n0x57b848"]
    BB48["Block 48\n0x57b7c0\n0x57b7d8"]
    BB49["Block 49\n0x57b7dc\n0x57b7f0"]
    BB50["Block 50\n0x57b6c4\n0x57b6d0"]
    BB51["Block 51\n0x57b71c\n0x57b720"]
    BB52["Block 52\n0x57b724\n0x57b754"]
    BB53["Block 53\n0x57b51c\n0x57b524"]
    BB54["Block 54\n0x57b758\n0x57b764"]
    BB55["Block 55\n0x57b768\n0x57b76c"]
    BB56["Block 56\n0x57b770\n0x57b778"]
    BB57["Block 57\n0x57b77c\n0x57b7ac"]
    BB58["Block 58\n0x57b528\n0x57b52c"]
    BB59["Block 59\n0x57b530\n0x57b5ac"]
    BB60["Block 60\n0x57b4f4\n0x57b4f8"]
    BB61["Block 61\n0x57b4fc\n0x57b4fc"]
    BB62["Block 62\n0x57b500\n0x57b504"]
    BB63["Block 63\n0x57b5fc\n0x57b608"]
    BB64["Block 64\n0x57b508\n0x57b518"]
    BB65["Block 65\n0x57b60c\n0x57b648"]
    BB66["Block 66\n0x57b7b0\n0x57b7bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"switch case"| BB60
    BB15 -->|"switch case"| BB53
    BB15 -->|"switch case"| BB21
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB66
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB17
    BB16 -->|"switch case"| BB66
    BB17 -->|"fallthrough"| BB66
    BB18 -->|"fallthrough"| BB66
    BB19 -->|"fallthrough"| BB66
    BB20 -->|"fallthrough"| BB66
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB40
    BB28 -->|"branch false"| BB52
    BB28 -->|"branch true"| BB29
    BB29 -->|"switch case"| BB37
    BB29 -->|"switch case"| BB33
    BB29 -->|"switch case"| BB31
    BB29 -->|"switch case"| BB30
    BB29 -->|"switch case"| BB39
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB51
    BB40 -->|"switch case"| BB48
    BB40 -->|"switch case"| BB44
    BB40 -->|"switch case"| BB42
    BB40 -->|"switch case"| BB41
    BB40 -->|"switch case"| BB50
    BB41 -->|"fallthrough"| BB50
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB50
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB66
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB66
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB66
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB66
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB66
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b340 | 0x57b398 | 0 | 2 |
| 1 | 0x57b3a8 | 0x57b3b0 | 1 | 1 |
| 2 | 0x57b39c | 0x57b3a4 | 1 | 1 |
| 3 | 0x57b3b4 | 0x57b3bc | 2 | 2 |
| 4 | 0x57b3c0 | 0x57b3c8 | 1 | 2 |
| 5 | 0x57b3cc | 0x57b3d8 | 1 | 2 |
| 6 | 0x57b408 | 0x57b418 | 1 | 2 |
| 7 | 0x57b41c | 0x57b444 | 1 | 1 |
| 8 | 0x57b3dc | 0x57b400 | 1 | 1 |
| 9 | 0x57b444 | 0x57b444 | 2 | 2 |
| 10 | 0x57b448 | 0x57b450 | 1 | 2 |
| 11 | 0x57b454 | 0x57b458 | 1 | 2 |
| 12 | 0x57b45c | 0x57b460 | 1 | 1 |
| 13 | 0x57b464 | 0x57b464 | 4 | 1 |
| 14 | 0x57b468 | 0x57b468 | 3 | 1 |
| 15 | 0x57b46c | 0x57b488 | 2 | 7 |
| 16 | 0x57b5bc | 0x57b5dc | 1 | 3 |
| 17 | 0x57b5ec | 0x57b5f8 | 1 | 1 |
| 18 | 0x57b5e0 | 0x57b5e8 | 1 | 1 |
| 19 | 0x57b5b0 | 0x57b5b8 | 1 | 1 |
| 20 | 0x57b48c | 0x57b4a0 | 1 | 1 |
| 21 | 0x57b4a4 | 0x57b4ac | 1 | 2 |
| 22 | 0x57b4b0 | 0x57b4c4 | 1 | 2 |
| 23 | 0x57b4c8 | 0x57b4d0 | 1 | 2 |
| 24 | 0x57b64c | 0x57b664 | 2 | 1 |
| 25 | 0x57b4d4 | 0x57b4f0 | 1 | 1 |
| 26 | 0x57b668 | 0x57b680 | 2 | 1 |
| 27 | 0x57b684 | 0x57b690 | 2 | 2 |
| 28 | 0x57b6d4 | 0x57b6dc | 1 | 2 |
| 29 | 0x57b6e0 | 0x57b6fc | 1 | 5 |
| 30 | 0x57b700 | 0x57b70c | 1 | 1 |
| 31 | 0x57b934 | 0x57b950 | 1 | 2 |
| 32 | 0x57b954 | 0x57b98c | 1 | 1 |
| 33 | 0x57b8dc | 0x57b8f8 | 1 | 2 |
| 34 | 0x57b8fc | 0x57b904 | 1 | 1 |
| 35 | 0x57b908 | 0x57b920 | 2 | 2 |
| 36 | 0x57b924 | 0x57b930 | 1 | 1 |
| 37 | 0x57b8a8 | 0x57b8c0 | 1 | 2 |
| 38 | 0x57b8c4 | 0x57b8d8 | 1 | 1 |
| 39 | 0x57b710 | 0x57b718 | 8 | 1 |
| 40 | 0x57b694 | 0x57b6b0 | 1 | 5 |
| 41 | 0x57b6b4 | 0x57b6c0 | 1 | 1 |
| 42 | 0x57b84c | 0x57b868 | 1 | 2 |
| 43 | 0x57b86c | 0x57b8a4 | 1 | 1 |
| 44 | 0x57b7f4 | 0x57b810 | 1 | 2 |
| 45 | 0x57b814 | 0x57b81c | 1 | 1 |
| 46 | 0x57b820 | 0x57b838 | 2 | 2 |
| 47 | 0x57b83c | 0x57b848 | 1 | 1 |
| 48 | 0x57b7c0 | 0x57b7d8 | 1 | 2 |
| 49 | 0x57b7dc | 0x57b7f0 | 1 | 1 |
| 50 | 0x57b6c4 | 0x57b6d0 | 8 | 1 |
| 51 | 0x57b71c | 0x57b720 | 2 | 1 |
| 52 | 0x57b724 | 0x57b754 | 2 | 1 |
| 53 | 0x57b51c | 0x57b524 | 1 | 2 |
| 54 | 0x57b758 | 0x57b764 | 1 | 2 |
| 55 | 0x57b768 | 0x57b76c | 1 | 2 |
| 56 | 0x57b770 | 0x57b778 | 1 | 2 |
| 57 | 0x57b77c | 0x57b7ac | 2 | 1 |
| 58 | 0x57b528 | 0x57b52c | 1 | 2 |
| 59 | 0x57b530 | 0x57b5ac | 1 | 1 |
| 60 | 0x57b4f4 | 0x57b4f8 | 1 | 2 |
| 61 | 0x57b4fc | 0x57b4fc | 1 | 1 |
| 62 | 0x57b500 | 0x57b504 | 2 | 2 |
| 63 | 0x57b5fc | 0x57b608 | 1 | 1 |
| 64 | 0x57b508 | 0x57b518 | 1 | 1 |
| 65 | 0x57b60c | 0x57b648 | 2 | 1 |
| 66 | 0x57b7b0 | 0x57b7bc | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x57b340\n0x57b39b"]
    BB1["Block 1\n0x57b39c\n0x57b3a7"]
    BB2["Block 2\n0x57b3a8\n0x57b3b3"]
    BB3["Block 3\n0x57b3b4\n0x57b3bf"]
    BB4["Block 4\n0x57b3c0\n0x57b3cb"]
    BB5["Block 5\n0x57b3cc\n0x57b3db"]
    BB6["Block 6\n0x57b3dc\n0x57b403"]
    BB7["Block 7\n0x57b404\n0x57b407"]
    BB8["Block 8\n0x57b408\n0x57b41b"]
    BB9["Block 9\n0x57b41c\n0x57b447"]
    BB10["Block 10\n0x57b448\n0x57b453"]
    BB11["Block 11\n0x57b454\n0x57b45b"]
    BB12["Block 12\n0x57b45c\n0x57b463"]
    BB13["Block 13\n0x57b464\n0x57b467"]
    BB14["Block 14\n0x57b468\n0x57b46b"]
    BB15["Block 15\n0x57b46c\n0x57b473"]
    BB16["Block 16\n0x57b474\n0x57b487"]
    BB17["Block 17\n0x57b488\n0x57b48b"]
    BB18["Block 18\n0x57b48c\n0x57b4a3"]
    BB19["Block 19\n0x57b4a4\n0x57b4af"]
    BB20["Block 20\n0x57b4b0\n0x57b4c7"]
    BB21["Block 21\n0x57b4c8\n0x57b4d3"]
    BB22["Block 22\n0x57b4d4\n0x57b4f3"]
    BB23["Block 23\n0x57b4f4\n0x57b4fb"]
    BB24["Block 24\n0x57b4fc\n0x57b4ff"]
    BB25["Block 25\n0x57b500\n0x57b507"]
    BB26["Block 26\n0x57b508\n0x57b51b"]
    BB27["Block 27\n0x57b51c\n0x57b527"]
    BB28["Block 28\n0x57b528\n0x57b52f"]
    BB29["Block 29\n0x57b530\n0x57b5af"]
    BB30["Block 30\n0x57b5b0\n0x57b5bb"]
    BB31["Block 31\n0x57b5bc\n0x57b5cb"]
    BB32["Block 32\n0x57b5cc\n0x57b5db"]
    BB33["Block 33\n0x57b5dc\n0x57b5df"]
    BB34["Block 34\n0x57b5e0\n0x57b5eb"]
    BB35["Block 35\n0x57b5ec\n0x57b5fb"]
    BB36["Block 36\n0x57b5fc\n0x57b60b"]
    BB37["Block 37\n0x57b60c\n0x57b64b"]
    BB38["Block 38\n0x57b64c\n0x57b667"]
    BB39["Block 39\n0x57b668\n0x57b683"]
    BB40["Block 40\n0x57b684\n0x57b693"]
    BB41["Block 41\n0x57b694\n0x57b69f"]
    BB42["Block 42\n0x57b6a0\n0x57b6af"]
    BB43["Block 43\n0x57b6b0\n0x57b6b3"]
    BB44["Block 44\n0x57b6b4\n0x57b6c3"]
    BB45["Block 45\n0x57b6c4\n0x57b6d3"]
    BB46["Block 46\n0x57b6d4\n0x57b6df"]
    BB47["Block 47\n0x57b6e0\n0x57b6eb"]
    BB48["Block 48\n0x57b6ec\n0x57b6fb"]
    BB49["Block 49\n0x57b6fc\n0x57b6ff"]
    BB50["Block 50\n0x57b700\n0x57b70f"]
    BB51["Block 51\n0x57b710\n0x57b71b"]
    BB52["Block 52\n0x57b71c\n0x57b723"]
    BB53["Block 53\n0x57b724\n0x57b757"]
    BB54["Block 54\n0x57b758\n0x57b767"]
    BB55["Block 55\n0x57b768\n0x57b76f"]
    BB56["Block 56\n0x57b770\n0x57b77b"]
    BB57["Block 57\n0x57b77c\n0x57b7af"]
    BB58["Block 58\n0x57b7b0\n0x57b7bf"]
    BB59["Block 59\n0x57b7c0\n0x57b7db"]
    BB60["Block 60\n0x57b7dc\n0x57b7f3"]
    BB61["Block 61\n0x57b7f4\n0x57b813"]
    BB62["Block 62\n0x57b814\n0x57b81f"]
    BB63["Block 63\n0x57b820\n0x57b83b"]
    BB64["Block 64\n0x57b83c\n0x57b84b"]
    BB65["Block 65\n0x57b84c\n0x57b86b"]
    BB66["Block 66\n0x57b86c\n0x57b8a7"]
    BB67["Block 67\n0x57b8a8\n0x57b8c3"]
    BB68["Block 68\n0x57b8c4\n0x57b8db"]
    BB69["Block 69\n0x57b8dc\n0x57b8fb"]
    BB70["Block 70\n0x57b8fc\n0x57b907"]
    BB71["Block 71\n0x57b908\n0x57b923"]
    BB72["Block 72\n0x57b924\n0x57b933"]
    BB73["Block 73\n0x57b934\n0x57b953"]
    BB74["Block 74\n0x57b954\n0x57b98f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB58
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB23
    BB17 -->|"COMPUTED JUMP"| BB27
    BB17 -->|"COMPUTED JUMP"| BB19
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB30
    BB17 -->|"COMPUTED JUMP"| BB31
    BB18 -->|"UNCONDITIONAL JUMP"| BB58
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB39
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"CONDITIONAL JUMP"| BB54
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB58
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB58
    BB30 -->|"UNCONDITIONAL JUMP"| BB58
    BB31 -->|"CONDITIONAL JUMP"| BB58
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"COMPUTED JUMP"| BB34
    BB33 -->|"COMPUTED JUMP"| BB35
    BB33 -->|"COMPUTED JUMP"| BB58
    BB34 -->|"UNCONDITIONAL JUMP"| BB58
    BB35 -->|"UNCONDITIONAL JUMP"| BB58
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB58
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"COMPUTED JUMP"| BB59
    BB43 -->|"COMPUTED JUMP"| BB61
    BB43 -->|"COMPUTED JUMP"| BB65
    BB43 -->|"COMPUTED JUMP"| BB44
    BB43 -->|"COMPUTED JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"COMPUTED JUMP"| BB67
    BB49 -->|"COMPUTED JUMP"| BB69
    BB49 -->|"COMPUTED JUMP"| BB73
    BB49 -->|"COMPUTED JUMP"| BB50
    BB49 -->|"COMPUTED JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB58
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"CONDITIONAL JUMP"| BB45
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB45
    BB61 -->|"CONDITIONAL JUMP"| BB45
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB45
    BB65 -->|"CONDITIONAL JUMP"| BB45
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB45
    BB67 -->|"CONDITIONAL JUMP"| BB51
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB51
    BB69 -->|"CONDITIONAL JUMP"| BB51
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB51
    BB73 -->|"CONDITIONAL JUMP"| BB51
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57b340 | 0x57b39b | 23 |
| 1 | 0x57b39c | 0x57b3a7 | 3 |
| 2 | 0x57b3a8 | 0x57b3b3 | 3 |
| 3 | 0x57b3b4 | 0x57b3bf | 3 |
| 4 | 0x57b3c0 | 0x57b3cb | 3 |
| 5 | 0x57b3cc | 0x57b3db | 4 |
| 6 | 0x57b3dc | 0x57b403 | 10 |
| 7 | 0x57b404 | 0x57b407 | 1 |
| 8 | 0x57b408 | 0x57b41b | 5 |
| 9 | 0x57b41c | 0x57b447 | 11 |
| 10 | 0x57b448 | 0x57b453 | 3 |
| 11 | 0x57b454 | 0x57b45b | 2 |
| 12 | 0x57b45c | 0x57b463 | 2 |
| 13 | 0x57b464 | 0x57b467 | 1 |
| 14 | 0x57b468 | 0x57b46b | 1 |
| 15 | 0x57b46c | 0x57b473 | 2 |
| 16 | 0x57b474 | 0x57b487 | 5 |
| 17 | 0x57b488 | 0x57b48b | 1 |
| 18 | 0x57b48c | 0x57b4a3 | 6 |
| 19 | 0x57b4a4 | 0x57b4af | 3 |
| 20 | 0x57b4b0 | 0x57b4c7 | 6 |
| 21 | 0x57b4c8 | 0x57b4d3 | 3 |
| 22 | 0x57b4d4 | 0x57b4f3 | 8 |
| 23 | 0x57b4f4 | 0x57b4fb | 2 |
| 24 | 0x57b4fc | 0x57b4ff | 1 |
| 25 | 0x57b500 | 0x57b507 | 2 |
| 26 | 0x57b508 | 0x57b51b | 5 |
| 27 | 0x57b51c | 0x57b527 | 3 |
| 28 | 0x57b528 | 0x57b52f | 2 |
| 29 | 0x57b530 | 0x57b5af | 32 |
| 30 | 0x57b5b0 | 0x57b5bb | 3 |
| 31 | 0x57b5bc | 0x57b5cb | 4 |
| 32 | 0x57b5cc | 0x57b5db | 4 |
| 33 | 0x57b5dc | 0x57b5df | 1 |
| 34 | 0x57b5e0 | 0x57b5eb | 3 |
| 35 | 0x57b5ec | 0x57b5fb | 4 |
| 36 | 0x57b5fc | 0x57b60b | 4 |
| 37 | 0x57b60c | 0x57b64b | 16 |
| 38 | 0x57b64c | 0x57b667 | 7 |
| 39 | 0x57b668 | 0x57b683 | 7 |
| 40 | 0x57b684 | 0x57b693 | 4 |
| 41 | 0x57b694 | 0x57b69f | 3 |
| 42 | 0x57b6a0 | 0x57b6af | 4 |
| 43 | 0x57b6b0 | 0x57b6b3 | 1 |
| 44 | 0x57b6b4 | 0x57b6c3 | 4 |
| 45 | 0x57b6c4 | 0x57b6d3 | 4 |
| 46 | 0x57b6d4 | 0x57b6df | 3 |
| 47 | 0x57b6e0 | 0x57b6eb | 3 |
| 48 | 0x57b6ec | 0x57b6fb | 4 |
| 49 | 0x57b6fc | 0x57b6ff | 1 |
| 50 | 0x57b700 | 0x57b70f | 4 |
| 51 | 0x57b710 | 0x57b71b | 3 |
| 52 | 0x57b71c | 0x57b723 | 2 |
| 53 | 0x57b724 | 0x57b757 | 13 |
| 54 | 0x57b758 | 0x57b767 | 4 |
| 55 | 0x57b768 | 0x57b76f | 2 |
| 56 | 0x57b770 | 0x57b77b | 3 |
| 57 | 0x57b77c | 0x57b7af | 13 |
| 58 | 0x57b7b0 | 0x57b7bf | 4 |
| 59 | 0x57b7c0 | 0x57b7db | 7 |
| 60 | 0x57b7dc | 0x57b7f3 | 6 |
| 61 | 0x57b7f4 | 0x57b813 | 8 |
| 62 | 0x57b814 | 0x57b81f | 3 |
| 63 | 0x57b820 | 0x57b83b | 7 |
| 64 | 0x57b83c | 0x57b84b | 4 |
| 65 | 0x57b84c | 0x57b86b | 8 |
| 66 | 0x57b86c | 0x57b8a7 | 15 |
| 67 | 0x57b8a8 | 0x57b8c3 | 7 |
| 68 | 0x57b8c4 | 0x57b8db | 6 |
| 69 | 0x57b8dc | 0x57b8fb | 8 |
| 70 | 0x57b8fc | 0x57b907 | 3 |
| 71 | 0x57b908 | 0x57b923 | 7 |
| 72 | 0x57b924 | 0x57b933 | 4 |
| 73 | 0x57b934 | 0x57b953 | 8 |
| 74 | 0x57b954 | 0x57b98f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 3 | 14 |
| 3 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 15 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 22 | 26 |
| 21 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 29 | 37 |
| 37 | 38 |
| 29 | 39 |
| 27 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 40 | 48 |
| 48 | 49 |
| 40 | 50 |
| 27 | 51 |
| 27 | 52 |
| 15 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 53 | 58 |
| 58 | 59 |
| 15 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 15 | 66 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 15 | — | 7 | 0..6 | 60, 53, 21, 20, 19, 16, 66 | out_edges=7 |
| cfg_multiway | 16 | — | 3 | 0..2 | 18, 17, 66 | out_edges=3 |
| cfg_multiway | 29 | — | 5 | 0..4 | 37, 33, 31, 30, 39 | out_edges=5 |
| cfg_multiway | 40 | — | 5 | 0..4 | 48, 44, 42, 41, 50 | out_edges=5 |
| indirect_branch | 15 | 0x57b488 | None | unknown |  | branchind_only |
| jump_table_candidate | 16 | 0x57b5dc | None | unknown |  | LOAD |
| jump_table_candidate | 40 | 0x57b6b0 | None | unknown |  | LOAD |
| jump_table_candidate | 29 | 0x57b6fc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackPlayTime | int |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322810, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x57b990, 8) |
| call_arg | callee: (ram, 0x57bbb0, 8) |
| call_arg | callee: (ram, 0x57c960, 8) |
| global_write | addr: (unique, 0x10002085, 8) |
| global_write | addr: (unique, 0x10001a3d, 8) |
| global_write | addr: (unique, 0x10001a55, 8) |
| global_write | addr: (unique, 0x10001a6d, 8) |
| global_write | addr: (unique, 0x10001a85, 8) |
| global_write | addr: (unique, 0x10001a9d, 8) |
| global_write | addr: (unique, 0x10001aad, 8) |
| global_write | addr: (unique, 0x10001abd, 8) |
| global_write | addr: (unique, 0x10001ad5, 8) |
| global_write | addr: (unique, 0x10001b5d, 8) |
| global_write | addr: (unique, 0x10001c25, 8) |
| global_write | addr: (unique, 0x10001b75, 8) |
| global_write | addr: (unique, 0x10001b8d, 8) |
| global_write | addr: (unique, 0x10001ba5, 8) |
| global_write | addr: (unique, 0x10001bbd, 8) |
| global_write | addr: (unique, 0x10001c35, 8) |
| global_write | addr: (unique, 0x10001c45, 8) |
| global_write | addr: (unique, 0x10001c55, 8) |
| global_write | addr: (unique, 0x10001c65, 8) |
| global_write | addr: (unique, 0x10001c9d, 8) |
| global_write | addr: (unique, 0x10002095, 8) |
| global_write | addr: (unique, 0x10001cad, 8) |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    GetTrackLengthMs_callee["GetTrackLengthMs"]
    Service -->|"call"| GetTrackLengthMs_callee
    GetPlayingTrackID_callee["GetPlayingTrackID"]
    Service -->|"call"| GetPlayingTrackID_callee
    CheckForStationRetuneDuringPause_callee["CheckForStationRetuneDuringPause"]
    Service -->|"call"| CheckForStationRetuneDuringPause_callee
    CheckForMissionStatsChanges_callee["CheckForMissionStatsChanges"]
    Service -->|"call"| CheckForMissionStatsChanges_callee
    CheckForStationRetune_callee["CheckForStationRetune"]
    Service -->|"call"| CheckForStationRetune_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    Service -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    Service -->|"call"| IsAmbienceTrackActive_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    Service -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StopTrack_callee["StopTrack"]
    Service -->|"call"| StopTrack_callee
    GetActiveTrackID_callee["GetActiveTrackID"]
    Service -->|"call"| GetActiveTrackID_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    SetChannelFlags_callee["SetChannelFlags"]
    Service -->|"call"| SetChannelFlags_callee
    StartTrackPlayback_callee["StartTrackPlayback"]
    Service -->|"call"| StartTrackPlayback_callee
    UpdateRadioVolumes_callee["UpdateRadioVolumes"]
    Service -->|"call"| UpdateRadioVolumes_callee
    StopTrack_callee["StopTrack"]
    Service -->|"call"| StopTrack_callee
    SetBassSetting_callee["SetBassSetting"]
    Service -->|"call"| SetBassSetting_callee
    PlayTrack_callee["PlayTrack"]
    Service -->|"call"| PlayTrack_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    Service -->|"call"| QueueUpTracksForStation_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    Service -->|"call"| QueueUpTracksForStation_callee
    AddMusicTrackIndexToHistory_callee["AddMusicTrackIndexToHistory"]
    Service -->|"call"| AddMusicTrackIndexToHistory_callee
    AddMusicTrackIndexToHistory_callee["AddMusicTrackIndexToHistory"]
    Service -->|"call"| AddMusicTrackIndexToHistory_callee
    CheckForPause_callee["CheckForPause"]
    Service -->|"call"| CheckForPause_callee
    UpdateRadioVolumes_callee["UpdateRadioVolumes"]
    Service -->|"call"| UpdateRadioVolumes_callee
    CheckForTrackConcatenation_callee["CheckForTrackConcatenation"]
    Service -->|"call"| CheckForTrackConcatenation_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    Service -->|"call"| ChooseAdvertIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    Service -->|"call"| QueueUpTracksForStation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x321820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTrackLengthMs` | `CAEAudioHardware` | `0x321730` | `0x57b364` | No | Yes | GetTrackLengthMs |
| `GetPlayingTrackID` | `CAEAudioHardware` | `0x322810` | `0x57b370` | No | Yes | GetPlayingTrackID |
| `CheckForStationRetuneDuringPause` | `CAERadioTrackManager` | `0x57b990` | `0x57b3a0` | No | No |  |
| `CheckForMissionStatsChanges` | `CAERadioTrackManager` | `0x57bbb0` | `0x57b3a8` | No | No |  |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` | `0x57b3b0` | No | No |  |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57b3fc` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `IsAmbienceTrackActive` | `CAudioEngine` | `0x328b60` | `0x57b410` | No | Yes | IsAmbienceTrackActive |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57b440` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x57b494` | No | Yes | StopTrack |
| `GetActiveTrackID` | `CAEAudioHardware` | `0x322690` | `0x57b4b8` | No | Yes | GetActiveTrackID |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57b544` | No | Yes | ReportFrontendAudioEvent |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` | `0x57b560` | No | Yes | SetChannelFlags |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` | `0x57b568` | No | Yes | StartTrackPlayback |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` | `0x57b570` | No | No |  |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x57b5f4` | No | Yes | StopTrack |
| `SetBassSetting` | `CAEAudioHardware` | `0x31d950` | `0x57b60c` | No | Yes | SetBassSetting |
| `PlayTrack` | `CAEAudioHardware` | `0x325de0` | `0x57b63c` | No | Yes | PlayTrack |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57b664` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57b67c` | No | No |  |
| `AddMusicTrackIndexToHistory` | `CAERadioTrackManager` | `0x57d054` | `0x57b6c0` | No | No |  |
| `AddMusicTrackIndexToHistory` | `CAERadioTrackManager` | `0x57d054` | `0x57b70c` | No | No |  |
| `CheckForPause` | `CAERadioTrackManager` | `0x57d1a0` | `0x57b728` | No | No |  |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` | `0x57b730` | No | No |  |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` | `0x57b738` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57b750` | No | Yes | ReportFrontendAudioEvent |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57b780` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57b7a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941cc0` | — | — | DATA | No | Yes |
| `0x32182c` | CAERadioTrackManager::Service | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876a38` | — | — | INDIRECTION | No | Yes |
| `0x8c8570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAERadioTrackManager::Service | CAERadioTrackManager | WRITE | Yes | Yes |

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

