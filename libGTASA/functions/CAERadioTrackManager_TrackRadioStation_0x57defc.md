# Function: `TrackRadioStation`

> **Qualified Name:** `CAERadioTrackManager::TrackRadioStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57defc` |
| **Signature** | `Bool8 TrackRadioStation(CAERadioTrackManager * this, Int8 Station, Bool8 bSkipTrack)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 463 |
| **Body Range** | `0x57defc` .. `0x57e637` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1981
DWARF DIE: 8e15a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 TrackRadioStation(CAERadioTrackManager * this, Int8 Station, Bool8 bSkipTrack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57defc
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 TrackRadioStation(CAERadioTrackManager * this, Int8 Station, Bool8 bSkipTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: QueueUpTracksForStation @ 0x57ccc4 | CAERadioTrackManager
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: ChooseAdvertIndex @ 0x57f954 | CAERadioTrackManager
 * CALLEE: ChooseDJBanterIndex @ 0x57fcbc | CAERadioTrackManager
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ChooseIdentIndex @ 0x57f74c | CAERadioTrackManager
 * CALLEE: ChooseMusicTrackIndex @ 0x57f5b8 | CAERadioTrackManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: AddMusicTrackIndexToHistory @ 0x57d054 | CAERadioTrackManager
 * TYPE: tRadioSettings * | tRadioSettings
 * TYPE: int | int
 * TYPE: Int8[4] | Int8[4
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: Int32 * | Int32
 * TYPE: long | long
 * TYPE: Int8 * | Int8
 */

/* AERadioTrackManager.cpp:1981
   DWARF DIE: 8e15a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 TrackRadioStation(CAERadioTrackManager * this, Int8 Station,
   Bool8 bSkipTrack) */

Bool8 __thiscall
CAERadioTrackManager::TrackRadioStation(CAERadioTrackManager *this,Int8 Station,Bool8 bSkipTrack)

{
  tRadioSettings *pSettings;
  char cVar1;
  byte bVar2;
  Int8 IVar3;
  Bool8 BVar4;
  Int32 IVar5;
  uint uVar6;
  CAERadioTrackManager *this_00;
  int iVar7;
  int iVar8;
  Int8 *pIVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  Int32 *pIVar14;
  float fVar15;
  Int8 local_54 [4];
  
                    /* Unresolved local var: Int8 TrackIndex@[???]
                       Unresolved local var: Int32 TotalTrackingPeriodMs@[???]
                       Unresolved local var: Int32 GameClockDaysPassed@[???]
                       Unresolved local var: Int32 GameClockHoursPassed@[???]
                       Unresolved local var: Int32 CurrentTimeMs@[???]
                       Unresolved local var: Int32 TrackingTimeMs@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: Int8 LastMonth@[???] */
  lVar13 = (long)Station;
  local_54[0] = '\0';
  iVar12 = (int)this->m_StationTrackingList[lVar13].GameClockHoursWhenStopped;
  if ((-1 < iVar12) &&
     (iVar7 = (int)this->m_StationTrackingList[lVar13].GameClockDaysWhenStopped, -1 < iVar7)) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
    iVar7 = (uint)CClock::ms_nGameClockDays - iVar7;
    if (iVar7 < 0) {
                    /* Begin: inline uint8 GetGameClockMonths(void) */
      cVar1 = CClock::ms_nGameClockMonths + '\v';
      if (-1 < (char)(CClock::ms_nGameClockMonths + 0xff)) {
        cVar1 = CClock::ms_nGameClockMonths + 0xff;
      }
      iVar7 = iVar7 + (uint)CClock::daysInMonth[cVar1];
    }
                    /* Begin: inline uint8 GetGameClockHours(void) */
    if (5 < (int)(((uint)CClock::ms_nGameClockHours + iVar7 * 0x18) - iVar12)) {
      return '\0';
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float Max(float v1, float v2) */
  iVar12 = (int)(float)(int)(CTimer::m_snTimeInMilliseconds -
                            this->m_StationTrackingList[lVar13].GameTimeWhenStoppedMs);
  if (bSkipTrack == '\0') {
    pIVar9 = this->m_nTracksSinceLastAdvertOrDJList + lVar13 * 0x2c + -8;
  }
  else {
    pIVar9 = this->m_nTracksSinceLastAdvertOrDJList + lVar13 * 0x2c + -8;
    fVar15 = (float)iVar12;
    if ((float)iVar12 <= (float)(*(int *)(pIVar9 + 0x100) + 1)) {
      fVar15 = (float)(*(int *)(pIVar9 + 0x100) + 1);
    }
    iVar12 = (int)fVar15;
  }
  (this->m_RequestedSettings).TrackTypes[0] = '\x06';
  (this->m_RequestedSettings).TrackTypes[1] = '\x06';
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
  iVar7 = *(int *)(pIVar9 + 0x100);
  if (iVar7 < iVar12) {
    iVar8 = this->m_StationTrackingList[lVar13].TrackingPeriodsMs[1] + iVar7;
    if (iVar12 <= iVar8) {
      lVar10 = 1;
      lVar11 = 1;
LAB_0057e190:
      iVar7 = -iVar7;
      goto LAB_0057e194;
    }
    iVar7 = this->m_StationTrackingList[lVar13].TrackingPeriodsMs[2] + iVar8;
    if (iVar12 - iVar7 == 0 || iVar12 < iVar7) {
      lVar10 = 2;
      lVar11 = 2;
      iVar7 = iVar8;
      goto LAB_0057e190;
    }
    if (iVar7 + 7000 < iVar12) {
      if (iVar7 + 0x25d78 < iVar12) {
        if (iVar7 + 160000 < iVar12) {
          return '\0';
        }
        if (Station == '\f') {
          QueueUpTracksForStation(this,'\f',local_54,'\x04',&this->m_RequestedSettings);
          if (FrontEndMenuManager.m_PrefsPlayMode == '\0') {
            bVar2 = CAEAudioUtility::ResolveProbability(0.17);
            if (bVar2 != 0) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
              IVar5 = ChooseAdvertIndex((CAERadioTrackManager *)(ulong)bVar2,'\f');
              (this->m_RequestedSettings).TrackIDs[local_54[0]] = IVar5;
              (this->m_RequestedSettings).TrackTypes[local_54[0]] = '\x01';
            }
          }
        }
        else {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
          IVar3 = ChooseMusicTrackIndex(this,Station);
          (this->m_RequestedSettings).MusicTrackIndices[0] = IVar3;
          IVar5 = CAEAudioUtility::GetRandomNumberInRange
                            (gRadioMusicOutros[lVar13][IVar3][0],gRadioMusicOutros[lVar13][IVar3][1]
                            );
          (this->m_RequestedSettings).TrackIDs[0] = IVar5;
          (this->m_RequestedSettings).TrackTypes[0] = '\x05';
          local_54[0] = '\x01';
          AddMusicTrackIndexToHistory(this,Station,(this->m_RequestedSettings).MusicTrackIndices[0])
          ;
          if (Station == '\0') {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
            IVar5 = ChooseDJBanterIndex(this,'\0');
            (this->m_RequestedSettings).TrackIDs[1] = IVar5;
            if (IVar5 != -1) {
              (this->m_RequestedSettings).TrackTypes[1] = '\x02';
            }
          }
          else {
            BVar4 = CAEAudioUtility::ResolveProbability(0.5);
            bVar2 = CAEAudioUtility::ResolveProbability(0.5);
            if (BVar4 == '\0') {
              if (bVar2 == 0) {
LAB_0057e5ac:
                bVar2 = 1;
              }
              else {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
                IVar5 = ChooseIdentIndex((CAERadioTrackManager *)(ulong)bVar2,Station);
                (this->m_RequestedSettings).TrackIDs[1] = IVar5;
                if (IVar5 == -1) goto LAB_0057e5ac;
                bVar2 = 2;
                (this->m_RequestedSettings).TrackTypes[1] = '\0';
                local_54[0] = '\x02';
              }
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
              IVar5 = ChooseDJBanterIndex(this,Station);
              pIVar14 = (this->m_RequestedSettings).TrackIDs + bVar2;
              *pIVar14 = IVar5;
              if (IVar5 == -1) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
                IVar5 = ChooseAdvertIndex((CAERadioTrackManager *)0xffffffff,Station);
                IVar3 = '\x01';
                *pIVar14 = IVar5;
              }
              else {
                IVar3 = '\x02';
              }
              (this->m_RequestedSettings).TrackTypes[bVar2] = IVar3;
            }
            else {
              if (bVar2 != 0) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
                IVar5 = ChooseIdentIndex((CAERadioTrackManager *)(ulong)bVar2,Station);
                (this->m_RequestedSettings).TrackIDs[1] = IVar5;
                if (IVar5 != -1) {
                  (this->m_RequestedSettings).TrackTypes[1] = '\0';
                  local_54[0] = '\x02';
                }
              }
              QueueUpTracksForStation(this,Station,local_54,'\x03',&this->m_RequestedSettings);
            }
          }
        }
        iVar8 = -0x25d78;
      }
      else {
        QueueUpTracksForStation(this,Station,local_54,'\x04',&this->m_RequestedSettings);
        iVar8 = -5000;
      }
      iVar7 = (iVar12 + iVar8) - iVar7;
    }
    else {
      if (Station == '\f') {
        QueueUpTracksForStation(this,'\f',local_54,'\x04',&this->m_RequestedSettings);
        Station = '\f';
        IVar3 = '\x04';
      }
      else {
        IVar3 = '\x03';
      }
      QueueUpTracksForStation(this,Station,local_54,IVar3,&this->m_RequestedSettings);
                    /* Begin: inline float Min(float v1, float v2) */
      fVar15 = (float)NEON_fminnm((float)(iVar12 - iVar7),0x459c4000);
      iVar7 = (int)fVar15;
    }
    (this->m_RequestedSettings).PlayTime = iVar7;
    goto LAB_0057e610;
  }
  iVar7 = this->m_StationTrackingList[lVar13].OldPlayTimeMs;
  lVar11 = 0;
  lVar10 = 0;
LAB_0057e194:
  (this->m_RequestedSettings).PlayTime = iVar12 + iVar7;
  bVar2 = this->m_StationTrackingList[lVar13].OldTrackTypes[lVar11];
  BVar4 = '\0';
  if (7 < bVar2) {
    return '\0';
  }
  pSettings = &this->m_RequestedSettings;
  pIVar9 = this->m_StationTrackingList[lVar13].OldTrackTypes + lVar11;
  switch(bVar2) {
  default:
    (this->m_RequestedSettings).TrackIDs[0] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar11];
    (this->m_RequestedSettings).TrackTypes[0] = *pIVar9;
    local_54[0] = '\x01';
    if (Station == '\f') {
      QueueUpTracksForStation(this,'\f',local_54,'\x04',pSettings);
    }
    else {
      QueueUpTracksForStation(this,Station,local_54,'\x03',pSettings);
    }
    break;
  case 3:
                    /* Begin: lexical_block_6
                       Unresolved local var: int i2@[???] */
    (this->m_RequestedSettings).TrackIDs[0] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10];
    (this->m_RequestedSettings).TrackTypes[0] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10];
    (this->m_RequestedSettings).TrackIDs[1] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10 + 1];
    (this->m_RequestedSettings).TrackTypes[1] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10 + 1];
    (this->m_RequestedSettings).TrackIDs[2] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10 + 2];
    (this->m_RequestedSettings).TrackTypes[2] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10 + 2];
    break;
  case 4:
                    /* Begin: lexical_block_7
                       Unresolved local var: int i2@[???] */
    (this->m_RequestedSettings).TrackIDs[0] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10];
    (this->m_RequestedSettings).TrackTypes[0] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10];
    (this->m_RequestedSettings).TrackIDs[1] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10 + 1];
    (this->m_RequestedSettings).TrackTypes[1] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10 + 1];
    break;
  case 5:
    (this->m_RequestedSettings).TrackIDs[0] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar11];
    (this->m_RequestedSettings).TrackTypes[0] = *pIVar9;
    local_54[0] = '\x01';
    if (Station == '\0') {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar5 = ChooseDJBanterIndex(this,'\0');
      (this->m_RequestedSettings).TrackIDs[1] = IVar5;
      if (IVar5 != -1) {
        (this->m_RequestedSettings).TrackTypes[1] = '\x02';
      }
    }
    else {
      bVar2 = CAEAudioUtility::ResolveProbability(0.5);
      this_00 = (CAERadioTrackManager *)(ulong)bVar2;
      if (bVar2 == 0) {
LAB_0057e438:
        lVar13 = 1;
      }
      else {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        if (Station == '\f') {
          iVar12 = 1;
          goto LAB_0057e480;
        }
        uVar6 = ChooseIdentIndex(this_00,Station);
        this_00 = (CAERadioTrackManager *)(ulong)uVar6;
        (this->m_RequestedSettings).TrackIDs[1] = uVar6;
        if (uVar6 == 0xffffffff) goto LAB_0057e438;
        lVar13 = 2;
        (this->m_RequestedSettings).TrackTypes[1] = '\0';
        local_54[0] = '\x02';
      }
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      iVar12 = (int)lVar13;
      if (Station == '\f') {
LAB_0057e480:
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar5 = ChooseAdvertIndex(this_00,Station);
        (this->m_RequestedSettings).TrackIDs[iVar12] = IVar5;
        (this->m_RequestedSettings).TrackTypes[iVar12] = '\x01';
        return '\x01';
      }
      uVar6 = ChooseDJBanterIndex(this,Station);
      this_00 = (CAERadioTrackManager *)(ulong)uVar6;
      (this->m_RequestedSettings).TrackIDs[lVar13] = uVar6;
      if (uVar6 == 0xffffffff) goto LAB_0057e480;
      (this->m_RequestedSettings).TrackTypes[lVar13] = '\x02';
    }
    break;
  case 6:
    goto switchD_0057e1cc_caseD_6;
  case 7:
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: int i2@[???] */
    BVar4 = '\x01';
    (this->m_RequestedSettings).TrackIDs[0] =
         this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10];
    (this->m_RequestedSettings).TrackTypes[0] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10];
    iVar12 = this->m_StationTrackingList[lVar13].OldTrackIDs[lVar10 + 1];
    (this->m_RequestedSettings).TrackIDs[1] = iVar12;
    (this->m_RequestedSettings).TrackTypes[1] =
         this->m_StationTrackingList[lVar13].OldTrackTypes[lVar10 + 1];
    if (iVar12 == -1) {
      local_54[0] = '\x01';
      QueueUpTracksForStation(this,'\f',local_54,'\x04',pSettings);
    }
    goto switchD_0057e1cc_caseD_6;
  }
LAB_0057e610:
  BVar4 = '\x01';
switchD_0057e1cc_caseD_6:
  return BVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57df24` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57df2c` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x57df38` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x57df38` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57df38` | **PTRADD** | `(unique, 0x100009bf, 8)` | `(unique, 0x1000018b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x57df38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57df3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 7 | `0x57df3c` | **CBRANCH** | `` | `(ram, 0x57dfc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57df3c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x57df48` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x57df48` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57df48` | **PTRADD** | `(unique, 0x100009cf, 8)` | `(unique, 0x100001ab, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x57df48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009cf, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x57df4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 14 | `0x57df4c` | **CBRANCH** | `` | `(ram, 0x57dfc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x57df4c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x57df5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer subtraction |
| 17 | `0x57df5c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x57df60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x57df60` | **CBRANCH** | `` | `(ram, 0x57df9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57df70` | **INT_ADD** | `(unique, 0x7bf00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff, 1)` | Integer addition |
| 21 | `0x57df78` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff, 1)` | Integer addition |
| 22 | `0x57df7c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb, 1)` | Integer addition |
| 23 | `0x57df80` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10001085, 1)` | Signed integer less-than (<) |
| 24 | `0x57df80` | **CAST** | `(unique, 0x10001085, 1)` | `(unique, 0x7bf00, 1)` | Type cast without changing bit representation |
| 25 | `0x57df84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 26 | `0x57df84` | **MULTIEQUAL** | `(unique, 0x3b500, 1)` | `(unique, 0x10001083, 1), (unique, 0x10001084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x57df84` | **COPY** | `(unique, 0x10001083, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 28 | `0x57df84` | **COPY** | `(unique, 0x10001084, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 29 | `0x57df90` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b500, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x57df94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x57df94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x57df94` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0x985cc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x57df98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer addition |
| 34 | `0x57df98` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x57df9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x57dfac` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Integer multiplication |
| 37 | `0x57dfac` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4050, 4), (unique, 0x51200, 4)` | Integer addition |
| 38 | `0x57dfac` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x57dfb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4040, 4)` | Integer subtraction |
| 40 | `0x57dfb8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x5, 4), (unique, 0x10001086, 4)` | Signed integer less-than (<) |
| 41 | `0x57dfb8` | **CBRANCH** | `` | `(ram, 0x57dfc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x57dfb8` | **CAST** | `(unique, 0x10001086, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 43 | `0x57dfd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x57dfd4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57dfd4` | **PTRADD** | `(unique, 0x100009df, 8)` | `(unique, 0x100001cb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x57dfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x57dfe4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 48 | `0x57dfe8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000108a, 4)` | P-code operation |
| 49 | `0x57dfe8` | **CAST** | `(unique, 0x1000108a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 50 | `0x57dff4` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 51 | `0x57dff8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x57dff8` | **CBRANCH** | `` | `(ram, 0x57e024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x57e000` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Integer multiplication |
| 54 | `0x57e000` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x51700, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 55 | `0x57e000` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57e000` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001e3, 8), (unique, 0x100001db, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x57e004` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x57e004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000108e, 8)` | Load value from memory address |
| 59 | `0x57e004` | **CAST** | `(unique, 0x1000108e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 60 | `0x57e008` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 61 | `0x57e00c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x57e010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x57e014` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 64 | `0x57e018` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 65 | `0x57e018` | **CBRANCH** | `` | `(ram, 0x57e01c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x57e018` | **COPY** | `(unique, 0x10001077, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 67 | `0x57e018` | **COPY** | `(unique, 0x1000107b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 68 | `0x57e01c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x57e01c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001077, 4), (unique, 0x1000107b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x57e020` | **BRANCH** | `` | `(ram, 0x57e030, 1)` | Unconditional jump to target address |
| 71 | `0x57e028` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Integer multiplication |
| 72 | `0x57e028` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x51700, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 73 | `0x57e028` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x57e028` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001fb, 8), (unique, 0x100001f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x57e030` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x57e030` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x57e040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff7, 8), (const, 0x6, 1)` | Store value to memory address |
| 78 | `0x57e040` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57e040` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57e040` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57e040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x57e040` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57e040` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x57e040` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(unique, 0x10000fe7, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x57e040` | **PTRADD** | `(unique, 0x10000ff7, 8)` | `(unique, 0x10000fef, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x57e040` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x57e040` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(unique, 0x10000fff, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x57e040` | **PTRADD** | `(unique, 0x1000100f, 8)` | `(unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x57e040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100f, 8), (const, 0x6, 1)` | Store value to memory address |
| 90 | `0x57e048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 91 | `0x57e048` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57e048` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57e048` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x57e048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x57e048` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x57e048` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x57e048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x57e04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 99 | `0x57e04c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57e04c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57e04c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x57e04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57e04c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x57e04c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x57e04c` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x1000022b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x57e04c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ff, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x57e050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 108 | `0x57e050` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x57e050` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57e050` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x57e050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x57e050` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x57e050` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x57e050` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x1000023b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x57e050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a0f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x57e054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 117 | `0x57e054` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x57e054` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x57e054` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x57e054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x57e054` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x57e054` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x57e054` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x1000024b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x57e054` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a1f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x57e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001027, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 126 | `0x57e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001057, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 127 | `0x57e058` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x57e058` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x57e058` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x57e058` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x57e058` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x57e058` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x57e058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57e058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x57e058` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x57e058` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x57e058` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57e058` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x10001017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x57e058` | **PTRADD** | `(unique, 0x10001027, 8)` | `(unique, 0x1000101f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x57e058` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x57e058` | **PTRSUB** | `(unique, 0x10001037, 8)` | `(unique, 0x1000102f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x57e058` | **PTRADD** | `(unique, 0x1000103f, 8)` | `(unique, 0x10001037, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x57e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 144 | `0x57e058` | **PTRSUB** | `(unique, 0x10001047, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x57e058` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x57e058` | **PTRADD** | `(unique, 0x10001057, 8)` | `(unique, 0x1000104f, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x57e058` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x57e058` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x1000105f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x57e058` | **PTRADD** | `(unique, 0x1000106f, 8)` | `(unique, 0x10001067, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x57e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 151 | `0x57e05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 152 | `0x57e05c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x57e05c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x57e05c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x57e05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x57e05c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57e05c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57e05c` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x1000027b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x57e05c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a3f, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x57e060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 161 | `0x57e060` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57e060` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57e060` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x57e060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x57e060` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x57e060` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x57e060` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x1000028b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x57e060` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4f, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x57e064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 170 | `0x57e064` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x57e064` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x57e064` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x57e064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x57e064` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57e064` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x57e064` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x57e064` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5f, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x57e068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 179 | `0x57e068` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57e068` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x57e068` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x57e068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x57e068` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x57e068` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x57e068` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x100002ab, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x57e068` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a6f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x57e06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 188 | `0x57e06c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57e06c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57e06c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57e06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57e06c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57e06c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x57e06c` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x100002bb, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x57e06c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a7f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x57e070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001096, 8)` | Load value from memory address |
| 197 | `0x57e070` | **CAST** | `(unique, 0x10001096, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 198 | `0x57e078` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 199 | `0x57e078` | **CBRANCH** | `` | `(ram, 0x57e15c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x57e084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x57e084` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x57e084` | **PTRADD** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100002db, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x57e084` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x10000a8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x57e084` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a97, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x57e088` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 206 | `0x57e090` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 207 | `0x57e090` | **CBRANCH** | `` | `(ram, 0x57e178, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x57e09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x57e09c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x57e09c` | **PTRADD** | `(unique, 0x10000aa7, 8)` | `(unique, 0x100002fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x57e09c` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000aa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x57e09c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aaf, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x57e0a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 214 | `0x57e0a4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 215 | `0x57e0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x57e0a8` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 217 | `0x57e0a8` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 218 | `0x57e0a8` | **CBRANCH** | `` | `(ram, 0x57e184, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x57e0b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x1b58, 4)` | Integer addition |
| 220 | `0x57e0b8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 221 | `0x57e0b8` | **CBRANCH** | `` | `(ram, 0x57e360, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x57e0c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x25d78, 4)` | Integer addition |
| 223 | `0x57e0cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 224 | `0x57e0cc` | **CBRANCH** | `` | `(ram, 0x57e3c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x57e0d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x27100, 4)` | Integer addition |
| 226 | `0x57e0e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 227 | `0x57e0e0` | **CBRANCH** | `` | `(ram, 0x57dfbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 228 | `0x57e0e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 229 | `0x57e0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x57e0f0` | **CBRANCH** | `` | `(ram, 0x57e4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x57e0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x57e108` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 233 | `0x57e108` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x57e108` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x57e108` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x57e108` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x57e108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x57e108` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x57e118` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1dec0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x57e118` | **CBRANCH** | `` | `(ram, 0x57e5fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x57e124` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3e2e147b, 4)` | Direct function call |
| 242 | `0x57e124` | **INT_ZEXT** | `(unique, 0x100010aa, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x57e124` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x57e124` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x57e124` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x57e124` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x57e124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x57e124` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x57e124` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010aa, 8)` | Type cast without changing bit representation |
| 250 | `0x57e12c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 251 | `0x57e12c` | **CBRANCH** | `` | `(ram, 0x57e5fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x57e134` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1)` | Direct function call |
| 253 | `0x57e134` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57e134` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57e134` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57e134` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57e134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x57e134` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57e138` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 1)` | Sign-extend integer to a larger bit-width |
| 260 | `0x57e144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 261 | `0x57e144` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x57e144` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x57e144` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x57e144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x57e144` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57e144` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x57e144` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x57e144` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000abf, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x57e150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 270 | `0x57e150` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x57e150` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x57e150` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x57e150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57e150` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57e150` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x57e150` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000353, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x57e150` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad7, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x57e158` | **BRANCH** | `` | `(ram, 0x57e5fc, 1)` | Unconditional jump to target address |
| 279 | `0x57e164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x57e164` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x57e164` | **PTRADD** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000373, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x57e164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x57e168` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x57e16c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x57e174` | **BRANCH** | `` | `(ram, 0x57e194, 1)` | Unconditional jump to target address |
| 286 | `0x57e178` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 287 | `0x57e17c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 288 | `0x57e180` | **BRANCH** | `` | `(ram, 0x57e190, 1)` | Unconditional jump to target address |
| 289 | `0x57e184` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 290 | `0x57e18c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 291 | `0x57e18c` | **COPY** | `(unique, 0x1000107f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 292 | `0x57e190` | **INT_ADD** | `(register, 0x4050, 4)` | `(register, 0x40b0, 4), (unique, 0x10000151, 4)` | Integer addition |
| 293 | `0x57e190` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x57e190` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x57e190` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000107f, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x57e190` | **INT_2COMP** | `(unique, 0x10000125, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 297 | `0x57e194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 298 | `0x57e194` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x57e194` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x57e194` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(unique, 0x10000125, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x57e194` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x57e194` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x57e194` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x57e194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x57e194` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57e194` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x57e194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000383, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x57e1a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x57e1a4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x57e1a4` | **PTRADD** | `(unique, 0x10000aff, 8)` | `(unique, 0x100003b3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x57e1a4` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000aff, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x57e1a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b07, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x57e1a8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 314 | `0x57e1b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x4ab00, 1)` | Unsigned integer less-than (<) |
| 315 | `0x57e1b0` | **CBRANCH** | `` | `(ram, 0x57e614, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x57e1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x57e1c4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x57e1c4` | **PTRADD** | `(unique, 0x10000b17, 8)` | `(unique, 0x100003d3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x57e1c4` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b17, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x57e1c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b1f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x57e1cc` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 322 | `0x57e1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x57e1dc` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x57e1dc` | **PTRADD** | `(unique, 0x10000b2f, 8)` | `(unique, 0x100003fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x57e1dc` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000b2f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x57e1dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b37, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x57e1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 328 | `0x57e1e4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x57e1e4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x57e1e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x57e1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x57e1e4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x57e1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x57e1e4` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x57e1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 336 | `0x57e1f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 337 | `0x57e1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 338 | `0x57e1f4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x57e1f4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x57e1f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x57e1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x57e1f4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x57e1f4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x57e1f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x57e1f8` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 346 | `0x57e1fc` | **CBRANCH** | `` | `(ram, 0x57e218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x57e204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x57e210` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 349 | `0x57e210` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x57e210` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x57e210` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x57e210` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x57e210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x57e210` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x57e214` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| 356 | `0x57e218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x57e228` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 358 | `0x57e228` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x57e228` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x57e228` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x57e228` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57e228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x57e228` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57e22c` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| 365 | `0x57e23c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 366 | `0x57e23c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x57e23c` | **PTRADD** | `(unique, 0x10000b4f, 8)` | `(unique, 0x1000047b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x57e23c` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000b4f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x57e23c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b57, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x57e248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 371 | `0x57e248` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x57e248` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x57e248` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x57e248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x57e248` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x57e248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x57e248` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x57e24c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 379 | `0x57e24c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x57e24c` | **PTRADD** | `(unique, 0x10000b67, 8)` | `(unique, 0x100004bb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x57e24c` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x10000b67, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x57e24c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b6f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x57e254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 384 | `0x57e254` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x57e254` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x57e254` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x57e254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57e254` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x57e254` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x57e254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x57e258` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 392 | `0x57e258` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x57e258` | **PTRADD** | `(unique, 0x10000b8f, 8)` | `(unique, 0x100004eb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x57e258` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000b8f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x57e258` | **INT_ADD** | `(unique, 0x10000f27, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 396 | `0x57e258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b97, 8), (unique, 0x10000f27, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x57e25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 398 | `0x57e25c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57e25c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57e25c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x57e25c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x57e25c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x57e25c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x57e25c` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x57e25c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x57e260` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x57e260` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x57e260` | **INT_ADD** | `(unique, 0x10000bb7, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 409 | `0x57e260` | **PTRADD** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000513, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x57e260` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000bbf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x57e260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc7, 8), (unique, 0x10000bb7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x57e264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 413 | `0x57e264` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x57e264` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x57e264` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x57e264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x57e264` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x57e264` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x57e264` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000523, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x57e264` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bd7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x57e268` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x57e268` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x57e268` | **PTRADD** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000543, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x57e268` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(unique, 0x10000bef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x57e268` | **INT_ADD** | `(unique, 0x10000f3f, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 426 | `0x57e268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bf7, 8), (unique, 0x10000f3f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x57e26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 428 | `0x57e26c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x57e26c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x57e26c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x57e26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x57e26c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x57e26c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x57e26c` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x57e26c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c07, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x57e270` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 437 | `0x57e270` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x57e270` | **INT_ADD** | `(unique, 0x10000c17, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 439 | `0x57e270` | **PTRADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x1000056b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x57e270` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000c1f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x57e270` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c27, 8), (unique, 0x10000c17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x57e274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 443 | `0x57e274` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x57e274` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x57e274` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x57e274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x57e274` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x57e274` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x57e274` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x1000057b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x57e274` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c37, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x57e278` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| 452 | `0x57e288` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 453 | `0x57e288` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x57e288` | **PTRADD** | `(unique, 0x10000c47, 8)` | `(unique, 0x100005c3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x57e288` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0x10000c47, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x57e288` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c4f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x57e290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 458 | `0x57e290` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x57e290` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x57e290` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x57e290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x57e290` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x57e290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x57e290` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x57e294` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 466 | `0x57e294` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x57e294` | **PTRADD** | `(unique, 0x10000c5f, 8)` | `(unique, 0x100005fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x57e294` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000c5f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x57e294` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c67, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x57e29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 471 | `0x57e29c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x57e29c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x57e29c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x57e29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x57e29c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x57e29c` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x57e29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x57e2a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 479 | `0x57e2a0` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x57e2a0` | **PTRADD** | `(unique, 0x10000c87, 8)` | `(unique, 0x1000062b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x57e2a0` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000c87, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x57e2a0` | **INT_ADD** | `(unique, 0x10000f5f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 483 | `0x57e2a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c8f, 8), (unique, 0x10000f5f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x57e2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 485 | `0x57e2a4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x57e2a4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x57e2a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x57e2a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x57e2a4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x57e2a4` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x57e2a4` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x57e2a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x57e2a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 494 | `0x57e2a8` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x57e2a8` | **INT_ADD** | `(unique, 0x10000caf, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 496 | `0x57e2a8` | **PTRADD** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000653, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x57e2a8` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000cb7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x57e2a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cbf, 8), (unique, 0x10000caf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x57e2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 500 | `0x57e2ac` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x57e2ac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x57e2ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x57e2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x57e2ac` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x57e2ac` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x57e2ac` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000663, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x57e2ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ccf, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x57e2b0` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| 509 | `0x57e2c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 510 | `0x57e2c0` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x57e2c0` | **PTRADD** | `(unique, 0x10000cdf, 8)` | `(unique, 0x1000068b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x57e2c0` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cdf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x57e2c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce7, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x57e2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 515 | `0x57e2c8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x57e2c8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x57e2c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x57e2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x57e2c8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x57e2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x57e2c8` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x57e2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 523 | `0x57e2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 524 | `0x57e2d4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x57e2d4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x57e2d4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x57e2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x57e2d4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x57e2d4` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x57e2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ab, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x57e2d8` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 532 | `0x57e2dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 533 | `0x57e2dc` | **CBRANCH** | `` | `(ram, 0x57e39c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 534 | `0x57e2e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 535 | `0x57e2e4` | **INT_ZEXT** | `(unique, 0x100010b2, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 536 | `0x57e2e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x57e2e4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x57e2e4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x57e2e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x57e2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x57e2e4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x57e2e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010b2, 8)` | Type cast without changing bit representation |
| 543 | `0x57e2ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 544 | `0x57e2ec` | **CBRANCH** | `` | `(ram, 0x57e438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 545 | `0x57e2f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 546 | `0x57e2f8` | **CBRANCH** | `` | `(ram, 0x57e414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 547 | `0x57e2fc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 548 | `0x57e300` | **BRANCH** | `` | `(ram, 0x57e480, 1)` | Unconditional jump to target address |
| 549 | `0x57e310` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x57e310` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x57e310` | **PTRADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x100006f3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x57e310` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000cff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x57e310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d07, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x57e318` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 555 | `0x57e31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 556 | `0x57e31c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x57e31c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x57e31c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x57e31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x57e31c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x57e31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x57e31c` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x57e320` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 564 | `0x57e320` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x57e320` | **PTRADD** | `(unique, 0x10000d17, 8)` | `(unique, 0x1000072b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x57e320` | **PTRSUB** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000d17, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x57e320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d1f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x57e328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 569 | `0x57e328` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x57e328` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x57e328` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x57e328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x57e328` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x57e328` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x57e328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x57e32c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 577 | `0x57e32c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x57e32c` | **PTRADD** | `(unique, 0x10000d3f, 8)` | `(unique, 0x1000075b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x57e32c` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x10000d3f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x57e32c` | **INT_ADD** | `(unique, 0x10000f87, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 581 | `0x57e32c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d47, 8), (unique, 0x10000f87, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x57e330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 583 | `0x57e330` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x57e330` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x57e330` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x57e330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x57e330` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x57e330` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x57e330` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x57e330` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d57, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x57e334` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 592 | `0x57e334` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x57e334` | **INT_ADD** | `(unique, 0x10000d67, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 594 | `0x57e334` | **PTRADD** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000783, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x57e334` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x10000d6f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x57e334` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d77, 8), (unique, 0x10000d67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x57e338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 598 | `0x57e33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 599 | `0x57e33c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x57e33c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x57e33c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x57e33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x57e33c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x57e33c` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x57e33c` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000793, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x57e33c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d87, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x57e340` | **CBRANCH** | `` | `(ram, 0x57e614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 608 | `0x57e348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x57e354` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 610 | `0x57e358` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 611 | `0x57e358` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x57e358` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x57e358` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x57e358` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x57e358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x57e358` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x57e35c` | **BRANCH** | `` | `(ram, 0x57e614, 1)` | Unconditional jump to target address |
| 618 | `0x57e364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 619 | `0x57e368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x57e36c` | **CBRANCH** | `` | `(ram, 0x57e3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x57e374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x57e384` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 623 | `0x57e384` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x57e384` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x57e384` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x57e384` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x57e384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x57e384` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x57e388` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 630 | `0x57e38c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x57e390` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 632 | `0x57e398` | **BRANCH** | `` | `(ram, 0x57e3f4, 1)` | Unconditional jump to target address |
| 633 | `0x57e3a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 634 | `0x57e3a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x57e3a4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x57e3a4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x57e3a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x57e3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x57e3a4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x57e3a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 641 | `0x57e3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 642 | `0x57e3ac` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x57e3ac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x57e3ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x57e3ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x57e3ac` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x57e3ac` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x57e3ac` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x57e3ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d97, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x57e3b0` | **CBRANCH** | `` | `(ram, 0x57e610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x57e3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 652 | `0x57e3b8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x57e3b8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x57e3b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x57e3b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x57e3b8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x57e3b8` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x57e3b8` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x100007d3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x57e3b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000da7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x57e3c0` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| 661 | `0x57e3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x57e3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x57e3d8` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 664 | `0x57e3d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x57e3d8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x57e3d8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x57e3d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x57e3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x57e3d8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x57e3dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffec78, 4)` | Direct copy/assignment of a value |
| 671 | `0x57e3e0` | **BRANCH** | `` | `(ram, 0x57e604, 1)` | Unconditional jump to target address |
| 672 | `0x57e3e8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 673 | `0x57e3f4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x59b00, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x57e3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x57e3f4` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x57e3f4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x57e3f4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x57e3f4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x57e3f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x57e3f4` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x57e3f8` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 682 | `0x57e3f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x57e3f8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x57e3f8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x57e3f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x57e3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x57e3f8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x57e404` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7b600, 4)` | P-code operation |
| 689 | `0x57e408` | **CALLOTHER** | `(unique, 0x1000109e, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x459c4000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 690 | `0x57e408` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000109e, 4)` | Type cast without changing bit representation |
| 691 | `0x57e40c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 692 | `0x57e410` | **BRANCH** | `` | `(ram, 0x57e60c, 1)` | Unconditional jump to target address |
| 693 | `0x57e418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 694 | `0x57e418` | **INT_ZEXT** | `(unique, 0x100010ba, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 695 | `0x57e418` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x57e418` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x57e418` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x57e418` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x57e418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x57e418` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x57e418` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010ba, 8)` | Type cast without changing bit representation |
| 702 | `0x57e41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 703 | `0x57e420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 704 | `0x57e420` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x57e420` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x57e420` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x57e420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x57e420` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x57e420` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x57e420` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x57e420` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000db7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x57e424` | **CBRANCH** | `` | `(ram, 0x57e438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x57e428` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 714 | `0x57e42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 715 | `0x57e42c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x57e42c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x57e42c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x57e42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x57e42c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x57e42c` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x57e42c` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000803, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x57e42c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x57e430` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 724 | `0x57e434` | **BRANCH** | `` | `(ram, 0x57e43c, 1)` | Unconditional jump to target address |
| 725 | `0x57e438` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 726 | `0x57e438` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x57e438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x57e438` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x57e438` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x57e438` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x57e438` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x57e438` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x57e43c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x57e43c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x57e43c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 736 | `0x57e43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x57e43c` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x57e43c` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x57e43c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x57e43c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x57e43c` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x57e440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 743 | `0x57e444` | **CBRANCH** | `` | `(ram, 0x57e480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x57e450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 745 | `0x57e450` | **INT_ZEXT** | `(unique, 0x100010c2, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 746 | `0x57e450` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x57e450` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x57e450` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x57e450` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x57e450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x57e450` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x57e450` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010c2, 8)` | Type cast without changing bit representation |
| 753 | `0x57e45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 754 | `0x57e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 755 | `0x57e460` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x57e460` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x57e460` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x57e460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x57e460` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x57e460` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x57e460` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x57e460` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd7, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x57e464` | **CBRANCH** | `` | `(ram, 0x57e480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x57e474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 765 | `0x57e474` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x57e474` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x57e474` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x57e474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x57e474` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x57e474` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x57e474` | **PTRSUB** | `(unique, 0x10000def, 8)` | `(unique, 0x10000843, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x57e474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000def, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x57e47c` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| 774 | `0x57e480` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x57e480` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x57e480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x57e480` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x57e480` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x57e480` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x57e480` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x57e480` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x57e484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 783 | `0x57e484` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x57e484` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x57e484` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x57e484` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x57e484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x57e484` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x57e494` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 790 | `0x57e494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 791 | `0x57e494` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x57e494` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x57e494` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x57e494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x57e494` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x57e494` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x57e494` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x57e494` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000dff, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x57e498` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 800 | `0x57e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 801 | `0x57e49c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x57e49c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x57e49c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x57e49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x57e49c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x57e49c` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x57e49c` | **PTRSUB** | `(unique, 0x10000e17, 8)` | `(unique, 0x1000088b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x57e49c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e17, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x57e4b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 810 | `0x57e4b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x57e4b0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x57e4b0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x57e4b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x57e4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x57e4b0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x57e4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 817 | `0x57e4b4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x57e4b4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x57e4b4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x57e4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x57e4b4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x57e4b4` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x57e4b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000089b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x57e4c4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x983970, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x57e4c8` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 826 | `0x57e4c8` | **PTRADD** | `(unique, 0x100008b3, 8)` | `(unique, 0x1000016b, 8), (register, 0x40c0, 8), (const, 0xf8, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x57e4c8` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x57e4c8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100008bb, 8), (unique, 0xb200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x57e4cc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e37, 8)` | Load value from memory address |
| 830 | `0x57e4cc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 831 | `0x57e4cc` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x57e4cc` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x57e4cc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000e3f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x57e4d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)` | Direct function call |
| 835 | `0x57e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x57e4d0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x57e4d0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x57e4d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x57e4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x57e4d0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x57e4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008db, 8), (register, 0x4000, 4)` | Store value to memory address |
| 842 | `0x57e4dc` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x57e4dc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x57e4dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x57e4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x57e4dc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x57e4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x57e4dc` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x57e4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 850 | `0x57e4e0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x57e4e0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x57e4e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x57e4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x57e4e0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x57e4e0` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x57e4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x57e4e4` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 858 | `0x57e4e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 859 | `0x57e4e8` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x57e4e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x57e4f4` | **CALL** | `` | `(ram, 0x57d054, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 862 | `0x57e4f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x57e4f4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x57e4f4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x57e4f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x57e4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x57e4f4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x57e4f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 869 | `0x57e4f8` | **CBRANCH** | `` | `(ram, 0x57e55c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 870 | `0x57e504` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 871 | `0x57e504` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x57e504` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x57e504` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x57e504` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x57e504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x57e504` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x57e510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 878 | `0x57e510` | **INT_ZEXT** | `(unique, 0x100010a2, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 879 | `0x57e510` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x57e510` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x57e510` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x57e510` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x57e510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x57e510` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x57e510` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010a2, 8)` | Type cast without changing bit representation |
| 886 | `0x57e518` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 887 | `0x57e518` | **CBRANCH** | `` | `(ram, 0x57e584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 888 | `0x57e51c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 889 | `0x57e51c` | **CBRANCH** | `` | `(ram, 0x57e540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 890 | `0x57e524` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 891 | `0x57e524` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x57e524` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x57e524` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x57e524` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x57e524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x57e524` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x57e528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 898 | `0x57e52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 899 | `0x57e52c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x57e52c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x57e52c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x57e52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x57e52c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x57e52c` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x57e52c` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x57e52c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x57e530` | **CBRANCH** | `` | `(ram, 0x57e540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 908 | `0x57e538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 909 | `0x57e538` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x57e538` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x57e538` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x57e538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x57e538` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x57e538` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x57e538` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000913, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x57e538` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e6f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x57e53c` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 918 | `0x57e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x57e540` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x57e540` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x57e540` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x57e540` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x57e540` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x57e540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x57e554` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 926 | `0x57e554` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x57e554` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x57e554` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x57e554` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x57e554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x57e554` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x57e558` | **BRANCH** | `` | `(ram, 0x57e5fc, 1)` | Unconditional jump to target address |
| 933 | `0x57e564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 934 | `0x57e564` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x57e564` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x57e564` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x57e564` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x57e564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x57e564` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x57e568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 941 | `0x57e56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 942 | `0x57e56c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x57e56c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x57e56c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x57e56c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x57e56c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x57e56c` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x57e56c` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x1000092b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x57e56c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e7f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x57e570` | **CBRANCH** | `` | `(ram, 0x57e5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 951 | `0x57e578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 952 | `0x57e578` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x57e578` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x57e578` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x57e578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x57e578` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x57e578` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x57e578` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(unique, 0x1000093b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x57e578` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e8f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x57e580` | **BRANCH** | `` | `(ram, 0x57e5fc, 1)` | Unconditional jump to target address |
| 961 | `0x57e584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 962 | `0x57e584` | **CBRANCH** | `` | `(ram, 0x57e5ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 963 | `0x57e58c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 964 | `0x57e58c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x57e58c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x57e58c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x57e58c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x57e58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x57e58c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x57e590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 971 | `0x57e594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 972 | `0x57e594` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x57e594` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x57e594` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x57e594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x57e594` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x57e594` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x57e594` | **PTRSUB** | `(unique, 0x10000e9f, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x57e594` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e9f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x57e598` | **CBRANCH** | `` | `(ram, 0x57e5ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 981 | `0x57e59c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 982 | `0x57e5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 983 | `0x57e5a0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x57e5a0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x57e5a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x57e5a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x57e5a0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x57e5a0` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x57e5a0` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x1000095b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x57e5a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eaf, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x57e5a4` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 992 | `0x57e5a8` | **BRANCH** | `` | `(ram, 0x57e5b0, 1)` | Unconditional jump to target address |
| 993 | `0x57e5ac` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 994 | `0x57e5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x57e5ac` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x57e5ac` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x57e5ac` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x57e5ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x57e5ac` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x57e5b0` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x57e5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x57e5b0` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x57e5b0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x57e5b0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x57e5b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x57e5b0` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x57e5b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1008 | `0x57e5b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x57e5b8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x57e5b8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x57e5b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x57e5b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x57e5b8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x57e5bc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 1)` | Zero-extend integer to a larger bit-width |
| 1015 | `0x57e5bc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 1)` | Zero-extend integer to a larger bit-width |
| 1016 | `0x57e5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1017 | `0x57e5c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1018 | `0x57e5c8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x57e5c8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x57e5c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x57e5c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x57e5c8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x57e5c8` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x57e5c8` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(unique, 0x1000097b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x57e5c8` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000ebf, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x57e5cc` | **CBRANCH** | `` | `(ram, 0x57e5dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x57e5d4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1028 | `0x57e5d8` | **BRANCH** | `` | `(ram, 0x57e5f0, 1)` | Unconditional jump to target address |
| 1029 | `0x57e5e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (const, 0xffffffff, 8), (register, 0x4008, 1)` | Direct function call |
| 1030 | `0x57e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x57e5e0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x57e5e0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x57e5e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x57e5e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x57e5e0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x57e5e8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1037 | `0x57e5ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1038 | `0x57e5ec` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x57e5ec` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x57e5ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x57e5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x57e5ec` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x57e5f0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x57e5f0` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x57e5f0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x57e5f0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x57e5f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x57e5f0` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x57e5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 1050 | `0x57e5f4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x57e5f4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x57e5f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x57e5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x57e5f4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x57e5f4` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x57e5f4` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(unique, 0x1000099b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x57e5f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ed7, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x57e5fc` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x57e5fc` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x57e5fc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x57e5fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x57e5fc` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x57e600` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xfffda288, 4)` | Direct copy/assignment of a value |
| 1064 | `0x57e604` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer addition |
| 1065 | `0x57e604` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x53700, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x57e604` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x57e604` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x57e604` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x57e604` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x57e604` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x57e608` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 1072 | `0x57e60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1073 | `0x57e60c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x57e60c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x57e60c` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x57e60c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x57e60c` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x57e60c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x57e60c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x57e60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x57e60c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x57e60c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x57e60c` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x57e60c` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x57e60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ab, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x57e610` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1087 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x57e614` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x57e614` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x57e614` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x57e614` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x57e614` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x57e614` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x57e634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1099 | `0x57e634` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 1100 | `0x57e634` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1101 | `0x57e634` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1102 | `0x57e634` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1103 | `0x57e634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1104 | `0x57e634` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 1105 | `0x57e634` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1106 | `0x57e634` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1107 | `0x57e634` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1108 | `0x57e634` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1109 | `0x57e634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1110 | `0x57e634` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 1111 | `0x57e634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1112 | `0x57e634` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1113 | `0x57e634` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1114 | `0x57e634` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1115 | `0x57e634` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1116 | `0x57e634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1117 | `0x57e634` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 1118 | `0x57e634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1119 | `0x57e634` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1120 | `0x57e634` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1121 | `0x57e634` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1122 | `0x57e634` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1123 | `0x57e634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1124 | `0x57e634` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 1125 | `0x57e634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1126 | `0x57e634` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1127 | `0x57e634` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1128 | `0x57e634` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1129 | `0x57e634` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1130 | `0x57e634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1131 | `0x57e634` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 1132 | `0x57e634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSettings | (unique, 0x23700, 8) | ? | — | 1120 | 5244 | 4124 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 133 | 3963 | 3830 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 392 | 588 | 196 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1010 | 4202 | 3192 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 344 | 4015 | 3671 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 72 | 3963 | 3891 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 588 | 4116 | 3528 |
| iVar7 | (unique, 0x10000125, 4) | ? | — | 4048 | 4202 | 154 |
| iVar7 | (unique, 0x10000151, 4) | ? | — | 934 | 4202 | 3268 |
| iVar7 | (unique, 0x1000107f, 4) | ? | — | 4015 | 5673 | 1658 |
| iVar7 | (register, 0x4040, 4) | ? | — | 591 | 4116 | 3525 |
| iVar7 | (register, 0x4040, 4) | ? | — | 916 | 4116 | 3200 |
| iVar7 | (register, 0x4048, 4) | ? | — | 146 | 3963 | 3817 |
| iVar7 | (register, 0x4048, 4) | ? | — | 63 | 2994 | 2931 |
| iVar7 | (register, 0x4050, 4) | ? | — | 4015 | 4048 | 33 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 44 | 4251 | 4207 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4237 | 4238 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4238 | 4239 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 541 | 4239 | 3698 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1515 | 4222 | 2707 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4222 | 4222 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4221 | 4221 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1149 | 4217 | 3068 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4217 | 4249 | 32 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1118 | 4215 | 3097 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4215 | 4215 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4223 | 4251 | 28 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4216 | 4216 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4225 | 4225 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4224 | 4251 | 27 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4224 | 4224 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4218 | 4249 | 31 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1243 | 4247 | 3004 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4247 | 4249 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4219 | 4248 | 29 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4219 | 4248 | 29 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4220 | 4248 | 28 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4220 | 4220 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4226 | 4227 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4227 | 4227 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 638 | 4228 | 3590 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4228 | 4230 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4230 | 4231 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4231 | 4244 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4235 | 4243 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 694 | 4243 | 3549 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4236 | 4243 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4236 | 4236 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4229 | 4229 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4232 | 4244 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 736 | 4242 | 3506 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4242 | 4244 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4233 | 4242 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4233 | 4234 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 4234 | 4234 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 2689 | 2690 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 1181 | 2687 | 1506 |
| this_00 | (register, 0x4000, 8) | ? | — | 1222 | 5684 | 4462 |
| this_00 | (register, 0x4000, 8) | ? | — | 2687 | 2690 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 2687 | 5686 | 2999 |
| this_00 | (register, 0x4000, 8) | ? | — | 2689 | 5685 | 2996 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1222 | 2639 | 1417 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1261 | 2641 | 1380 |
| IVar5 | (register, 0x4000, 4) | ? | — | 628 | 632 | 4 |
| IVar5 | (register, 0x4000, 4) | ? | — | 808 | 820 | 12 |
| IVar5 | (register, 0x4000, 4) | ? | — | 715 | 727 | 12 |
| IVar5 | (register, 0x4000, 4) | ? | — | 741 | 766 | 25 |
| IVar5 | (register, 0x4000, 4) | ? | — | 792 | 802 | 10 |
| IVar5 | (register, 0x4000, 4) | ? | — | 673 | 685 | 12 |
| IVar5 | (register, 0x4000, 4) | ? | — | 538 | 555 | 17 |
| IVar5 | (register, 0x4000, 4) | ? | — | 1181 | 1202 | 21 |
| IVar5 | (register, 0x4000, 4) | ? | — | 1314 | 1326 | 12 |
| BVar4 | (register, 0x4000, 1) | ? | — | 657 | 667 | 10 |
| BVar4 | (register, 0x40a8, 1) | ? | — | 2544 | 4658 | 2114 |
| BVar4 | (register, 0x40a8, 1) | ? | — | 4654 | 4658 | 4 |
| BVar4 | (register, 0x40a8, 1) | ? | — | 4655 | 4658 | 3 |
| BVar4 | (register, 0x40a8, 1) | ? | — | 4656 | 4658 | 2 |
| IVar3 | (register, 0x4000, 1) | ? | — | 596 | 609 | 13 |
| IVar3 | (register, 0x4018, 1) | ? | — | 902 | 4647 | 3745 |
| IVar3 | (register, 0x4018, 1) | ? | — | 4645 | 4647 | 2 |
| IVar3 | (register, 0x4018, 1) | ? | — | 4646 | 4647 | 1 |
| IVar3 | (register, 0x4048, 1) | ? | — | 786 | 4179 | 3393 |
| IVar3 | (register, 0x4048, 1) | ? | — | 4179 | 4181 | 2 |
| IVar3 | (register, 0x4048, 1) | ? | — | 4179 | 4180 | 1 |
| Station | (unique, 0x59b00, 1) | ? | — | 3956 | 3958 | 2 |
| Station | (register, 0x4008, 1) | ? | — | 902 | 3956 | 3054 |
| Station | (register, 0x4008, 1) | ? | — | 39 | 3956 | 3917 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 949 | 1002 | 53 |
| bVar2 | (register, 0x4000, 1) | ? | — | 664 | 2631 | 1967 |
| bVar2 | (register, 0x4000, 1) | ? | — | 529 | 2611 | 2082 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1158 | 2617 | 1459 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 4171 | 5670 | 1499 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 4170 | 4171 | 1 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 4171 | 4173 | 2 |
| cVar1 | (unique, 0x3b500, 1) | ? | — | 123 | 4198 | 4075 |
| cVar1 | (unique, 0x10001083, 1) | ? | — | 4198 | 5674 | 1476 |
| cVar1 | (unique, 0x10001084, 1) | ? | — | 4198 | 5675 | 1477 |
| fVar15 | (unique, 0x10001077, 4) | ? | — | 4006 | 5671 | 1665 |
| fVar15 | (unique, 0x1000107b, 4) | ? | — | 4006 | 5672 | 1666 |
| fVar15 | (register, 0x5000, 4) | ? | — | 296 | 4006 | 3710 |
| fVar15 | (register, 0x5000, 4) | ? | — | 916 | 5681 | 4765 |
| bSkipTrack | (register, 0x4010, 1) | ? | — | 252 | 252 | 0 |
| pIVar14 | (register, 0x40c0, 8) | ? | — | 766 | 5635 | 4869 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 3325 | 5629 | 2304 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 1236 | 3325 | 2089 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 1309 | 3325 | 2016 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 39 | 5557 | 5518 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 1079 | 1094 | 15 |
| iVar12 | (register, 0x4040, 4) | ? | — | 52 | 2880 | 2828 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 356 | 3997 | 3641 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 296 | 3997 | 3701 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 250 | 3997 | 3747 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 1198 | 4128 | 2930 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 4126 | 4128 | 2 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 4127 | 4128 | 1 |
| lVar11 | (register, 0x4048, 8) | ? | — | 3059 | 5622 | 2563 |
| lVar11 | (register, 0x4048, 8) | ? | — | 3058 | 3059 | 1 |
| lVar11 | (register, 0x4048, 8) | ? | — | 933 | 3058 | 2125 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1004 | 3058 | 2054 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1012 | 3059 | 2047 |
| lVar10 | (register, 0x4040, 8) | ? | — | 2991 | 5624 | 2633 |
| lVar10 | (register, 0x4040, 8) | ? | — | 2990 | 2991 | 1 |
| lVar10 | (register, 0x4040, 8) | ? | — | 931 | 2990 | 2059 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1003 | 2990 | 1987 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1014 | 2991 | 1977 |
| pIVar9 | (unique, 0x23700, 8) | ? | — | 1140 | 5484 | 4344 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 268 | 4199 | 3931 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 257 | 5185 | 4928 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 4199 | 5188 | 989 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 367 | 5673 | 5306 |
| iVar8 | (unique, 0x53700, 4) | ? | — | 579 | 4186 | 3607 |
| iVar8 | (register, 0x4040, 4) | ? | — | 584 | 4186 | 3602 |
| iVar8 | (register, 0x4040, 4) | ? | — | 4186 | 4187 | 1 |
| this | (register, 0x4000, 8) | ? | — | 512 | 5665 | 5153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 3 |
| bSkipTrack | typedef Bool8 uchar | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| IVar3 | typedef Int8 char | (register, 0x4000, 1) |
| bVar2 | byte | (register, 0x4000, 1) |
| bVar2 | byte | (register, 0x4000, 1) |
| bVar2 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (unique, 0x10000151, 4) | 0x57e194 | INT_ADD@0x57e190 |
| iVar7 | (register, 0x4040, 4) | 0x57e60c | STORE@0x57e60c |
| iVar7 | (register, 0x4048, 4) | 0x57df9c | INT_MULT@0x57dfac |
| iVar7 | (register, 0x4050, 4) | 0x57e190 | INT_2COMP@0x57e190 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e3f4 | INDIRECT@0x57e3f8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e438 | MULTIEQUAL@0x57e43c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e43c | INDIRECT@0x57e450, MULTIEQUAL@0x57e480 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e480 | INDIRECT@0x57e484 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e540 | INDIRECT@0x57e554 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e5ac | MULTIEQUAL@0x57e5b0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x57e5b0 | INDIRECT@0x57e5b8 |
| this_00 | (register, 0x4000, 8) | 0x57e438 | MULTIEQUAL@0x57e43c |
| this_00 | (register, 0x4000, 8) | 0x57e480 | CALL@0x57e484 |
| this_00 | (register, 0x4000, 8) | 0x57e43c | MULTIEQUAL@0x57e480 |
| BVar4 | (register, 0x40a8, 1) | 0x57e614 | COPY@0x57e634 |
| IVar3 | (register, 0x4018, 1) | 0x57e3f4 | CALL@0x57e3f8 |
| IVar3 | (register, 0x4048, 1) | 0x57e5f0 | STORE@0x57e5f4 |
| Station | (register, 0x4008, 1) | 0x57e3f4 | CALL@0x57e3f8 |
| bVar2 | (register, 0x40a8, 1) | 0x57e5b0 | INT_ZEXT@0x57e5bc, INT_ZEXT@0x57e5bc |
| cVar1 | (unique, 0x3b500, 1) | 0x57df84 | INT_SEXT@0x57df90 |
| fVar15 | (register, 0x5000, 4) | 0x57e01c | TRUNC@0x57e01c |
| lVar13 | (register, 0x40b0, 8) | 0x57e43c | SUBPIECE@0x57e43c, PTRADD@0x57e460, PTRADD@0x57e474 |
| iVar12 | (register, 0x40b0, 4) | 0x57e030 | INT_SLESS@0x57e078, INT_SLESSEQUAL@0x57e090, INT_SUB@0x57e0a4, INT_SLESS@0x57e0a8, INT_... |
| iVar12 | (register, 0x40b0, 4) | 0x57e480 | INT_SEXT@0x57e494, INT_SEXT@0x57e498 |
| lVar11 | (register, 0x4048, 8) | 0x57e194 | PTRADD@0x57e1a4, PTRADD@0x57e1c4, PTRADD@0x57e2c0, PTRADD@0x57e1dc |
| lVar11 | (register, 0x4048, 8) | 0x57e190 | MULTIEQUAL@0x57e194 |
| lVar10 | (register, 0x4040, 8) | 0x57e194 | PTRADD@0x57e310, PTRADD@0x57e320, INT_ADD@0x57e32c, INT_ADD@0x57e334, PTRADD@0x57e288, ... |
| lVar10 | (register, 0x4040, 8) | 0x57e190 | MULTIEQUAL@0x57e194 |
| pIVar9 | (register, 0x4040, 8) | 0x57e030 | PTRADD@0x57e00c |
| iVar8 | (register, 0x4040, 4) | 0x57e604 | INT_ADD@0x57e604 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 481

## Decompiler AST

Nodes: 2344 | Edges: 2343

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57defc | — |
| block_1 | BlockNode | B1 | 0x57df40 | — |
| block_2 | BlockNode | B2 | 0x57df50 | — |
| block_3 | BlockNode | B3 | 0x57df64 | — |
| block_4 | BlockNode | B4 | 0x57df84 | — |
| block_5 | BlockNode | B5 | 0x57df84 | — |
| block_6 | BlockNode | B6 | 0x57df9c | — |
| block_7 | BlockNode | B7 | 0x57dfbc | — |
| block_8 | BlockNode | B8 | 0x57dfc4 | — |
| block_9 | BlockNode | B9 | 0x57e024 | — |
| block_10 | BlockNode | B10 | 0x57dffc | — |
| block_11 | BlockNode | B11 | 0x57e018 | — |
| block_12 | BlockNode | B12 | 0x57e01c | — |
| block_13 | BlockNode | B13 | 0x57e030 | — |
| block_14 | BlockNode | B14 | 0x57e07c | — |
| block_15 | BlockNode | B15 | 0x57e178 | — |
| block_16 | BlockNode | B16 | 0x57e094 | — |
| block_17 | BlockNode | B17 | 0x57e184 | — |
| block_18 | BlockNode | B18 | 0x57e190 | — |
| block_19 | BlockNode | B19 | 0x57e0ac | — |
| block_20 | BlockNode | B20 | 0x57e360 | — |
| block_21 | BlockNode | B21 | 0x57e3e4 | — |
| block_22 | BlockNode | B22 | 0x57e370 | — |
| block_23 | BlockNode | B23 | 0x57e3f4 | — |
| block_24 | BlockNode | B24 | 0x57e0bc | — |
| block_25 | BlockNode | B25 | 0x57e3c4 | — |
| block_26 | BlockNode | B26 | 0x57e0d0 | — |
| block_27 | BlockNode | B27 | 0x57dfbc | — |
| block_28 | BlockNode | B28 | 0x57e0e4 | — |
| block_29 | BlockNode | B29 | 0x57e4a8 | — |
| block_30 | BlockNode | B30 | 0x57e55c | — |
| block_31 | BlockNode | B31 | 0x57e574 | — |
| block_32 | BlockNode | B32 | 0x57e4fc | — |
| block_33 | BlockNode | B33 | 0x57e584 | — |
| block_34 | BlockNode | B34 | 0x57e588 | — |
| block_35 | BlockNode | B35 | 0x57e5ac | — |
| block_36 | BlockNode | B36 | 0x57e59c | — |
| block_37 | BlockNode | B37 | 0x57e5b0 | — |
| block_38 | BlockNode | B38 | 0x57e5dc | — |
| block_39 | BlockNode | B39 | 0x57e5d0 | — |
| block_40 | BlockNode | B40 | 0x57e5f0 | — |
| block_41 | BlockNode | B41 | 0x57e51c | — |
| block_42 | BlockNode | B42 | 0x57e520 | — |
| block_43 | BlockNode | B43 | 0x57e534 | — |
| block_44 | BlockNode | B44 | 0x57e540 | — |
| block_45 | BlockNode | B45 | 0x57e0f4 | — |
| block_46 | BlockNode | B46 | 0x57e11c | — |
| block_47 | BlockNode | B47 | 0x57e130 | — |
| block_48 | BlockNode | B48 | 0x57e5fc | — |
| block_49 | BlockNode | B49 | 0x57e604 | — |
| block_50 | BlockNode | B50 | 0x57e60c | — |
| block_51 | BlockNode | B51 | 0x57e15c | — |
| block_52 | BlockNode | B52 | 0x57e194 | — |
| block_53 | BlockNode | B53 | 0x57e614 | — |
| block_54 | BlockNode | B54 | 0x57e1b4 | — |
| block_55 | BlockNode | B55 | 0x57e304 | — |
| block_56 | BlockNode | B56 | 0x57e344 | — |
| block_57 | BlockNode | B57 | 0x57e2b4 | — |
| block_58 | BlockNode | B58 | 0x57e2e0 | — |
| block_59 | BlockNode | B59 | 0x57e2f0 | — |
| block_60 | BlockNode | B60 | 0x57e2fc | — |
| block_61 | BlockNode | B61 | 0x57e414 | — |
| block_62 | BlockNode | B62 | 0x57e438 | — |
| block_63 | BlockNode | B63 | 0x57e428 | — |
| block_64 | BlockNode | B64 | 0x57e43c | — |
| block_65 | BlockNode | B65 | 0x57e448 | — |
| block_66 | BlockNode | B66 | 0x57e480 | — |
| block_67 | BlockNode | B67 | 0x57e468 | — |
| block_68 | BlockNode | B68 | 0x57e39c | — |
| block_69 | BlockNode | B69 | 0x57e3b4 | — |
| block_70 | BlockNode | B70 | 0x57e27c | — |
| block_71 | BlockNode | B71 | 0x57e230 | — |
| block_72 | BlockNode | B72 | 0x57e1d0 | — |
| block_73 | BlockNode | B73 | 0x57e218 | — |
| block_74 | BlockNode | B74 | 0x57e200 | — |
| block_75 | BlockNode | B75 | 0x57e610 | — |
| block_76 | BlockNode | B76 | 0x57e614 | — |
| stmt_0 | StmtNode | assignment | 0x57df24 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57df2c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffac, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x57df38 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57df38 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57df38 | 4 |
| expr_9 | ExprNode | (unique, 0x100009bf, 8) (unique, 0x1000018b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x57df38 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009bf, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57df3c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x57df3c | 7 |
| expr_15 | ExprNode | None (ram, 0x57dfc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57df3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x57df48 | 9 |
| expr_19 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57df48 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57df48 | 11 |
| expr_23 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x100001ab, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x57df48 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009cf, 8), (const, 0x27, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57df4c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x57df4c | 14 |
| expr_29 | ExprNode | None (ram, 0x57dfc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57df4c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57df5c | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57df5c | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57df60 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x57df60 | 19 |
| expr_39 | ExprNode | None (ram, 0x57df9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57df70 | 20 |
| expr_41 | ExprNode | (unique, 0x7bf00, 1) (ram, 0xcbbc18, 1), (const, 0xff, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57df78 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57df7c | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0xb, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57df80 | 23 |
| expr_47 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10001085, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57df80 | 24 |
| expr_49 | ExprNode | (unique, 0x10001085, 1) (unique, 0x7bf00, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x57df84 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57df84 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 1) (unique, 0x10001083, 1), (unique, 0x10001084, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x57df84 | 27 |
| expr_55 | ExprNode | (unique, 0x10001083, 1) (unique, 0x22f00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57df84 | 28 |
| expr_57 | ExprNode | (unique, 0x10001084, 1) (unique, 0x22f00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57df90 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x3b500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x57df94 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x57df94 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57df94 | 32 |
| expr_65 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0x985cc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57df98 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57df98 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57df9c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x79a00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57dfac | 36 |
| expr_73 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57dfac | 37 |
| expr_75 | ExprNode | (unique, 0x51400, 4) (register, 0x4050, 4), (unique, 0x51200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57dfac | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x57dfb0 | 39 |
| expr_79 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57dfb8 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (const, 0x5, 4), (unique, 0x10001086, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x57dfb8 | 41 |
| expr_83 | ExprNode | None (ram, 0x57dfc4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x57dfb8 | 42 |
| expr_85 | ExprNode | (unique, 0x10001086, 4) (unique, 0x79a00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x57dfd4 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57dfd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57dfd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100009df, 8) (unique, 0x100001cb, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x57dfd4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009df, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x57dfe4 | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57dfe8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (unique, 0x1000108a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57dfe8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000108a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57dff4 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57dff8 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x57dff8 | 52 |
| expr_105 | ExprNode | None (ram, 0x57e024, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x57e000 | 53 |
| expr_107 | ExprNode | (unique, 0x51700, 8) (register, 0x40c0, 8), (const, 0x2c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57e000 | 54 |
| expr_109 | ExprNode | (unique, 0x100001db, 8) (unique, 0x51700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57e000 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57e000 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e3, 8), (unique, 0x100001db, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x57e004 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x57e004 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000108e, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57e004 | 59 |
| expr_119 | ExprNode | (unique, 0x1000108e, 8) (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57e008 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x40b0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57e00c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57e010 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57e014 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57e018 | 64 |
| expr_129 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x57e018 | 65 |
| expr_131 | ExprNode | None (ram, 0x57e01c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x57e018 | 66 |
| expr_133 | ExprNode | (unique, 0x10001077, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57e018 | 67 |
| expr_135 | ExprNode | (unique, 0x1000107b, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x57e01c | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x57e01c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x10001077, 4), (unique, 0x1000107b, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x57e020 | 70 |
| expr_141 | ExprNode | None (ram, 0x57e030, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x57e028 | 71 |
| expr_143 | ExprNode | (unique, 0x51700, 8) (register, 0x40c0, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57e028 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x51700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57e028 | 73 |
| expr_147 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x57e028 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fb, 8), (unique, 0x100001f3, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x57e030 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57e030 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | store | 0x57e040 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ff7, 8), (const, 0x6, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x57e040 | 78 |
| expr_157 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x139, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57e040 | 79 |
| expr_159 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x139, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57e040 | 80 |
| expr_161 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x139, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57e040 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57e040 | 82 |
| expr_165 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x139, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57e040 | 83 |
| expr_167 | ExprNode | (unique, 0x10000fe7, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57e040 | 84 |
| expr_169 | ExprNode | (unique, 0x10000fef, 8) (unique, 0x10000fe7, 8), (const, 0x2c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57e040 | 85 |
| expr_171 | ExprNode | (unique, 0x10000ff7, 8) (unique, 0x10000fef, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x57e040 | 86 |
| expr_173 | ExprNode | (unique, 0x10000fff, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x57e040 | 87 |
| expr_175 | ExprNode | (unique, 0x10001007, 8) (unique, 0x10000fff, 8), (const, 0x2c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57e040 | 88 |
| expr_177 | ExprNode | (unique, 0x1000100f, 8) (unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | store | 0x57e040 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000100f, 8), (const, 0x6, 1) | — | — |
| stmt_180 | StmtNode | store | 0x57e048 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x57e048 | 91 |
| expr_183 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x13d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57e048 | 92 |
| expr_185 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x13d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57e048 | 93 |
| expr_187 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x13d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57e048 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57e048 | 95 |
| expr_191 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x13d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x57e048 | 96 |
| expr_193 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x57e048 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8), (const, 0x33, 8) | — | — |
| stmt_196 | StmtNode | store | 0x57e04c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x57e04c | 99 |
| expr_199 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x140, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57e04c | 100 |
| expr_201 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x140, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57e04c | 101 |
| expr_203 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x140, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57e04c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57e04c | 103 |
| expr_207 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x140, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57e04c | 104 |
| expr_209 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57e04c | 105 |
| expr_211 | ExprNode | (unique, 0x100009ff, 8) (unique, 0x1000022b, 8), (const, 0x33, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57e04c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009ff, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | store | 0x57e050 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x57e050 | 108 |
| expr_217 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x143, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x57e050 | 109 |
| expr_219 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x143, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57e050 | 110 |
| expr_221 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x143, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57e050 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x143, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x57e050 | 112 |
| expr_225 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x143, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x57e050 | 113 |
| expr_227 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x57e050 | 114 |
| expr_229 | ExprNode | (unique, 0x10000a0f, 8) (unique, 0x1000023b, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x57e050 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a0f, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | store | 0x57e054 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x57e054 | 117 |
| expr_235 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x146, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57e054 | 118 |
| expr_237 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x146, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57e054 | 119 |
| expr_239 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x146, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x57e054 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x57e054 | 121 |
| expr_243 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x146, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57e054 | 122 |
| expr_245 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57e054 | 123 |
| expr_247 | ExprNode | (unique, 0x10000a1f, 8) (unique, 0x1000024b, 8), (const, 0x33, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x57e054 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a1f, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | store | 0x57e058 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001027, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | store | 0x57e058 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001057, 8), (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57e058 | 127 |
| expr_255 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x65c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57e058 | 128 |
| expr_257 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x65d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57e058 | 129 |
| expr_259 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x65c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57e058 | 130 |
| expr_261 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x65d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57e058 | 131 |
| expr_263 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x65c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x57e058 | 132 |
| expr_265 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x65d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57e058 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57e058 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57e058 | 135 |
| expr_271 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x65c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57e058 | 136 |
| expr_273 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x65d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x57e058 | 137 |
| expr_275 | ExprNode | (unique, 0x10001017, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57e058 | 138 |
| expr_277 | ExprNode | (unique, 0x1000101f, 8) (unique, 0x10001017, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57e058 | 139 |
| expr_279 | ExprNode | (unique, 0x10001027, 8) (unique, 0x1000101f, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_280 | StmtNode | assignment | 0x57e058 | 140 |
| expr_281 | ExprNode | (unique, 0x1000102f, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57e058 | 141 |
| expr_283 | ExprNode | (unique, 0x10001037, 8) (unique, 0x1000102f, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x57e058 | 142 |
| expr_285 | ExprNode | (unique, 0x1000103f, 8) (unique, 0x10001037, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | store | 0x57e058 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000103f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x57e058 | 144 |
| expr_289 | ExprNode | (unique, 0x10001047, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57e058 | 145 |
| expr_291 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x10001047, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x57e058 | 146 |
| expr_293 | ExprNode | (unique, 0x10001057, 8) (unique, 0x1000104f, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_294 | StmtNode | assignment | 0x57e058 | 147 |
| expr_295 | ExprNode | (unique, 0x1000105f, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x57e058 | 148 |
| expr_297 | ExprNode | (unique, 0x10001067, 8) (unique, 0x1000105f, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x57e058 | 149 |
| expr_299 | ExprNode | (unique, 0x1000106f, 8) (unique, 0x10001067, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_300 | StmtNode | store | 0x57e058 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000106f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_302 | StmtNode | store | 0x57e05c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x57e05c | 152 |
| expr_305 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x14b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57e05c | 153 |
| expr_307 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x14b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x57e05c | 154 |
| expr_309 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x14b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x57e05c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x57e05c | 156 |
| expr_313 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x14b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57e05c | 157 |
| expr_315 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57e05c | 158 |
| expr_317 | ExprNode | (unique, 0x10000a3f, 8) (unique, 0x1000027b, 8), (const, 0x2c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x57e05c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a3f, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | store | 0x57e060 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x57e060 | 161 |
| expr_323 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x14e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57e060 | 162 |
| expr_325 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x14e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57e060 | 163 |
| expr_327 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x14e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57e060 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57e060 | 165 |
| expr_331 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x14e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x57e060 | 166 |
| expr_333 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57e060 | 167 |
| expr_335 | ExprNode | (unique, 0x10000a4f, 8) (unique, 0x1000028b, 8), (const, 0x33, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x57e060 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a4f, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | store | 0x57e064 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57e064 | 170 |
| expr_341 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x150, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x57e064 | 171 |
| expr_343 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x150, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x57e064 | 172 |
| expr_345 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x150, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57e064 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57e064 | 174 |
| expr_349 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x150, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57e064 | 175 |
| expr_351 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57e064 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a5f, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x57e064 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a5f, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | store | 0x57e068 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x57e068 | 179 |
| expr_359 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x153, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57e068 | 180 |
| expr_361 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x153, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57e068 | 181 |
| expr_363 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x153, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57e068 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x153, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57e068 | 183 |
| expr_367 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x153, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x57e068 | 184 |
| expr_369 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x57e068 | 185 |
| expr_371 | ExprNode | (unique, 0x10000a6f, 8) (unique, 0x100002ab, 8), (const, 0x2c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x57e068 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a6f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | store | 0x57e06c | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x57e06c | 188 |
| expr_377 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x156, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57e06c | 189 |
| expr_379 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x156, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57e06c | 190 |
| expr_381 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x156, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57e06c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57e06c | 192 |
| expr_385 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x156, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57e06c | 193 |
| expr_387 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x57e06c | 194 |
| expr_389 | ExprNode | (unique, 0x10000a7f, 8) (unique, 0x100002bb, 8), (const, 0x33, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57e06c | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a7f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x57e070 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001096, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x57e070 | 197 |
| expr_395 | ExprNode | (unique, 0x10001096, 8) (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x57e078 | 198 |
| expr_397 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x57e078 | 199 |
| expr_399 | ExprNode | None (ram, 0x57e15c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_400 | StmtNode | load | 0x57e084 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x57e084 | 201 |
| expr_403 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x57e084 | 202 |
| expr_405 | ExprNode | (unique, 0x10000a8f, 8) (unique, 0x100002db, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x57e084 | 203 |
| expr_407 | ExprNode | (unique, 0x10000a97, 8) (unique, 0x10000a8f, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x57e084 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a97, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x57e088 | 205 |
| expr_411 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57e090 | 206 |
| expr_413 | ExprNode | (unique, 0x2b00, 1) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x57e090 | 207 |
| expr_415 | ExprNode | None (ram, 0x57e178, 1), (unique, 0x2b00, 1) | — | — |
| stmt_416 | StmtNode | load | 0x57e09c | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x57e09c | 209 |
| expr_419 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x57e09c | 210 |
| expr_421 | ExprNode | (unique, 0x10000aa7, 8) (unique, 0x100002fb, 8), (register, 0x40c0, 8), (cons... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57df24 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40c0, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x57df2c | (stack, 0xffffffffffffffac, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffac, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x57df38 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x57df38 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 4 | 0x57df38 | (unique, 0x100009bf, 8) = ptradd((unique, 0x1000018b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x100009bf, 8) | (unique, 0x1000018b, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x57df38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009bf, 8), (const, 0x28, 8) | inferred |
| 6 | 0x57df3c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x57df3c | if ((unique, 0x30c00, 1)) goto (ram, 0x57dfc4, 1) |  | (ram, 0x57dfc4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x57df3c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 9 | 0x57df48 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x57df48 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 11 | 0x57df48 | (unique, 0x100009cf, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100001ab, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x57df48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009cf, 8), (const, 0x27, 8) | inferred |
| 13 | 0x57df4c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4048, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4048, 4) | inferred |
| 14 | 0x57df4c | if ((unique, 0x30c00, 1)) goto (ram, 0x57dfc4, 1) |  | (ram, 0x57dfc4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x57df4c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 16 | 0x57df5c | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 17 | 0x57df5c | (register, 0x4050, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc19, 1) | inferred |
| 18 | 0x57df60 | (unique, 0x30c00, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x57df60 | if ((unique, 0x30c00, 1)) goto (ram, 0x57df9c, 1) |  | (ram, 0x57df9c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x57df70 | (unique, 0x7bf00, 1) = (ram, 0xcbbc18, 1) + (const, 0xff, 1) | (unique, 0x7bf00, 1) | (ram, 0xcbbc18, 1), (const, 0xff, 1) | exact |
| 21 | 0x57df78 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0xff, 1) | exact |
| 22 | 0x57df7c | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0xb, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0xb, 1) | exact |
| 23 | 0x57df80 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10001085, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10001085, 1) | inferred |
| 24 | 0x57df80 | (unique, 0x10001085, 1) = cast((unique, 0x7bf00, 1)) | (unique, 0x10001085, 1) | (unique, 0x7bf00, 1) | inferred |
| 25 | 0x57df84 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 26 | 0x57df84 | (unique, 0x3b500, 1) = phi((unique, 0x10001083, 1), (unique, 0x10001084, 1)) | (unique, 0x3b500, 1) | (unique, 0x10001083, 1), (unique, 0x10001084, 1) | inferred |
| 27 | 0x57df84 | (unique, 0x10001083, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10001083, 1) | (unique, 0x22f00, 1) | inferred |
| 28 | 0x57df84 | (unique, 0x10001084, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10001084, 1) | (unique, 0x22f00, 1) | inferred |
| 29 | 0x57df90 | (register, 0x4050, 8) = int_sext((unique, 0x3b500, 1)) | (register, 0x4050, 8) | (unique, 0x3b500, 1) | inferred |
| 30 | 0x57df94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 31 | 0x57df94 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x57df94 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0x985cc8, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0x985cc8, 8) | inferred |
| 33 | 0x57df98 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | exact |
| 34 | 0x57df98 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 35 | 0x57df9c | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x23d00, 4) | inferred |
| 36 | 0x57dfac | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 37 | 0x57dfac | (unique, 0x51400, 4) = (register, 0x4050, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4050, 4), (unique, 0x51200, 4) | exact |
| 38 | 0x57dfac | (register, 0x4050, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 39 | 0x57dfb0 | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4040, 4) | exact |
| 40 | 0x57dfb8 | (unique, 0x2b00, 1) = int_sless((const, 0x5, 4), (unique, 0x10001086, 4)) | (unique, 0x2b00, 1) | (const, 0x5, 4), (unique, 0x10001086, 4) | inferred |
| 41 | 0x57dfb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x57dfc4, 1) |  | (ram, 0x57dfc4, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x57dfb8 | (unique, 0x10001086, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10001086, 4) | (unique, 0x79a00, 4) | inferred |
| 43 | 0x57dfd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x57dfd4 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 45 | 0x57dfd4 | (unique, 0x100009df, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x100009df, 8) | (unique, 0x100001cb, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x57dfd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100009df, 8), (const, 0x10, 8) | inferred |
| 47 | 0x57dfe4 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 48 | 0x57dfe8 | (register, 0x5020, 4) = int2float((unique, 0x1000108a, 4)) | (register, 0x5020, 4) | (unique, 0x1000108a, 4) | inferred |
| 49 | 0x57dfe8 | (unique, 0x1000108a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000108a, 4) | (unique, 0x79a00, 4) | inferred |
| 50 | 0x57dff4 | (register, 0x40b0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b0, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x57dff8 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 52 | 0x57dff8 | if ((unique, 0x31500, 1)) goto (ram, 0x57e024, 1) |  | (ram, 0x57e024, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x57e000 | (unique, 0x51700, 8) = int_mult((register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x51700, 8) | (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 54 | 0x57e000 | (unique, 0x100001db, 8) = (unique, 0x51700, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001db, 8) | (unique, 0x51700, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 55 | 0x57e000 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x57e000 | (register, 0x4040, 8) = ptradd((unique, 0x100001e3, 8), (unique, 0x100001db, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100001e3, 8), (unique, 0x100001db, 8), (const, 0x1, 8) | inferred |
| 57 | 0x57e004 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8) | inferred |
| 58 | 0x57e004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000108e, 8) | exact |
| 59 | 0x57e004 | (unique, 0x1000108e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000108e, 8) | (unique, 0xc000, 8) | inferred |
| 60 | 0x57e008 | (register, 0x5000, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5000, 4) | (register, 0x40b0, 4) | inferred |
| 61 | 0x57e00c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x100, 8), (const, 0x1, 8) | inferred |
| 62 | 0x57e010 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 63 | 0x57e014 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x57e018 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x57e018 | if ((unique, 0x177b00, 1)) goto (ram, 0x57e01c, 1) |  | (ram, 0x57e01c, 1), (unique, 0x177b00, 1) | inferred |
| 66 | 0x57e018 | (unique, 0x10001077, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001077, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x57e018 | (unique, 0x1000107b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000107b, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x57e01c | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x57e01c | (register, 0x5000, 4) = phi((unique, 0x10001077, 4), (unique, 0x1000107b, 4)) | (register, 0x5000, 4) | (unique, 0x10001077, 4), (unique, 0x1000107b, 4) | inferred |
| 70 | 0x57e020 | branch((ram, 0x57e030, 1)) |  | (ram, 0x57e030, 1) | inferred |
| 71 | 0x57e028 | (unique, 0x51700, 8) = int_mult((register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x51700, 8) | (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x57e028 | (unique, 0x100001f3, 8) = (unique, 0x51700, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001f3, 8) | (unique, 0x51700, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 73 | 0x57e028 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x57e028 | (register, 0x4040, 8) = ptradd((unique, 0x100001fb, 8), (unique, 0x100001f3, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100001fb, 8), (unique, 0x100001f3, 8), (const, 0x1, 8) | inferred |
| 75 | 0x57e030 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 76 | 0x57e030 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x57e040 | *((unique, 0x10000ff7, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ff7, 8), (const, 0x6, 1) | exact |
| 78 | 0x57e040 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x139, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x139, 4) | inferred |
| 79 | 0x57e040 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x139, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x139, 4) | inferred |
| 80 | 0x57e040 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x139, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x139, 4) | inferred |
| 81 | 0x57e040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 82 | 0x57e040 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x139, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x139, 4) | inferred |
| 83 | 0x57e040 | (unique, 0x10000fe7, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000fe7, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 84 | 0x57e040 | (unique, 0x10000fef, 8) = ptrsub((unique, 0x10000fe7, 8), (const, 0x2c, 8)) | (unique, 0x10000fef, 8) | (unique, 0x10000fe7, 8), (const, 0x2c, 8) | inferred |
| 85 | 0x57e040 | (unique, 0x10000ff7, 8) = ptradd((unique, 0x10000fef, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000ff7, 8) | (unique, 0x10000fef, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 86 | 0x57e040 | (unique, 0x10000fff, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000fff, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 87 | 0x57e040 | (unique, 0x10001007, 8) = ptrsub((unique, 0x10000fff, 8), (const, 0x2c, 8)) | (unique, 0x10001007, 8) | (unique, 0x10000fff, 8), (const, 0x2c, 8) | inferred |
| 88 | 0x57e040 | (unique, 0x1000100f, 8) = ptradd((unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000100f, 8) | (unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 89 | 0x57e040 | *((unique, 0x1000100f, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x1000100f, 8), (const, 0x6, 1) | exact |
| 90 | 0x57e048 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 91 | 0x57e048 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x13d, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x13d, 4) | inferred |
| 92 | 0x57e048 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x13d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x13d, 4) | inferred |
| 93 | 0x57e048 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x13d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x13d, 4) | inferred |
| 94 | 0x57e048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 95 | 0x57e048 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x13d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x13d, 4) | inferred |
| 96 | 0x57e048 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 97 | 0x57e048 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8), (const, 0x33, 8) | inferred |
| 98 | 0x57e04c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 99 | 0x57e04c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x140, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x140, 4) | inferred |
| 100 | 0x57e04c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x140, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x140, 4) | inferred |
| 101 | 0x57e04c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x140, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x140, 4) | inferred |
| 102 | 0x57e04c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 103 | 0x57e04c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x140, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x140, 4) | inferred |
| 104 | 0x57e04c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 105 | 0x57e04c | (unique, 0x100009ff, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x33, 8)) | (unique, 0x100009ff, 8) | (unique, 0x1000022b, 8), (const, 0x33, 8) | inferred |
| 106 | 0x57e04c | (unique, 0xbc00, 8) = ptradd((unique, 0x100009ff, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009ff, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 107 | 0x57e050 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 108 | 0x57e050 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x143, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x143, 4) | inferred |
| 109 | 0x57e050 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x143, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x143, 4) | inferred |
| 110 | 0x57e050 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x143, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x143, 4) | inferred |
| 111 | 0x57e050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 112 | 0x57e050 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x143, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x143, 4) | inferred |
| 113 | 0x57e050 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 114 | 0x57e050 | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x2c, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x1000023b, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x57e050 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a0f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a0f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 116 | 0x57e054 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 117 | 0x57e054 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x146, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x146, 4) | inferred |
| 118 | 0x57e054 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x146, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x146, 4) | inferred |
| 119 | 0x57e054 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x146, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x146, 4) | inferred |
| 120 | 0x57e054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 121 | 0x57e054 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x146, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x146, 4) | inferred |
| 122 | 0x57e054 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 123 | 0x57e054 | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x33, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x1000024b, 8), (const, 0x33, 8) | inferred |
| 124 | 0x57e054 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a1f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a1f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 125 | 0x57e058 | *((unique, 0x10001027, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001027, 8), (const, 0xffffffff, 4) | exact |
| 126 | 0x57e058 | *((unique, 0x10001057, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001057, 8), (const, 0xffffffff, 4) | exact |
| 127 | 0x57e058 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x65c, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x65c, 4) | inferred |
| 128 | 0x57e058 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x65d, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x65d, 4) | inferred |
| 129 | 0x57e058 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x65c, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x65c, 4) | inferred |
| 130 | 0x57e058 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x65d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x65d, 4) | inferred |
| 131 | 0x57e058 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x65c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x65c, 4) | inferred |
| 132 | 0x57e058 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x65d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x65d, 4) | inferred |
| 133 | 0x57e058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65c, 4) | inferred |
| 134 | 0x57e058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65d, 4) | inferred |
| 135 | 0x57e058 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x65c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x65c, 4) | inferred |
| 136 | 0x57e058 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x65d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x65d, 4) | inferred |
| 137 | 0x57e058 | (unique, 0x10001017, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001017, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 138 | 0x57e058 | (unique, 0x1000101f, 8) = ptrsub((unique, 0x10001017, 8), (const, 0x0, 8)) | (unique, 0x1000101f, 8) | (unique, 0x10001017, 8), (const, 0x0, 8) | inferred |
| 139 | 0x57e058 | (unique, 0x10001027, 8) = ptradd((unique, 0x1000101f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10001027, 8) | (unique, 0x1000101f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 140 | 0x57e058 | (unique, 0x1000102f, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000102f, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 141 | 0x57e058 | (unique, 0x10001037, 8) = ptrsub((unique, 0x1000102f, 8), (const, 0x0, 8)) | (unique, 0x10001037, 8) | (unique, 0x1000102f, 8), (const, 0x0, 8) | inferred |
| 142 | 0x57e058 | (unique, 0x1000103f, 8) = ptradd((unique, 0x10001037, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000103f, 8) | (unique, 0x10001037, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 143 | 0x57e058 | *((unique, 0x1000103f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000103f, 8), (const, 0xffffffff, 4) | exact |
| 144 | 0x57e058 | (unique, 0x10001047, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10001047, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 145 | 0x57e058 | (unique, 0x1000104f, 8) = ptrsub((unique, 0x10001047, 8), (const, 0x0, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10001047, 8), (const, 0x0, 8) | inferred |
| 146 | 0x57e058 | (unique, 0x10001057, 8) = ptradd((unique, 0x1000104f, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10001057, 8) | (unique, 0x1000104f, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 147 | 0x57e058 | (unique, 0x1000105f, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000105f, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 148 | 0x57e058 | (unique, 0x10001067, 8) = ptrsub((unique, 0x1000105f, 8), (const, 0x0, 8)) | (unique, 0x10001067, 8) | (unique, 0x1000105f, 8), (const, 0x0, 8) | inferred |
| 149 | 0x57e058 | (unique, 0x1000106f, 8) = ptradd((unique, 0x10001067, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10001067, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 150 | 0x57e058 | *((unique, 0x1000106f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000106f, 8), (const, 0xffffffff, 4) | exact |
| 151 | 0x57e05c | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 152 | 0x57e05c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x14b, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x14b, 4) | inferred |
| 153 | 0x57e05c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x14b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x14b, 4) | inferred |
| 154 | 0x57e05c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x14b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x14b, 4) | inferred |
| 155 | 0x57e05c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 156 | 0x57e05c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x14b, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x14b, 4) | inferred |
| 157 | 0x57e05c | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 158 | 0x57e05c | (unique, 0x10000a3f, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x2c, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x1000027b, 8), (const, 0x2c, 8) | inferred |
| 159 | 0x57e05c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a3f, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a3f, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 160 | 0x57e060 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 161 | 0x57e060 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x14e, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x14e, 4) | inferred |
| 162 | 0x57e060 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x14e, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x14e, 4) | inferred |
| 163 | 0x57e060 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x14e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x14e, 4) | inferred |
| 164 | 0x57e060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 165 | 0x57e060 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x14e, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x14e, 4) | inferred |
| 166 | 0x57e060 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 167 | 0x57e060 | (unique, 0x10000a4f, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x33, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x1000028b, 8), (const, 0x33, 8) | inferred |
| 168 | 0x57e060 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a4f, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a4f, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 169 | 0x57e064 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 170 | 0x57e064 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x150, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x150, 4) | inferred |
| 171 | 0x57e064 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x150, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x150, 4) | inferred |
| 172 | 0x57e064 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x150, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x150, 4) | inferred |
| 173 | 0x57e064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 174 | 0x57e064 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x150, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x150, 4) | inferred |
| 175 | 0x57e064 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 176 | 0x57e064 | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 177 | 0x57e064 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a5f, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5f, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 178 | 0x57e068 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 179 | 0x57e068 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x153, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x153, 4) | inferred |
| 180 | 0x57e068 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x153, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x153, 4) | inferred |
| 181 | 0x57e068 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x153, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x153, 4) | inferred |
| 182 | 0x57e068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 183 | 0x57e068 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x153, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x153, 4) | inferred |
| 184 | 0x57e068 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 185 | 0x57e068 | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x2c, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x100002ab, 8), (const, 0x2c, 8) | inferred |
| 186 | 0x57e068 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a6f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a6f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 187 | 0x57e06c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 188 | 0x57e06c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x156, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x156, 4) | inferred |
| 189 | 0x57e06c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x156, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x156, 4) | inferred |
| 190 | 0x57e06c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x156, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x156, 4) | inferred |
| 191 | 0x57e06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 192 | 0x57e06c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x156, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x156, 4) | inferred |
| 193 | 0x57e06c | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 194 | 0x57e06c | (unique, 0x10000a7f, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x33, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x100002bb, 8), (const, 0x33, 8) | inferred |
| 195 | 0x57e06c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a7f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a7f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 196 | 0x57e070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001096, 8) | exact |
| 197 | 0x57e070 | (unique, 0x10001096, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001096, 8) | (register, 0x4040, 8) | inferred |
| 198 | 0x57e078 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 199 | 0x57e078 | if ((unique, 0x2b00, 1)) goto (ram, 0x57e15c, 1) |  | (ram, 0x57e15c, 1), (unique, 0x2b00, 1) | inferred |
| 200 | 0x57e084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x57e084 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 202 | 0x57e084 | (unique, 0x10000a8f, 8) = ptradd((unique, 0x100002db, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x100002db, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 203 | 0x57e084 | (unique, 0x10000a97, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x0, 8)) | (unique, 0x10000a97, 8) | (unique, 0x10000a8f, 8), (const, 0x0, 8) | inferred |
| 204 | 0x57e084 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a97, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a97, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 205 | 0x57e088 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 206 | 0x57e090 | (unique, 0x2b00, 1) = int_slessequal((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 207 | 0x57e090 | if ((unique, 0x2b00, 1)) goto (ram, 0x57e178, 1) |  | (ram, 0x57e178, 1), (unique, 0x2b00, 1) | inferred |
| 208 | 0x57e09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x57e09c | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 210 | 0x57e09c | (unique, 0x10000aa7, 8) = ptradd((unique, 0x100002fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x100002fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 211 | 0x57e09c | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x10000aa7, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000aa7, 8), (const, 0x0, 8) | inferred |
| 212 | 0x57e09c | (unique, 0xc000, 8) = ptradd((unique, 0x10000aaf, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aaf, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 213 | 0x57e0a0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | exact |
| 214 | 0x57e0a4 | (unique, 0x7b600, 4) = (register, 0x40b0, 4) - (unique, 0x23d00, 4) | (unique, 0x7b600, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | exact |
| 215 | 0x57e0a4 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 216 | 0x57e0a8 | (unique, 0x2900, 1) = int_sless((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (unique, 0x2900, 1) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 217 | 0x57e0a8 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 218 | 0x57e0a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x57e184, 1) |  | (ram, 0x57e184, 1), (unique, 0x2b00, 1) | inferred |
| 219 | 0x57e0b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0x1b58, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0x1b58, 4) | exact |
| 220 | 0x57e0b8 | (unique, 0x2b00, 1) = int_sless((unique, 0x23d00, 4), (register, 0x40b0, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (register, 0x40b0, 4) | inferred |
| 221 | 0x57e0b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x57e360, 1) |  | (ram, 0x57e360, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x57e0c4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0x25d78, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0x25d78, 4) | exact |
| 223 | 0x57e0cc | (unique, 0x2b00, 1) = int_sless((unique, 0x23d00, 4), (register, 0x40b0, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (register, 0x40b0, 4) | inferred |
| 224 | 0x57e0cc | if ((unique, 0x2b00, 1)) goto (ram, 0x57e3c4, 1) |  | (ram, 0x57e3c4, 1), (unique, 0x2b00, 1) | inferred |
| 225 | 0x57e0d8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0x27100, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0x27100, 4) | exact |
| 226 | 0x57e0e0 | (unique, 0x2800, 1) = int_sless((unique, 0x23d00, 4), (register, 0x40b0, 4)) | (unique, 0x2800, 1) | (unique, 0x23d00, 4), (register, 0x40b0, 4) | inferred |
| 227 | 0x57e0e0 | if ((unique, 0x2800, 1)) goto (ram, 0x57dfbc, 1) |  | (ram, 0x57dfbc, 1), (unique, 0x2800, 1) | inferred |
| 228 | 0x57e0e8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 229 | 0x57e0ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 230 | 0x57e0f0 | if ((register, 0x108, 1)) goto (ram, 0x57e4a8, 1) |  | (ram, 0x57e4a8, 1), (register, 0x108, 1) | inferred |
| 231 | 0x57e0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 232 | 0x57e108 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (const, 0xc, 1), (unique, 0x23700, 8), (const, 0x4, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique... | inferred |
| 233 | 0x57e108 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x200, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x200, 4) | inferred |
| 234 | 0x57e108 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x200, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x200, 4) | inferred |
| 235 | 0x57e108 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x200, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x200, 4) | inferred |
| 236 | 0x57e108 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x200, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x200, 4) | inferred |
| 237 | 0x57e108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 238 | 0x57e108 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x200, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x200, 4) | inferred |
| 239 | 0x57e118 | (unique, 0x31300, 1) = int_equal((ram, 0xd1dec0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd1dec0, 1), (const, 0x0, 1) | inferred |
| 240 | 0x57e118 | if ((unique, 0x31300, 1)) goto (ram, 0x57e5fc, 1) |  | (ram, 0x57e5fc, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x57e124 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3e2e147b, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3e2e147b, 4) | inferred |
| 242 | 0x57e124 | (unique, 0x100010aa, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100010aa, 8) | (register, 0x4000, 1) | inferred |
| 243 | 0x57e124 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x211, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x211, 4) | inferred |
| 244 | 0x57e124 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x211, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x211, 4) | inferred |
| 245 | 0x57e124 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x211, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x211, 4) | inferred |
| 246 | 0x57e124 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x211, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x211, 4) | inferred |
| 247 | 0x57e124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x211, 4) | inferred |
| 248 | 0x57e124 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x211, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x211, 4) | inferred |
| 249 | 0x57e124 | (register, 0x4000, 8) = cast((unique, 0x100010aa, 8)) | (register, 0x4000, 8) | (unique, 0x100010aa, 8) | inferred |
| 250 | 0x57e12c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 251 | 0x57e12c | if ((unique, 0x31500, 1)) goto (ram, 0x57e5fc, 1) |  | (ram, 0x57e5fc, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x57e134 | (register, 0x4000, 4) = (ram, 0x57f954, 8)((register, 0x4000, 8), (const, 0xc, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1) | inferred |
| 253 | 0x57e134 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x21a, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x21a, 4) | inferred |
| 254 | 0x57e134 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x21a, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x21a, 4) | inferred |
| 255 | 0x57e134 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x21a, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x21a, 4) | inferred |
| 256 | 0x57e134 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x21a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x21a, 4) | inferred |
| 257 | 0x57e134 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21a, 4) | inferred |
| 258 | 0x57e134 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x21a, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x21a, 4) | inferred |
| 259 | 0x57e138 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffac, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffac, 1) | inferred |
| 260 | 0x57e144 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 261 | 0x57e144 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x22b, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x22b, 4) | inferred |
| 262 | 0x57e144 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x22b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x22b, 4) | inferred |
| 263 | 0x57e144 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x22b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x22b, 4) | inferred |
| 264 | 0x57e144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 265 | 0x57e144 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x22b, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x22b, 4) | inferred |
| 266 | 0x57e144 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 267 | 0x57e144 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 268 | 0x57e144 | (unique, 0xe300, 8) = ptradd((unique, 0x10000abf, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000abf, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 269 | 0x57e150 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 270 | 0x57e150 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x23c, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x23c, 4) | inferred |
| 271 | 0x57e150 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x23c, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x23c, 4) | inferred |
| 272 | 0x57e150 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x23c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x23c, 4) | inferred |
| 273 | 0x57e150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 274 | 0x57e150 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x23c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x23c, 4) | inferred |
| 275 | 0x57e150 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 276 | 0x57e150 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x2c, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x10000353, 8), (const, 0x2c, 8) | inferred |
| 277 | 0x57e150 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ad7, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ad7, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 278 | 0x57e158 | branch((ram, 0x57e5fc, 1)) |  | (ram, 0x57e5fc, 1) | inferred |
| 279 | 0x57e164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x57e164 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 281 | 0x57e164 | (unique, 0x10000ae7, 8) = ptradd((unique, 0x10000373, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000373, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 282 | 0x57e164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae7, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae7, 8), (const, 0x14, 8) | inferred |
| 283 | 0x57e168 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x57e16c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x57e174 | branch((ram, 0x57e194, 1)) |  | (ram, 0x57e194, 1) | inferred |
| 286 | 0x57e178 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 287 | 0x57e17c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 288 | 0x57e180 | branch((ram, 0x57e190, 1)) |  | (ram, 0x57e190, 1) | inferred |
| 289 | 0x57e184 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 290 | 0x57e18c | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 291 | 0x57e18c | (unique, 0x1000107f, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000107f, 4) | (unique, 0x23d00, 4) | inferred |
| 292 | 0x57e190 | (register, 0x4050, 4) = (register, 0x40b0, 4) + (unique, 0x10000151, 4) | (register, 0x4050, 4) | (register, 0x40b0, 4), (unique, 0x10000151, 4) | exact |
| 293 | 0x57e190 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 294 | 0x57e190 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 295 | 0x57e190 | (register, 0x4050, 4) = phi((unique, 0x1000107f, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x1000107f, 4), (unique, 0x48f00, 4) | inferred |
| 296 | 0x57e190 | (unique, 0x10000125, 4) = int_2comp((register, 0x4050, 4)) | (unique, 0x10000125, 4) | (register, 0x4050, 4) | inferred |
| 297 | 0x57e194 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 298 | 0x57e194 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 299 | 0x57e194 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 300 | 0x57e194 | (unique, 0x10000151, 4) = phi((unique, 0x10000125, 4), (unique, 0x48f00, 4)) | (unique, 0x10000151, 4) | (unique, 0x10000125, 4), (unique, 0x48f00, 4) | inferred |
| 301 | 0x57e194 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x3a9, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x3a9, 4) | inferred |
| 302 | 0x57e194 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x3a9, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x3a9, 4) | inferred |
| 303 | 0x57e194 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x3a9, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x3a9, 4) | inferred |
| 304 | 0x57e194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a9, 4) | inferred |
| 305 | 0x57e194 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x3a9, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x3a9, 4) | inferred |
| 306 | 0x57e194 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 307 | 0x57e194 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000383, 8), (const, 0x1c, 8) | inferred |
| 308 | 0x57e1a4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x57e1a4 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 310 | 0x57e1a4 | (unique, 0x10000aff, 8) = ptradd((unique, 0x100003b3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000aff, 8) | (unique, 0x100003b3, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 311 | 0x57e1a4 | (unique, 0x10000b07, 8) = ptrsub((unique, 0x10000aff, 8), (const, 0x24, 8)) | (unique, 0x10000b07, 8) | (unique, 0x10000aff, 8), (const, 0x24, 8) | inferred |
| 312 | 0x57e1a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000b07, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b07, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 313 | 0x57e1a8 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 314 | 0x57e1b0 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x4ab00, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x4ab00, 1) | inferred |
| 315 | 0x57e1b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x57e614, 1) |  | (ram, 0x57e614, 1), (unique, 0x1d00, 1) | inferred |
| 316 | 0x57e1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 317 | 0x57e1c4 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 318 | 0x57e1c4 | (unique, 0x10000b17, 8) = ptradd((unique, 0x100003d3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000b17, 8) | (unique, 0x100003d3, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 319 | 0x57e1c4 | (unique, 0x10000b1f, 8) = ptrsub((unique, 0x10000b17, 8), (const, 0x24, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x10000b17, 8), (const, 0x24, 8) | inferred |
| 320 | 0x57e1c4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000b1f, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b1f, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 321 | 0x57e1cc | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 322 | 0x57e1dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x57e1dc | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 324 | 0x57e1dc | (unique, 0x10000b2f, 8) = ptradd((unique, 0x100003fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000b2f, 8) | (unique, 0x100003fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 325 | 0x57e1dc | (unique, 0x10000b37, 8) = ptrsub((unique, 0x10000b2f, 8), (const, 0x18, 8)) | (unique, 0x10000b37, 8) | (unique, 0x10000b2f, 8), (const, 0x18, 8) | inferred |
| 326 | 0x57e1dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000b37, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b37, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 327 | 0x57e1e4 | *((unique, 0x10000413, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48f00, 4) | exact |
| 328 | 0x57e1e4 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5d6, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5d6, 4) | inferred |
| 329 | 0x57e1e4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5d6, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5d6, 4) | inferred |
| 330 | 0x57e1e4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5d6, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5d6, 4) | inferred |
| 331 | 0x57e1e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d6, 4) | inferred |
| 332 | 0x57e1e4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5d6, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5d6, 4) | inferred |
| 333 | 0x57e1e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 334 | 0x57e1e4 | (unique, 0x10000413, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x57e1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 336 | 0x57e1f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 337 | 0x57e1f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 338 | 0x57e1f4 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5e8, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5e8, 4) | inferred |
| 339 | 0x57e1f4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5e8, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5e8, 4) | inferred |
| 340 | 0x57e1f4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5e8, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5e8, 4) | inferred |
| 341 | 0x57e1f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e8, 4) | inferred |
| 342 | 0x57e1f4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5e8, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5e8, 4) | inferred |
| 343 | 0x57e1f4 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 344 | 0x57e1f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0x2c, 8) | inferred |
| 345 | 0x57e1f8 | (stack, 0xffffffffffffffac, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffac, 1) | (const, 0x1, 1) | inferred |
| 346 | 0x57e1fc | if ((register, 0x108, 1)) goto (ram, 0x57e218, 1) |  | (ram, 0x57e218, 1), (register, 0x108, 1) | inferred |
| 347 | 0x57e204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 348 | 0x57e210 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (const, 0xc, 1), (unique, 0x23700, 8), (const, 0x4, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique... | inferred |
| 349 | 0x57e210 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x5fb, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x5fb, 4) | inferred |
| 350 | 0x57e210 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5fb, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5fb, 4) | inferred |
| 351 | 0x57e210 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5fb, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5fb, 4) | inferred |
| 352 | 0x57e210 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5fb, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5fb, 4) | inferred |
| 353 | 0x57e210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5fb, 4) | inferred |
| 354 | 0x57e210 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5fb, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5fb, 4) | inferred |
| 355 | 0x57e214 | branch((ram, 0x57e610, 1)) |  | (ram, 0x57e610, 1) | inferred |
| 356 | 0x57e218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 357 | 0x57e228 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (unique, 0x23700, 8), (const, 0x3, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 358 | 0x57e228 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x60a, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x60a, 4) | inferred |
| 359 | 0x57e228 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x60a, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x60a, 4) | inferred |
| 360 | 0x57e228 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x60a, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x60a, 4) | inferred |
| 361 | 0x57e228 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x60a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x60a, 4) | inferred |
| 362 | 0x57e228 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60a, 4) | inferred |
| 363 | 0x57e228 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x60a, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x60a, 4) | inferred |
| 364 | 0x57e22c | branch((ram, 0x57e610, 1)) |  | (ram, 0x57e610, 1) | inferred |
| 365 | 0x57e23c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 366 | 0x57e23c | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 367 | 0x57e23c | (unique, 0x10000b4f, 8) = ptradd((unique, 0x1000047b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000b4f, 8) | (unique, 0x1000047b, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 368 | 0x57e23c | (unique, 0x10000b57, 8) = ptrsub((unique, 0x10000b4f, 8), (const, 0x18, 8)) | (unique, 0x10000b57, 8) | (unique, 0x10000b4f, 8), (const, 0x18, 8) | inferred |
| 369 | 0x57e23c | (unique, 0xe300, 8) = ptradd((unique, 0x10000b57, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b57, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 370 | 0x57e248 | *((unique, 0x100004ab, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x49a00, 4) | exact |
| 371 | 0x57e248 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x592, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x592, 4) | inferred |
| 372 | 0x57e248 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x592, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x592, 4) | inferred |
| 373 | 0x57e248 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x592, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x592, 4) | inferred |
| 374 | 0x57e248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x592, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x592, 4) | inferred |
| 375 | 0x57e248 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x592, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x592, 4) | inferred |
| 376 | 0x57e248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 377 | 0x57e248 | (unique, 0x100004ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x57e24c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 379 | 0x57e24c | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 380 | 0x57e24c | (unique, 0x10000b67, 8) = ptradd((unique, 0x100004bb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000b67, 8) | (unique, 0x100004bb, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 381 | 0x57e24c | (unique, 0x10000b6f, 8) = ptrsub((unique, 0x10000b67, 8), (const, 0x24, 8)) | (unique, 0x10000b6f, 8) | (unique, 0x10000b67, 8), (const, 0x24, 8) | inferred |
| 382 | 0x57e24c | (unique, 0xe300, 8) = ptradd((unique, 0x10000b6f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b6f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 383 | 0x57e254 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 384 | 0x57e254 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5a2, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5a2, 4) | inferred |
| 385 | 0x57e254 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5a2, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5a2, 4) | inferred |
| 386 | 0x57e254 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5a2, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5a2, 4) | inferred |
| 387 | 0x57e254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a2, 4) | inferred |
| 388 | 0x57e254 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5a2, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5a2, 4) | inferred |
| 389 | 0x57e254 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 390 | 0x57e254 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cb, 8), (const, 0x2c, 8) | inferred |
| 391 | 0x57e258 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 392 | 0x57e258 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 393 | 0x57e258 | (unique, 0x10000b8f, 8) = ptradd((unique, 0x100004eb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x100004eb, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 394 | 0x57e258 | (unique, 0x10000b97, 8) = ptrsub((unique, 0x10000b8f, 8), (const, 0x18, 8)) | (unique, 0x10000b97, 8) | (unique, 0x10000b8f, 8), (const, 0x18, 8) | inferred |
| 395 | 0x57e258 | (unique, 0x10000f27, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000f27, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 396 | 0x57e258 | (unique, 0xe300, 8) = ptradd((unique, 0x10000b97, 8), (unique, 0x10000f27, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b97, 8), (unique, 0x10000f27, 8), (const, 0x4, 8) | inferred |
| 397 | 0x57e25c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 398 | 0x57e25c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5aa, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5aa, 4) | inferred |
| 399 | 0x57e25c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5aa, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5aa, 4) | inferred |
| 400 | 0x57e25c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5aa, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5aa, 4) | inferred |
| 401 | 0x57e25c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5aa, 4) | inferred |
| 402 | 0x57e25c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5aa, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5aa, 4) | inferred |
| 403 | 0x57e25c | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 404 | 0x57e25c | (unique, 0x10000ba7, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 405 | 0x57e25c | (unique, 0xc000, 8) = ptradd((unique, 0x10000ba7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ba7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 406 | 0x57e260 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x57e260 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 408 | 0x57e260 | (unique, 0x10000bb7, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000bb7, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 409 | 0x57e260 | (unique, 0x10000bbf, 8) = ptradd((unique, 0x10000513, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x10000513, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 410 | 0x57e260 | (unique, 0x10000bc7, 8) = ptrsub((unique, 0x10000bbf, 8), (const, 0x24, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x10000bbf, 8), (const, 0x24, 8) | inferred |
| 411 | 0x57e260 | (unique, 0xe300, 8) = ptradd((unique, 0x10000bc7, 8), (unique, 0x10000bb7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bc7, 8), (unique, 0x10000bb7, 8), (const, 0x1, 8) | inferred |
| 412 | 0x57e264 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 413 | 0x57e264 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5b3, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5b3, 4) | inferred |
| 414 | 0x57e264 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5b3, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5b3, 4) | inferred |
| 415 | 0x57e264 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5b3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5b3, 4) | inferred |
| 416 | 0x57e264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b3, 4) | inferred |
| 417 | 0x57e264 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5b3, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5b3, 4) | inferred |
| 418 | 0x57e264 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 419 | 0x57e264 | (unique, 0x10000bd7, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x2c, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x10000523, 8), (const, 0x2c, 8) | inferred |
| 420 | 0x57e264 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000bd7, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bd7, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 421 | 0x57e268 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x57e268 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 423 | 0x57e268 | (unique, 0x10000bef, 8) = ptradd((unique, 0x10000543, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000bef, 8) | (unique, 0x10000543, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 424 | 0x57e268 | (unique, 0x10000bf7, 8) = ptrsub((unique, 0x10000bef, 8), (const, 0x18, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x10000bef, 8), (const, 0x18, 8) | inferred |
| 425 | 0x57e268 | (unique, 0x10000f3f, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000f3f, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 426 | 0x57e268 | (unique, 0xe300, 8) = ptradd((unique, 0x10000bf7, 8), (unique, 0x10000f3f, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bf7, 8), (unique, 0x10000f3f, 8), (const, 0x4, 8) | inferred |
| 427 | 0x57e26c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 428 | 0x57e26c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5bb, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5bb, 4) | inferred |
| 429 | 0x57e26c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5bb, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5bb, 4) | inferred |
| 430 | 0x57e26c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5bb, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5bb, 4) | inferred |
| 431 | 0x57e26c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5bb, 4) | inferred |
| 432 | 0x57e26c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5bb, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5bb, 4) | inferred |
| 433 | 0x57e26c | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 434 | 0x57e26c | (unique, 0x10000c07, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x10000c07, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 435 | 0x57e26c | (unique, 0xc000, 8) = ptradd((unique, 0x10000c07, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c07, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 436 | 0x57e270 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 437 | 0x57e270 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 438 | 0x57e270 | (unique, 0x10000c17, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000c17, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 439 | 0x57e270 | (unique, 0x10000c1f, 8) = ptradd((unique, 0x1000056b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x1000056b, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 440 | 0x57e270 | (unique, 0x10000c27, 8) = ptrsub((unique, 0x10000c1f, 8), (const, 0x24, 8)) | (unique, 0x10000c27, 8) | (unique, 0x10000c1f, 8), (const, 0x24, 8) | inferred |
| 441 | 0x57e270 | (unique, 0xe300, 8) = ptradd((unique, 0x10000c27, 8), (unique, 0x10000c17, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c27, 8), (unique, 0x10000c17, 8), (const, 0x1, 8) | inferred |
| 442 | 0x57e274 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 443 | 0x57e274 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5c4, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5c4, 4) | inferred |
| 444 | 0x57e274 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5c4, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5c4, 4) | inferred |
| 445 | 0x57e274 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5c4, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5c4, 4) | inferred |
| 446 | 0x57e274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c4, 4) | inferred |
| 447 | 0x57e274 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5c4, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5c4, 4) | inferred |
| 448 | 0x57e274 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 449 | 0x57e274 | (unique, 0x10000c37, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x2c, 8)) | (unique, 0x10000c37, 8) | (unique, 0x1000057b, 8), (const, 0x2c, 8) | inferred |
| 450 | 0x57e274 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000c37, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c37, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 451 | 0x57e278 | branch((ram, 0x57e610, 1)) |  | (ram, 0x57e610, 1) | inferred |
| 452 | 0x57e288 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 453 | 0x57e288 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 454 | 0x57e288 | (unique, 0x10000c47, 8) = ptradd((unique, 0x100005c3, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000c47, 8) | (unique, 0x100005c3, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 455 | 0x57e288 | (unique, 0x10000c4f, 8) = ptrsub((unique, 0x10000c47, 8), (const, 0x18, 8)) | (unique, 0x10000c4f, 8) | (unique, 0x10000c47, 8), (const, 0x18, 8) | inferred |
| 456 | 0x57e288 | (unique, 0xe300, 8) = ptradd((unique, 0x10000c4f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c4f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 457 | 0x57e290 | *((unique, 0x100005eb, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005eb, 8), (unique, 0x49a00, 4) | exact |
| 458 | 0x57e290 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x550, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x550, 4) | inferred |
| 459 | 0x57e290 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x550, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x550, 4) | inferred |
| 460 | 0x57e290 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x550, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x550, 4) | inferred |
| 461 | 0x57e290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x550, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x550, 4) | inferred |
| 462 | 0x57e290 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x550, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x550, 4) | inferred |
| 463 | 0x57e290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 464 | 0x57e290 | (unique, 0x100005eb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x57e294 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 466 | 0x57e294 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 467 | 0x57e294 | (unique, 0x10000c5f, 8) = ptradd((unique, 0x100005fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000c5f, 8) | (unique, 0x100005fb, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 468 | 0x57e294 | (unique, 0x10000c67, 8) = ptrsub((unique, 0x10000c5f, 8), (const, 0x24, 8)) | (unique, 0x10000c67, 8) | (unique, 0x10000c5f, 8), (const, 0x24, 8) | inferred |
| 469 | 0x57e294 | (unique, 0xe300, 8) = ptradd((unique, 0x10000c67, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c67, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 470 | 0x57e29c | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 471 | 0x57e29c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x560, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x560, 4) | inferred |
| 472 | 0x57e29c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x560, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x560, 4) | inferred |
| 473 | 0x57e29c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x560, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x560, 4) | inferred |
| 474 | 0x57e29c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x560, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x560, 4) | inferred |
| 475 | 0x57e29c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x560, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x560, 4) | inferred |
| 476 | 0x57e29c | (unique, 0x1000060b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000060b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 477 | 0x57e29c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060b, 8), (const, 0x2c, 8) | inferred |
| 478 | 0x57e2a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 479 | 0x57e2a0 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 480 | 0x57e2a0 | (unique, 0x10000c87, 8) = ptradd((unique, 0x1000062b, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000c87, 8) | (unique, 0x1000062b, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 481 | 0x57e2a0 | (unique, 0x10000c8f, 8) = ptrsub((unique, 0x10000c87, 8), (const, 0x18, 8)) | (unique, 0x10000c8f, 8) | (unique, 0x10000c87, 8), (const, 0x18, 8) | inferred |
| 482 | 0x57e2a0 | (unique, 0x10000f5f, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000f5f, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 483 | 0x57e2a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000c8f, 8), (unique, 0x10000f5f, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c8f, 8), (unique, 0x10000f5f, 8), (const, 0x4, 8) | inferred |
| 484 | 0x57e2a4 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 485 | 0x57e2a4 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x568, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x568, 4) | inferred |
| 486 | 0x57e2a4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x568, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x568, 4) | inferred |
| 487 | 0x57e2a4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x568, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x568, 4) | inferred |
| 488 | 0x57e2a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x568, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x568, 4) | inferred |
| 489 | 0x57e2a4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x568, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x568, 4) | inferred |
| 490 | 0x57e2a4 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 491 | 0x57e2a4 | (unique, 0x10000c9f, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x10000c9f, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 492 | 0x57e2a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c9f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c9f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 493 | 0x57e2a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 494 | 0x57e2a8 | (unique, 0x10000653, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000653, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 495 | 0x57e2a8 | (unique, 0x10000caf, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000caf, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 496 | 0x57e2a8 | (unique, 0x10000cb7, 8) = ptradd((unique, 0x10000653, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x10000653, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 497 | 0x57e2a8 | (unique, 0x10000cbf, 8) = ptrsub((unique, 0x10000cb7, 8), (const, 0x24, 8)) | (unique, 0x10000cbf, 8) | (unique, 0x10000cb7, 8), (const, 0x24, 8) | inferred |
| 498 | 0x57e2a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000cbf, 8), (unique, 0x10000caf, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cbf, 8), (unique, 0x10000caf, 8), (const, 0x1, 8) | inferred |
| 499 | 0x57e2ac | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x57defc\n0x57df3c"]
    BB1["Block 1\n0x57df40\n0x57df4c"]
    BB2["Block 2\n0x57df50\n0x57df60"]
    BB3["Block 3\n0x57df64\n0x57df84"]
    BB4["Block 4\n0x57df84\n0x57df84"]
    BB5["Block 5\n0x57df84\n0x57df98"]
    BB6["Block 6\n0x57df9c\n0x57dfb8"]
    BB7["Block 7\n0x57dfbc\n0x57e634"]
    BB8["Block 8\n0x57dfc4\n0x57dff8"]
    BB9["Block 9\n0x57e024\n0x57e02c"]
    BB10["Block 10\n0x57dffc\n0x57e018"]
    BB11["Block 11\n0x57e018\n0x57e018"]
    BB12["Block 12\n0x57e01c\n0x57e020"]
    BB13["Block 13\n0x57e030\n0x57e078"]
    BB14["Block 14\n0x57e07c\n0x57e090"]
    BB15["Block 15\n0x57e178\n0x57e180"]
    BB16["Block 16\n0x57e094\n0x57e0a8"]
    BB17["Block 17\n0x57e184\n0x57e18c"]
    BB18["Block 18\n0x57e190\n0x57e190"]
    BB19["Block 19\n0x57e0ac\n0x57e0b8"]
    BB20["Block 20\n0x57e360\n0x57e36c"]
    BB21["Block 21\n0x57e3e4\n0x57e3f0"]
    BB22["Block 22\n0x57e370\n0x57e398"]
    BB23["Block 23\n0x57e3f4\n0x57e410"]
    BB24["Block 24\n0x57e0bc\n0x57e0cc"]
    BB25["Block 25\n0x57e3c4\n0x57e3e0"]
    BB26["Block 26\n0x57e0d0\n0x57e0e0"]
    BB27["Block 27\n0x57dfbc\n0x57e634"]
    BB28["Block 28\n0x57e0e4\n0x57e0f0"]
    BB29["Block 29\n0x57e4a8\n0x57e4f8"]
    BB30["Block 30\n0x57e55c\n0x57e570"]
    BB31["Block 31\n0x57e574\n0x57e580"]
    BB32["Block 32\n0x57e4fc\n0x57e518"]
    BB33["Block 33\n0x57e584\n0x57e584"]
    BB34["Block 34\n0x57e588\n0x57e598"]
    BB35["Block 35\n0x57e5ac\n0x57e5ac"]
    BB36["Block 36\n0x57e59c\n0x57e5a8"]
    BB37["Block 37\n0x57e5b0\n0x57e5cc"]
    BB38["Block 38\n0x57e5dc\n0x57e5ec"]
    BB39["Block 39\n0x57e5d0\n0x57e5d8"]
    BB40["Block 40\n0x57e5f0\n0x57e5f8"]
    BB41["Block 41\n0x57e51c\n0x57e51c"]
    BB42["Block 42\n0x57e520\n0x57e530"]
    BB43["Block 43\n0x57e534\n0x57e53c"]
    BB44["Block 44\n0x57e540\n0x57e558"]
    BB45["Block 45\n0x57e0f4\n0x57e118"]
    BB46["Block 46\n0x57e11c\n0x57e12c"]
    BB47["Block 47\n0x57e130\n0x57e158"]
    BB48["Block 48\n0x57e5fc\n0x57e600"]
    BB49["Block 49\n0x57e604\n0x57e608"]
    BB50["Block 50\n0x57e60c\n0x57e60c"]
    BB51["Block 51\n0x57e15c\n0x57e174"]
    BB52["Block 52\n0x57e194\n0x57e1b0"]
    BB53["Block 53\n0x57e614\n0x57e634"]
    BB54["Block 54\n0x57e1b4\n0x57e1cc"]
    BB55["Block 55\n0x57e304\n0x57e340"]
    BB56["Block 56\n0x57e344\n0x57e35c"]
    BB57["Block 57\n0x57e2b4\n0x57e2dc"]
    BB58["Block 58\n0x57e2e0\n0x57e2ec"]
    BB59["Block 59\n0x57e2f0\n0x57e2f8"]
    BB60["Block 60\n0x57e2fc\n0x57e300"]
    BB61["Block 61\n0x57e414\n0x57e424"]
    BB62["Block 62\n0x57e438\n0x57e438"]
    BB63["Block 63\n0x57e428\n0x57e434"]
    BB64["Block 64\n0x57e43c\n0x57e444"]
    BB65["Block 65\n0x57e448\n0x57e464"]
    BB66["Block 66\n0x57e480\n0x57e634"]
    BB67["Block 67\n0x57e468\n0x57e47c"]
    BB68["Block 68\n0x57e39c\n0x57e3b0"]
    BB69["Block 69\n0x57e3b4\n0x57e3c0"]
    BB70["Block 70\n0x57e27c\n0x57e2b0"]
    BB71["Block 71\n0x57e230\n0x57e278"]
    BB72["Block 72\n0x57e1d0\n0x57e1fc"]
    BB73["Block 73\n0x57e218\n0x57e22c"]
    BB74["Block 74\n0x57e200\n0x57e214"]
    BB75["Block 75\n0x57e610\n0x57e610"]
    BB76["Block 76\n0x57e614\n0x57e634"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB27
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB51
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB52
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB50
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB49
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB45
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB48
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB48
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB48
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB75
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB76
    BB54 -->|"switch case"| BB72
    BB54 -->|"switch case"| BB71
    BB54 -->|"switch case"| BB70
    BB54 -->|"switch case"| BB57
    BB54 -->|"switch case"| BB76
    BB54 -->|"switch case"| BB55
    BB55 -->|"branch false"| BB76
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB76
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB68
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB66
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB67 -->|"fallthrough"| BB75
    BB68 -->|"branch false"| BB75
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB75
    BB70 -->|"fallthrough"| BB75
    BB71 -->|"fallthrough"| BB75
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57defc | 0x57df3c | 0 | 2 |
| 1 | 0x57df40 | 0x57df4c | 1 | 2 |
| 2 | 0x57df50 | 0x57df60 | 1 | 2 |
| 3 | 0x57df64 | 0x57df84 | 1 | 2 |
| 4 | 0x57df84 | 0x57df84 | 1 | 1 |
| 5 | 0x57df84 | 0x57df98 | 2 | 1 |
| 6 | 0x57df9c | 0x57dfb8 | 2 | 2 |
| 7 | 0x57dfbc | 0x57e634 | 1 | 0 |
| 8 | 0x57dfc4 | 0x57dff8 | 3 | 2 |
| 9 | 0x57e024 | 0x57e02c | 1 | 1 |
| 10 | 0x57dffc | 0x57e018 | 1 | 2 |
| 11 | 0x57e018 | 0x57e018 | 1 | 1 |
| 12 | 0x57e01c | 0x57e020 | 2 | 1 |
| 13 | 0x57e030 | 0x57e078 | 2 | 2 |
| 14 | 0x57e07c | 0x57e090 | 1 | 2 |
| 15 | 0x57e178 | 0x57e180 | 1 | 1 |
| 16 | 0x57e094 | 0x57e0a8 | 1 | 2 |
| 17 | 0x57e184 | 0x57e18c | 1 | 1 |
| 18 | 0x57e190 | 0x57e190 | 2 | 1 |
| 19 | 0x57e0ac | 0x57e0b8 | 1 | 2 |
| 20 | 0x57e360 | 0x57e36c | 1 | 2 |
| 21 | 0x57e3e4 | 0x57e3f0 | 1 | 1 |
| 22 | 0x57e370 | 0x57e398 | 1 | 1 |
| 23 | 0x57e3f4 | 0x57e410 | 2 | 1 |
| 24 | 0x57e0bc | 0x57e0cc | 1 | 2 |
| 25 | 0x57e3c4 | 0x57e3e0 | 1 | 1 |
| 26 | 0x57e0d0 | 0x57e0e0 | 1 | 2 |
| 27 | 0x57dfbc | 0x57e634 | 1 | 0 |
| 28 | 0x57e0e4 | 0x57e0f0 | 1 | 2 |
| 29 | 0x57e4a8 | 0x57e4f8 | 1 | 2 |
| 30 | 0x57e55c | 0x57e570 | 1 | 2 |
| 31 | 0x57e574 | 0x57e580 | 1 | 1 |
| 32 | 0x57e4fc | 0x57e518 | 1 | 2 |
| 33 | 0x57e584 | 0x57e584 | 1 | 2 |
| 34 | 0x57e588 | 0x57e598 | 1 | 2 |
| 35 | 0x57e5ac | 0x57e5ac | 2 | 1 |
| 36 | 0x57e59c | 0x57e5a8 | 1 | 1 |
| 37 | 0x57e5b0 | 0x57e5cc | 2 | 2 |
| 38 | 0x57e5dc | 0x57e5ec | 1 | 1 |
| 39 | 0x57e5d0 | 0x57e5d8 | 1 | 1 |
| 40 | 0x57e5f0 | 0x57e5f8 | 2 | 1 |
| 41 | 0x57e51c | 0x57e51c | 1 | 2 |
| 42 | 0x57e520 | 0x57e530 | 1 | 2 |
| 43 | 0x57e534 | 0x57e53c | 1 | 1 |
| 44 | 0x57e540 | 0x57e558 | 3 | 1 |
| 45 | 0x57e0f4 | 0x57e118 | 1 | 2 |
| 46 | 0x57e11c | 0x57e12c | 1 | 2 |
| 47 | 0x57e130 | 0x57e158 | 1 | 1 |
| 48 | 0x57e5fc | 0x57e600 | 7 | 1 |
| 49 | 0x57e604 | 0x57e608 | 2 | 1 |
| 50 | 0x57e60c | 0x57e60c | 2 | 1 |
| 51 | 0x57e15c | 0x57e174 | 1 | 1 |
| 52 | 0x57e194 | 0x57e1b0 | 2 | 2 |
| 53 | 0x57e614 | 0x57e634 | 1 | 0 |
| 54 | 0x57e1b4 | 0x57e1cc | 1 | 6 |
| 55 | 0x57e304 | 0x57e340 | 1 | 2 |
| 56 | 0x57e344 | 0x57e35c | 1 | 1 |
| 57 | 0x57e2b4 | 0x57e2dc | 1 | 2 |
| 58 | 0x57e2e0 | 0x57e2ec | 1 | 2 |
| 59 | 0x57e2f0 | 0x57e2f8 | 1 | 2 |
| 60 | 0x57e2fc | 0x57e300 | 1 | 1 |
| 61 | 0x57e414 | 0x57e424 | 1 | 2 |
| 62 | 0x57e438 | 0x57e438 | 2 | 1 |
| 63 | 0x57e428 | 0x57e434 | 1 | 1 |
| 64 | 0x57e43c | 0x57e444 | 2 | 2 |
| 65 | 0x57e448 | 0x57e464 | 1 | 2 |
| 66 | 0x57e480 | 0x57e634 | 3 | 0 |
| 67 | 0x57e468 | 0x57e47c | 1 | 1 |
| 68 | 0x57e39c | 0x57e3b0 | 1 | 2 |
| 69 | 0x57e3b4 | 0x57e3c0 | 1 | 1 |
| 70 | 0x57e27c | 0x57e2b0 | 1 | 1 |
| 71 | 0x57e230 | 0x57e278 | 1 | 1 |
| 72 | 0x57e1d0 | 0x57e1fc | 1 | 2 |
| 73 | 0x57e218 | 0x57e22c | 1 | 1 |
| 74 | 0x57e200 | 0x57e214 | 1 | 1 |
| 75 | 0x57e610 | 0x57e610 | 8 | 1 |
| 76 | 0x57e614 | 0x57e634 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x57defc\n0x57df3f"]
    BB1["Block 1\n0x57df40\n0x57df4f"]
    BB2["Block 2\n0x57df50\n0x57df63"]
    BB3["Block 3\n0x57df64\n0x57df9b"]
    BB4["Block 4\n0x57df9c\n0x57dfbb"]
    BB5["Block 5\n0x57dfbc\n0x57dfc3"]
    BB6["Block 6\n0x57dfc4\n0x57dffb"]
    BB7["Block 7\n0x57dffc\n0x57e023"]
    BB8["Block 8\n0x57e024\n0x57e02f"]
    BB9["Block 9\n0x57e030\n0x57e07b"]
    BB10["Block 10\n0x57e07c\n0x57e093"]
    BB11["Block 11\n0x57e094\n0x57e0ab"]
    BB12["Block 12\n0x57e0ac\n0x57e0bb"]
    BB13["Block 13\n0x57e0bc\n0x57e0cf"]
    BB14["Block 14\n0x57e0d0\n0x57e0e3"]
    BB15["Block 15\n0x57e0e4\n0x57e0f3"]
    BB16["Block 16\n0x57e0f4\n0x57e11b"]
    BB17["Block 17\n0x57e11c\n0x57e12f"]
    BB18["Block 18\n0x57e130\n0x57e15b"]
    BB19["Block 19\n0x57e15c\n0x57e177"]
    BB20["Block 20\n0x57e178\n0x57e183"]
    BB21["Block 21\n0x57e184\n0x57e18f"]
    BB22["Block 22\n0x57e190\n0x57e193"]
    BB23["Block 23\n0x57e194\n0x57e1b3"]
    BB24["Block 24\n0x57e1b4\n0x57e1cb"]
    BB25["Block 25\n0x57e1cc\n0x57e1cf"]
    BB26["Block 26\n0x57e1d0\n0x57e1ff"]
    BB27["Block 27\n0x57e200\n0x57e217"]
    BB28["Block 28\n0x57e218\n0x57e22f"]
    BB29["Block 29\n0x57e230\n0x57e27b"]
    BB30["Block 30\n0x57e27c\n0x57e2b3"]
    BB31["Block 31\n0x57e2b4\n0x57e2df"]
    BB32["Block 32\n0x57e2e0\n0x57e2ef"]
    BB33["Block 33\n0x57e2f0\n0x57e2fb"]
    BB34["Block 34\n0x57e2fc\n0x57e303"]
    BB35["Block 35\n0x57e304\n0x57e343"]
    BB36["Block 36\n0x57e344\n0x57e35f"]
    BB37["Block 37\n0x57e360\n0x57e36f"]
    BB38["Block 38\n0x57e370\n0x57e39b"]
    BB39["Block 39\n0x57e39c\n0x57e3b3"]
    BB40["Block 40\n0x57e3b4\n0x57e3c3"]
    BB41["Block 41\n0x57e3c4\n0x57e3e3"]
    BB42["Block 42\n0x57e3e4\n0x57e3f3"]
    BB43["Block 43\n0x57e3f4\n0x57e413"]
    BB44["Block 44\n0x57e414\n0x57e427"]
    BB45["Block 45\n0x57e428\n0x57e437"]
    BB46["Block 46\n0x57e438\n0x57e43b"]
    BB47["Block 47\n0x57e43c\n0x57e447"]
    BB48["Block 48\n0x57e448\n0x57e467"]
    BB49["Block 49\n0x57e468\n0x57e47f"]
    BB50["Block 50\n0x57e480\n0x57e4a7"]
    BB51["Block 51\n0x57e4a8\n0x57e4fb"]
    BB52["Block 52\n0x57e4fc\n0x57e51b"]
    BB53["Block 53\n0x57e51c\n0x57e51f"]
    BB54["Block 54\n0x57e520\n0x57e533"]
    BB55["Block 55\n0x57e534\n0x57e53f"]
    BB56["Block 56\n0x57e540\n0x57e55b"]
    BB57["Block 57\n0x57e55c\n0x57e573"]
    BB58["Block 58\n0x57e574\n0x57e583"]
    BB59["Block 59\n0x57e584\n0x57e587"]
    BB60["Block 60\n0x57e588\n0x57e59b"]
    BB61["Block 61\n0x57e59c\n0x57e5ab"]
    BB62["Block 62\n0x57e5ac\n0x57e5af"]
    BB63["Block 63\n0x57e5b0\n0x57e5cf"]
    BB64["Block 64\n0x57e5d0\n0x57e5db"]
    BB65["Block 65\n0x57e5dc\n0x57e5ef"]
    BB66["Block 66\n0x57e5f0\n0x57e5fb"]
    BB67["Block 67\n0x57e5fc\n0x57e603"]
    BB68["Block 68\n0x57e604\n0x57e60b"]
    BB69["Block 69\n0x57e60c\n0x57e60f"]
    BB70["Block 70\n0x57e610\n0x57e613"]
    BB71["Block 71\n0x57e614\n0x57e637"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB71
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB37
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB41
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB51
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB67
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB67
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB67
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB71
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"COMPUTED JUMP"| BB29
    BB25 -->|"COMPUTED JUMP"| BB30
    BB25 -->|"COMPUTED JUMP"| BB31
    BB25 -->|"COMPUTED JUMP"| BB71
    BB25 -->|"COMPUTED JUMP"| BB35
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB70
    BB28 -->|"UNCONDITIONAL JUMP"| BB70
    BB29 -->|"UNCONDITIONAL JUMP"| BB70
    BB30 -->|"UNCONDITIONAL JUMP"| BB70
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB50
    BB35 -->|"CONDITIONAL JUMP"| BB71
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB71
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"CONDITIONAL JUMP"| BB70
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB70
    BB41 -->|"UNCONDITIONAL JUMP"| BB68
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB69
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB70
    BB50 -->|"UNCONDITIONAL JUMP"| BB71
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB67
    BB57 -->|"CONDITIONAL JUMP"| BB67
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB67
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57defc | 0x57df3f | 17 |
| 1 | 0x57df40 | 0x57df4f | 4 |
| 2 | 0x57df50 | 0x57df63 | 5 |
| 3 | 0x57df64 | 0x57df9b | 14 |
| 4 | 0x57df9c | 0x57dfbb | 8 |
| 5 | 0x57dfbc | 0x57dfc3 | 2 |
| 6 | 0x57dfc4 | 0x57dffb | 14 |
| 7 | 0x57dffc | 0x57e023 | 10 |
| 8 | 0x57e024 | 0x57e02f | 3 |
| 9 | 0x57e030 | 0x57e07b | 19 |
| 10 | 0x57e07c | 0x57e093 | 6 |
| 11 | 0x57e094 | 0x57e0ab | 6 |
| 12 | 0x57e0ac | 0x57e0bb | 4 |
| 13 | 0x57e0bc | 0x57e0cf | 5 |
| 14 | 0x57e0d0 | 0x57e0e3 | 5 |
| 15 | 0x57e0e4 | 0x57e0f3 | 4 |
| 16 | 0x57e0f4 | 0x57e11b | 10 |
| 17 | 0x57e11c | 0x57e12f | 5 |
| 18 | 0x57e130 | 0x57e15b | 11 |
| 19 | 0x57e15c | 0x57e177 | 7 |
| 20 | 0x57e178 | 0x57e183 | 3 |
| 21 | 0x57e184 | 0x57e18f | 3 |
| 22 | 0x57e190 | 0x57e193 | 1 |
| 23 | 0x57e194 | 0x57e1b3 | 8 |
| 24 | 0x57e1b4 | 0x57e1cb | 6 |
| 25 | 0x57e1cc | 0x57e1cf | 1 |
| 26 | 0x57e1d0 | 0x57e1ff | 12 |
| 27 | 0x57e200 | 0x57e217 | 6 |
| 28 | 0x57e218 | 0x57e22f | 6 |
| 29 | 0x57e230 | 0x57e27b | 19 |
| 30 | 0x57e27c | 0x57e2b3 | 14 |
| 31 | 0x57e2b4 | 0x57e2df | 11 |
| 32 | 0x57e2e0 | 0x57e2ef | 4 |
| 33 | 0x57e2f0 | 0x57e2fb | 3 |
| 34 | 0x57e2fc | 0x57e303 | 2 |
| 35 | 0x57e304 | 0x57e343 | 16 |
| 36 | 0x57e344 | 0x57e35f | 7 |
| 37 | 0x57e360 | 0x57e36f | 4 |
| 38 | 0x57e370 | 0x57e39b | 11 |
| 39 | 0x57e39c | 0x57e3b3 | 6 |
| 40 | 0x57e3b4 | 0x57e3c3 | 4 |
| 41 | 0x57e3c4 | 0x57e3e3 | 8 |
| 42 | 0x57e3e4 | 0x57e3f3 | 4 |
| 43 | 0x57e3f4 | 0x57e413 | 8 |
| 44 | 0x57e414 | 0x57e427 | 5 |
| 45 | 0x57e428 | 0x57e437 | 4 |
| 46 | 0x57e438 | 0x57e43b | 1 |
| 47 | 0x57e43c | 0x57e447 | 3 |
| 48 | 0x57e448 | 0x57e467 | 8 |
| 49 | 0x57e468 | 0x57e47f | 6 |
| 50 | 0x57e480 | 0x57e4a7 | 10 |
| 51 | 0x57e4a8 | 0x57e4fb | 21 |
| 52 | 0x57e4fc | 0x57e51b | 8 |
| 53 | 0x57e51c | 0x57e51f | 1 |
| 54 | 0x57e520 | 0x57e533 | 5 |
| 55 | 0x57e534 | 0x57e53f | 3 |
| 56 | 0x57e540 | 0x57e55b | 7 |
| 57 | 0x57e55c | 0x57e573 | 6 |
| 58 | 0x57e574 | 0x57e583 | 4 |
| 59 | 0x57e584 | 0x57e587 | 1 |
| 60 | 0x57e588 | 0x57e59b | 5 |
| 61 | 0x57e59c | 0x57e5ab | 4 |
| 62 | 0x57e5ac | 0x57e5af | 1 |
| 63 | 0x57e5b0 | 0x57e5cf | 8 |
| 64 | 0x57e5d0 | 0x57e5db | 3 |
| 65 | 0x57e5dc | 0x57e5ef | 5 |
| 66 | 0x57e5f0 | 0x57e5fb | 3 |
| 67 | 0x57e5fc | 0x57e603 | 2 |
| 68 | 0x57e604 | 0x57e60b | 2 |
| 69 | 0x57e60c | 0x57e60f | 1 |
| 70 | 0x57e610 | 0x57e613 | 1 |
| 71 | 0x57e614 | 0x57e637 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 19 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 34 | 36 |
| 33 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 32 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 28 | 45 |
| 45 | 46 |
| 46 | 47 |
| 28 | 48 |
| 24 | 49 |
| 19 | 50 |
| 13 | 51 |
| 13 | 52 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 58 | 62 |
| 61 | 63 |
| 58 | 64 |
| 64 | 65 |
| 58 | 66 |
| 65 | 67 |
| 57 | 68 |
| 68 | 69 |
| 54 | 70 |
| 54 | 71 |
| 54 | 72 |
| 72 | 73 |
| 72 | 74 |
| 13 | 75 |
| 13 | 76 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 54 | — | 6 | 0..5 | 72, 71, 70, 57, 76, 55 | out_edges=6 |
| jump_table_candidate | 7 | 0x57e1cc | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | bSkipTrack | typedef Bool8 uchar |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000ff7, 8) |
| global_write | addr: (unique, 0x1000100f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10001027, 8) |
| global_write | addr: (unique, 0x10001057, 8) |
| global_write | addr: (unique, 0x1000103f, 8) |
| global_write | addr: (unique, 0x1000106f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57f954, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    TrackRadioStation["TrackRadioStation"]
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> TrackRadioStation
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    ResolveProbability_callee["ResolveProbability"]
    TrackRadioStation -->|"call"| ResolveProbability_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    TrackRadioStation -->|"call"| ChooseAdvertIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    ResolveProbability_callee["ResolveProbability"]
    TrackRadioStation -->|"call"| ResolveProbability_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    TrackRadioStation -->|"call"| ChooseDJBanterIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    None_callee[""]
    TrackRadioStation -->|"call"| None_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    TrackRadioStation -->|"call"| ChooseIdentIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    TrackRadioStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    TrackRadioStation -->|"call"| ChooseAdvertIndex_callee
    ChooseMusicTrackIndex_callee["ChooseMusicTrackIndex"]
    TrackRadioStation -->|"call"| ChooseMusicTrackIndex_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    TrackRadioStation -->|"call"| GetRandomNumberInRange_callee
    AddMusicTrackIndexToHistory_callee["AddMusicTrackIndexToHistory"]
    TrackRadioStation -->|"call"| AddMusicTrackIndexToHistory_callee
    ResolveProbability_callee["ResolveProbability"]
    TrackRadioStation -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    TrackRadioStation -->|"call"| ResolveProbability_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    TrackRadioStation -->|"call"| ChooseIdentIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    TrackRadioStation -->|"call"| QueueUpTracksForStation_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    TrackRadioStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    TrackRadioStation -->|"call"| ChooseIdentIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    TrackRadioStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    TrackRadioStation -->|"call"| ChooseAdvertIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e108` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e124` | No | Yes | ResolveProbability |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57e134` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e210` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e228` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e2e4` | No | Yes | ResolveProbability |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e358` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e384` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e3a4` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e3d8` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e3f8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57e408` | No | No |  |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e418` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e450` | No | No |  |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57e484` | No | No |  |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` | `0x57e4b0` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57e4d0` | No | Yes | GetRandomNumberInRange |
| `AddMusicTrackIndexToHistory` | `CAERadioTrackManager` | `0x57d054` | `0x57e4f4` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e504` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e510` | No | Yes | ResolveProbability |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e524` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e554` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e564` | No | No |  |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e58c` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e5b8` | No | No |  |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57e5e0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ac8` | — | — | INDIRECTION | No | Yes |
| `0x8c87a0` | — | — | DATA | No | Yes |
| `0x57de10` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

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

