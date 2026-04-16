# Function: `CheckForTrackConcatenation`

> **Qualified Name:** `CAERadioTrackManager::CheckForTrackConcatenation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d524` |
| **Signature** | `void CheckForTrackConcatenation(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x57d524` .. `0x57d807` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:2571
DWARF DIE: 8e10b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckForTrackConcatenation(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d524
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void CheckForTrackConcatenation(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTrackID @ 0x322690 | CAEAudioHardware
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: ChooseAdvertIndex @ 0x57f954 | CAERadioTrackManager
 * CALLEE: QueueUpTracksForStation @ 0x57ccc4 | CAERadioTrackManager
 * CALLEE: ChooseIdentIndex @ 0x57f74c | CAERadioTrackManager
 * CALLEE: PlayTrack @ 0x325de0 | CAEAudioHardware
 * CALLEE: ChooseDJBanterIndex @ 0x57fcbc | CAERadioTrackManager
 * TYPE: Int8[4] | Int8[4
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: char | char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:2571
   DWARF DIE: 8e10b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckForTrackConcatenation(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::CheckForTrackConcatenation(CAERadioTrackManager *this)

{
  Int32 IVar1;
  Int8 IVar2;
  Int8 IVar3;
  Int8 IVar4;
  byte bVar5;
  Bool8 BVar6;
  int iVar7;
  Int32 IVar8;
  uint uVar9;
  CAERadioTrackManager *this_00;
  Int8 IVar10;
  char cVar11;
  Int8 IVar12;
  int iVar13;
  long lVar14;
  Int8 local_24 [4];
  
                    /* Unresolved local var: Int8 TrackIndex@[???] */
  local_24[0] = '\x01';
  iVar7 = CAEAudioHardware::GetActiveTrackID(&AEAudioHardware);
  iVar13 = (this->m_ActiveSettings).TrackIDs[1];
  if (iVar7 != iVar13) {
    return;
  }
  if (iVar13 < 0) {
    return;
  }
  IVar10 = (this->m_ActiveSettings).TrackTypes[0];
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  IVar1 = (this->m_ActiveSettings).TrackIDs[4];
  (this->m_ActiveSettings).PreviousTrackID = (this->m_ActiveSettings).TrackIDs[0];
  IVar12 = (this->m_ActiveSettings).TrackTypes[2];
  (this->m_ActiveSettings).TrackIDs[4] = -1;
  IVar2 = (this->m_ActiveSettings).MusicTrackIndices[0];
  bVar5 = (this->m_ActiveSettings).TrackTypes[1];
  IVar3 = (this->m_ActiveSettings).TrackTypes[4];
  (this->m_ActiveSettings).TrackTypes[4] = '\x06';
  IVar4 = (this->m_ActiveSettings).MusicTrackIndices[1];
  (this->m_ActiveSettings).TrackTypes[1] = IVar12;
  IVar12 = (this->m_ActiveSettings).TrackTypes[3];
  (this->m_ActiveSettings).PreviousTrackType = IVar10;
  IVar10 = (this->m_ActiveSettings).MusicTrackIndices[2];
  (this->m_ActiveSettings).PreviousMusicTrackIndex = IVar2;
  (this->m_ActiveSettings).MusicTrackIndices[0] = IVar4;
  iVar13 = (this->m_ActiveSettings).TrackIDs[2];
  IVar8 = (this->m_ActiveSettings).TrackIDs[3];
  (this->m_ActiveSettings).TrackTypes[2] = IVar12;
  IVar12 = (this->m_ActiveSettings).MusicTrackIndices[4];
  (this->m_ActiveSettings).MusicTrackIndices[1] = IVar10;
  IVar10 = (this->m_ActiveSettings).MusicTrackIndices[3];
  (this->m_ActiveSettings).MusicTrackIndices[3] = IVar12;
  (this->m_ActiveSettings).TrackIDs[0] = iVar7;
  (this->m_ActiveSettings).TrackIDs[2] = IVar8;
  (this->m_ActiveSettings).TrackIDs[3] = IVar1;
  (this->m_ActiveSettings).MusicTrackIndices[2] = IVar10;
  (this->m_ActiveSettings).TrackTypes[3] = IVar3;
  (this->m_ActiveSettings).TrackTypes[0] = bVar5;
  (this->m_ActiveSettings).TrackIDs[1] = iVar13;
  (this->m_ActiveSettings).MusicTrackIndices[4] = -1;
  if (iVar13 != -1) goto LAB_0057d6f4;
  IVar10 = (this->m_ActiveSettings).StationID;
  if ((long)IVar10 == 0xc) {
    if (FrontEndMenuManager.m_PrefsPlayMode == '\0') {
      bVar5 = CAEAudioUtility::ResolveProbability(0.17);
      if (bVar5 != 0) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar8 = ChooseAdvertIndex((CAERadioTrackManager *)(ulong)bVar5,'\f');
        (this->m_ActiveSettings).TrackIDs[1] = IVar8;
        (this->m_ActiveSettings).TrackTypes[1] = '\x01';
        local_24[0] = '\x02';
      }
    }
    QueueUpTracksForStation(this,'\f',local_24,'\x04',&this->m_ActiveSettings);
    IVar10 = '\f';
    IVar12 = '\x04';
  }
  else {
    if (bVar5 - 3 < 3) {
      if (IVar10 == '\0') {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar8 = ChooseDJBanterIndex(this,'\0');
        (this->m_ActiveSettings).TrackIDs[1] = IVar8;
        if (IVar8 != -1) {
          (this->m_ActiveSettings).TrackTypes[1] = '\x02';
          local_24[0] = '\x02';
        }
        goto LAB_0057d6f4;
      }
      if ((this->m_nTracksSinceLastAdvertOrDJList[IVar10] < '\x02') &&
         (BVar6 = CAEAudioUtility::ResolveProbability(0.5), BVar6 != '\0')) {
        bVar5 = CAEAudioUtility::ResolveProbability(0.5);
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        if ((bVar5 != 0) && (cVar11 = (this->m_ActiveSettings).StationID, cVar11 != '\f')) {
          IVar8 = ChooseIdentIndex((CAERadioTrackManager *)(ulong)bVar5,cVar11);
          (this->m_ActiveSettings).TrackIDs[1] = IVar8;
          if (IVar8 != -1) {
            (this->m_ActiveSettings).TrackTypes[1] = '\0';
            local_24[0] = '\x02';
          }
        }
        IVar10 = (this->m_ActiveSettings).StationID;
        IVar12 = '\x03';
        goto LAB_0057d6ec;
      }
      bVar5 = CAEAudioUtility::ResolveProbability(0.5);
      this_00 = (CAERadioTrackManager *)(ulong)bVar5;
      if (bVar5 == 0) {
LAB_0057d79c:
        lVar14 = 1;
LAB_0057d7a0:
        iVar13 = (int)lVar14;
        cVar11 = (this->m_ActiveSettings).StationID;
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        if (cVar11 != '\f') {
          IVar8 = ChooseDJBanterIndex(this,cVar11);
          (this->m_ActiveSettings).TrackIDs[lVar14] = IVar8;
          if (IVar8 != -1) {
            local_24[0] = (char)lVar14 + '\x01';
            (this->m_ActiveSettings).TrackTypes[lVar14] = '\x02';
            goto LAB_0057d6f4;
          }
          cVar11 = (this->m_ActiveSettings).StationID;
          this_00 = (CAERadioTrackManager *)0xffffffff;
        }
      }
      else {
        cVar11 = (this->m_ActiveSettings).StationID;
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        if (cVar11 != '\f') {
          uVar9 = ChooseIdentIndex(this_00,cVar11);
          this_00 = (CAERadioTrackManager *)(ulong)uVar9;
          (this->m_ActiveSettings).TrackIDs[1] = uVar9;
          if (uVar9 == 0xffffffff) goto LAB_0057d79c;
          lVar14 = 2;
          (this->m_ActiveSettings).TrackTypes[1] = '\0';
          local_24[0] = '\x02';
          goto LAB_0057d7a0;
        }
        iVar13 = 1;
        cVar11 = '\f';
      }
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar8 = ChooseAdvertIndex(this_00,cVar11);
      local_24[0] = (char)iVar13 + '\x01';
      (this->m_ActiveSettings).TrackIDs[iVar13] = IVar8;
      (this->m_ActiveSettings).TrackTypes[iVar13] = '\x01';
      goto LAB_0057d6f4;
    }
    IVar12 = '\x03';
  }
LAB_0057d6ec:
  QueueUpTracksForStation(this,IVar10,local_24,IVar12,&this->m_ActiveSettings);
LAB_0057d6f4:
  CAEAudioHardware::PlayTrack
            (&AEAudioHardware,(this->m_ActiveSettings).TrackIDs[0],
             (this->m_ActiveSettings).TrackIDs[1],0,(this->m_ActiveSettings).TrackFlags,
             (this->m_ActiveSettings).TrackTypes[0] == '\a',
             (this->m_ActiveSettings).TrackTypes[1] == '\a');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d53c` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x57d548` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322690, 8), (unique, 0x100000cf, 8)` | Direct function call |
| 2 | `0x57d548` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x57d548` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x57d548` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57d54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x57d54c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57d54c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57d54c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x57d550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 10 | `0x57d554` | **CBRANCH** | `` | `(ram, 0x57d724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x57d558` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x57d558` | **CBRANCH** | `` | `(ram, 0x57d724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x57d55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 14 | `0x57d55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57d55c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57d560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x57d560` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57d560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x57d568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x57d568` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57d568` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57d568` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x57d56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x57d56c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57d56c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x57d56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57d570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x57d570` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x57d570` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x1000012f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57d570` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x57d574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 32 | `0x57d574` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57d574` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57d574` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x57d574` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x57d57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x57d57c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x57d57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57d580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x57d580` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57d580` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x1000015f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x57d580` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x57d584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x57d584` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57d584` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x1000016f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x57d584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000548, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x57d588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 48 | `0x57d588` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57d588` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x57d588` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x1000017f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57d588` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000558, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x57d58c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x57d58c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x57d58c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x1000018f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57d58c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000568, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x57d590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x57d590` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x57d590` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x57d590` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x1000019f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x57d590` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x57d594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x57d594` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57d594` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x100001af, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x57d594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000588, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x57d598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 66 | `0x57d598` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x57d598` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x57d598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bf, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x57d59c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x57d59c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57d59c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100001cf, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x57d59c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x57d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 74 | `0x57d5a0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57d5a0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x57d5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001df, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57d5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 78 | `0x57d5a4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57d5a4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57d5a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ef, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x57d5a8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x57d5a8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 83 | `0x57d5a8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x57d5a8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x57d5a8` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x57d5a8` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x57d5a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x57d5a8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100005d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x57d5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 90 | `0x57d5ac` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57d5ac` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57d5ac` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x1000021f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x57d5ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x57d5b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x57d5b0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x57d5b0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x1000022f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x57d5b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x57d5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 99 | `0x57d5b4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57d5b4` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57d5b4` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x1000023f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57d5b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000600, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x57d5b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x57d5b8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x57d5b8` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x1000024f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x57d5b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x57d5bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 108 | `0x57d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 109 | `0x57d5c0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57d5c0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x57d5c0` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x1000025f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x57d5c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x57d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x4000, 4)` | Store value to memory address |
| 114 | `0x57d5c8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x57d5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x57d5c8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x57d5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 118 | `0x57d5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x57d5cc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x57d5cc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x57d5cc` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x57d5cc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x57d5cc` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x57d5cc` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x57d5cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000630, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x57d5cc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x57d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 128 | `0x57d5d0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x57d5d0` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x57d5d0` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x1000029f, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x57d5d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000650, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x57d5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 133 | `0x57d5d4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57d5d4` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x57d5d4` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100002af, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x57d5d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x57d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 138 | `0x57d5d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x57d5d8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x57d5d8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x57d5d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bf, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x57d5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 143 | `0x57d5dc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x57d5dc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x57d5dc` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x57d5dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x57d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 148 | `0x57d5e0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57d5e0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x57d5e0` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100002df, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57d5e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000688, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x57d5e4` | **CBRANCH** | `` | `(ram, 0x57d6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x57d5e8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x57d5e8` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 155 | `0x57d5e8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x57d5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ef, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x57d5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57d5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 159 | `0x57d5f4` | **CBRANCH** | `` | `(ram, 0x57d664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x57d604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1dec0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 161 | `0x57d604` | **CBRANCH** | `` | `(ram, 0x57d638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 162 | `0x57d610` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3e2e147b, 4)` | Direct function call |
| 163 | `0x57d610` | **INT_ZEXT** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x57d610` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x57d610` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x57d610` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 167 | `0x57d618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 168 | `0x57d618` | **CBRANCH** | `` | `(ram, 0x57d638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x57d620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1)` | Direct function call |
| 170 | `0x57d620` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x57d620` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x57d62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 173 | `0x57d62c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x57d62c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x57d62c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x57d62c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x57d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 178 | `0x57d630` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57d630` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x57d630` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000317, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x57d630` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x57d634` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 183 | `0x57d638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x57d638` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x57d63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x57d64c` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 187 | `0x57d64c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57d64c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57d650` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 190 | `0x57d658` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 191 | `0x57d660` | **BRANCH** | `` | `(ram, 0x57d6ec, 1)` | Unconditional jump to target address |
| 192 | `0x57d664` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 193 | `0x57d66c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 194 | `0x57d66c` | **CBRANCH** | `` | `(ram, 0x57d6e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x57d670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4b100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x57d670` | **CBRANCH** | `` | `(ram, 0x57d758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x57d678` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x57d678` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x57d678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x57d680` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 201 | `0x57d680` | **CBRANCH** | `` | `(ram, 0x57d734, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 202 | `0x57d688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 203 | `0x57d688` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57d688` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57d690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x57d690` | **CBRANCH** | `` | `(ram, 0x57d734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x57d698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 208 | `0x57d698` | **INT_ZEXT** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x57d698` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x57d698` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x57d698` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000840, 8)` | Type cast without changing bit representation |
| 212 | `0x57d6a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x57d6a0` | **CBRANCH** | `` | `(ram, 0x57d6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x57d6a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x57d6a4` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x57d6a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x57d6a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 218 | `0x57d6ac` | **CBRANCH** | `` | `(ram, 0x57d6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x57d6b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 220 | `0x57d6b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57d6b0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57d6b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 223 | `0x57d6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 224 | `0x57d6b8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x57d6b8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x57d6b8` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x57d6b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x57d6bc` | **CBRANCH** | `` | `(ram, 0x57d6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x57d6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x57d6c4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57d6c4` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x57d6c4` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x1000036f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x57d6c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x57d6c8` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 235 | `0x57d6cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x57d6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x57d6cc` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x57d6cc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x57d6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x57d6d4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 241 | `0x57d6dc` | **BRANCH** | `` | `(ram, 0x57d6ec, 1)` | Unconditional jump to target address |
| 242 | `0x57d6e4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 243 | `0x57d6ec` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x57d6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x57d6ec` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x57d6ec` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x57d6ec` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x57d6f0` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 249 | `0x57d6f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x57d6f0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57d6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x57d6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x57d6f4` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x57d6f4` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x57d6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000397, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x57d6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x57d6f8` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x57d6f8` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100003a7, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x57d6f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x57d700` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 261 | `0x57d700` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 262 | `0x57d700` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x57d700` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x57d700` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x57d700` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x57d700` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x57d704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x57d704` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x57d704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x57d70c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 271 | `0x57d714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 272 | `0x57d720` | **CALL** | `` | `(ram, 0x325de0, 8), (unique, 0x100000d7, 8), (unique, 0x47c00, 4), (u...` | Direct function call |
| 273 | `0x57d720` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57d720` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57d720` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x57d724` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 277 | `0x57d730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 278 | `0x57d730` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 279 | `0x57d730` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 280 | `0x57d730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 281 | `0x57d730` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 282 | `0x57d730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 283 | `0x57d734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x57d734` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x57d738` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 286 | `0x57d738` | **INT_ZEXT** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x57d738` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x57d738` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x57d738` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 290 | `0x57d740` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 291 | `0x57d740` | **CBRANCH** | `` | `(ram, 0x57d79c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x57d744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x57d744` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x57d744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e7, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x57d748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 296 | `0x57d74c` | **CBRANCH** | `` | `(ram, 0x57d77c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x57d750` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 298 | `0x57d754` | **BRANCH** | `` | `(ram, 0x57d7e4, 1)` | Unconditional jump to target address |
| 299 | `0x57d754` | **COPY** | `(unique, 0x100000c6, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 300 | `0x57d75c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 301 | `0x57d75c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x57d75c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x57d760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 304 | `0x57d764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 305 | `0x57d764` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57d764` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x57d764` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x57d764` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000728, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x57d768` | **CBRANCH** | `` | `(ram, 0x57d6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x57d770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 311 | `0x57d770` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x57d770` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x57d770` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000407, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x57d770` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000738, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x57d774` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 316 | `0x57d778` | **BRANCH** | `` | `(ram, 0x57d6f4, 1)` | Unconditional jump to target address |
| 317 | `0x57d77c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 318 | `0x57d77c` | **INT_ZEXT** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 319 | `0x57d77c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x57d77c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x57d77c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000850, 8)` | Type cast without changing bit representation |
| 322 | `0x57d780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 323 | `0x57d784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 324 | `0x57d784` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x57d784` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x57d784` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x57d784` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x57d788` | **CBRANCH** | `` | `(ram, 0x57d79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x57d78c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 330 | `0x57d790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 331 | `0x57d790` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x57d790` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x57d790` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000427, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x57d790` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000758, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x57d794` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 336 | `0x57d798` | **BRANCH** | `` | `(ram, 0x57d7a0, 1)` | Unconditional jump to target address |
| 337 | `0x57d79c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 338 | `0x57d79c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x57d79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x57d79c` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x57d7a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x57d7a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x57d7a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x57d7a0` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x57d7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x57d7a0` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x57d7a0` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x57d7a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000437, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x57d7a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 350 | `0x57d7a8` | **CBRANCH** | `` | `(ram, 0x57d7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x57d7b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 352 | `0x57d7b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x57d7b0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x57d7bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 355 | `0x57d7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 356 | `0x57d7c0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x57d7c0` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x57d7c0` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x57d7c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000770, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x57d7c4` | **CBRANCH** | `` | `(ram, 0x57d7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x57d7d0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000b6, 1), (const, 0x1, 1)` | Integer addition |
| 362 | `0x57d7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 363 | `0x57d7d4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57d7d4` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x57d7d4` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000477, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x57d7d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000788, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x57d7d8` | **SUBPIECE** | `(unique, 0x100000b6, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x57d7dc` | **BRANCH** | `` | `(ram, 0x57d6f4, 1)` | Unconditional jump to target address |
| 369 | `0x57d7e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x57d7e0` | **COPY** | `(unique, 0x100000c7, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 371 | `0x57d7e0` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x57d7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000487, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x57d7e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 374 | `0x57d7e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x57d7e4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x100000c6, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x57d7e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x57d7e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x57d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x57d7e4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x57d7e4` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x57d7f0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000b8, 1), (const, 0x1, 1)` | Integer addition |
| 382 | `0x57d7f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 383 | `0x57d7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 384 | `0x57d7f4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x57d7f4` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x57d7f4` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x57d7f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a0, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x57d7f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x57d7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 390 | `0x57d7fc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57d7fc` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x57d7fc` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100004cf, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x57d7fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x57d800` | **SUBPIECE** | `(unique, 0x100000b8, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x57d804` | **BRANCH** | `` | `(ram, 0x57d6f4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (unique, 0x74700, 1) | ? | — | 474 | 1808 | 1334 |
| local_24 | (unique, 0x74700, 1) | ? | — | 578 | 1808 | 1230 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 24 | 1793 | 1769 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1793 | 1814 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1802 | 1814 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1803 | 1803 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 219 | 1814 | 1595 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1804 | 1814 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1804 | 1810 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1795 | 1813 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1800 | 1807 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1801 | 1807 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 417 | 1807 | 1390 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1807 | 1810 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1805 | 1810 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1805 | 1808 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1806 | 1808 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1806 | 1806 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1796 | 1813 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1796 | 1812 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1794 | 1808 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 615 | 1808 | 1193 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1797 | 1812 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 523 | 1809 | 1286 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1809 | 1812 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1798 | 1811 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1798 | 1811 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1799 | 1799 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1799 | 1811 | 12 |
| this | (register, 0x4000, 8) | ? | — | 234 | 2114 | 1880 |
| IVar1 | (unique, 0x48f00, 4) | ? | — | 57 | 145 | 88 |
| IVar8 | (unique, 0x48000, 4) | ? | — | 106 | 143 | 37 |
| IVar8 | (register, 0x4000, 4) | ? | — | 595 | 607 | 12 |
| IVar8 | (register, 0x4000, 4) | ? | — | 396 | 408 | 12 |
| IVar8 | (register, 0x4000, 4) | ? | — | 541 | 565 | 24 |
| IVar8 | (register, 0x4000, 4) | ? | — | 462 | 483 | 21 |
| IVar8 | (register, 0x4000, 4) | ? | — | 209 | 213 | 4 |
| uVar9 | (register, 0x4000, 4) | ? | — | 502 | 1133 | 631 |
| BVar6 | (register, 0x4000, 1) | ? | — | 365 | 368 | 3 |
| iVar7 | (register, 0x4000, 4) | ? | — | 29 | 139 | 110 |
| IVar4 | (unique, 0x4a100, 1) | ? | — | 82 | 101 | 19 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 73 | 1330 | 1257 |
| bVar5 | (register, 0x4000, 1) | ? | — | 376 | 1119 | 743 |
| bVar5 | (register, 0x4000, 1) | ? | — | 439 | 1123 | 684 |
| bVar5 | (register, 0x4000, 1) | ? | — | 200 | 1113 | 913 |
| IVar2 | (unique, 0x4a100, 1) | ? | — | 70 | 98 | 28 |
| IVar3 | (unique, 0x4a100, 1) | ? | — | 76 | 151 | 75 |
| iVar13 | (unique, 0x47c00, 4) | ? | — | 103 | 156 | 53 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 31 | 46 | 15 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 479 | 1790 | 1311 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 1780 | 1782 | 2 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 1781 | 1782 | 1 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 1549 | 2223 | 674 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 516 | 1549 | 1033 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 592 | 1549 | 957 |
| cVar11 | (unique, 0x4a100, 1) | ? | — | 382 | 396 | 14 |
| cVar11 | (unique, 0x4a100, 1) | ? | — | 445 | 502 | 57 |
| cVar11 | (unique, 0x4a100, 1) | ? | — | 526 | 1778 | 1252 |
| cVar11 | (unique, 0x4a100, 1) | ? | — | 590 | 1778 | 1188 |
| cVar11 | (unique, 0x100000c6, 1) | ? | — | 1778 | 1924 | 146 |
| cVar11 | (register, 0x4008, 1) | ? | — | 462 | 1778 | 1316 |
| IVar12 | (unique, 0x4a100, 1) | ? | — | 62 | 86 | 24 |
| IVar12 | (unique, 0x4a100, 1) | ? | — | 88 | 112 | 24 |
| IVar12 | (unique, 0x4a100, 1) | ? | — | 114 | 134 | 20 |
| IVar12 | (register, 0x4018, 1) | ? | — | 250 | 1920 | 1670 |
| IVar12 | (register, 0x4018, 1) | ? | — | 1917 | 1920 | 3 |
| IVar12 | (register, 0x4018, 1) | ? | — | 1918 | 1920 | 2 |
| IVar12 | (register, 0x4018, 1) | ? | — | 1919 | 1920 | 1 |
| this_00 | (unique, 0x100000c7, 8) | ? | — | 1154 | 1925 | 771 |
| this_00 | (register, 0x4000, 8) | ? | — | 1156 | 1157 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 462 | 1154 | 692 |
| this_00 | (register, 0x4000, 8) | ? | — | 502 | 2226 | 1724 |
| this_00 | (register, 0x4000, 8) | ? | — | 1154 | 1157 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 1156 | 2227 | 1071 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 53 | 92 | 39 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 94 | 118 | 24 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 120 | 148 | 28 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 419 | 1749 | 1330 |
| IVar10 | (unique, 0x4b100, 1) | ? | — | 163 | 1749 | 1586 |
| IVar10 | (register, 0x4008, 1) | ? | — | 250 | 1749 | 1499 |
| IVar10 | (register, 0x4008, 1) | ? | — | 1746 | 1749 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d638 | INDIRECT@0x57d64c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d6cc | MULTIEQUAL@0x57d6ec |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d6ec | INDIRECT@0x57d6f0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d6f4 | INDIRECT@0x57d720 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d734 | INDIRECT@0x57d738 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d79c | MULTIEQUAL@0x57d7a0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d7a0 | INDIRECT@0x57d7b0, MULTIEQUAL@0x57d7e4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x57d7e4 | INDIRECT@0x57d7e4 |
| iVar13 | (register, 0x40a0, 4) | 0x57d7e4 | SUBPIECE@0x57d800, INT_SEXT@0x57d7f4, INT_SEXT@0x57d7f8 |
| lVar14 | (register, 0x40a0, 8) | 0x57d7a0 | SUBPIECE@0x57d7a0, PTRADD@0x57d7c0, SUBPIECE@0x57d7d8, PTRADD@0x57d7d4 |
| cVar11 | (register, 0x4008, 1) | 0x57d7e4 | CALL@0x57d7e4 |
| IVar12 | (register, 0x4018, 1) | 0x57d6ec | CALL@0x57d6f0 |
| this_00 | (register, 0x4000, 8) | 0x57d79c | MULTIEQUAL@0x57d7a0 |
| this_00 | (register, 0x4000, 8) | 0x57d7e4 | CALL@0x57d7e4 |
| this_00 | (register, 0x4000, 8) | 0x57d7a0 | MULTIEQUAL@0x57d7e4 |
| IVar10 | (register, 0x4008, 1) | 0x57d6ec | CALL@0x57d6f0 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 259

## Decompiler AST

Nodes: 828 | Edges: 827

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d524 | — |
| block_1 | BlockNode | B1 | 0x57d724 | — |
| block_2 | BlockNode | B2 | 0x57d558 | — |
| block_3 | BlockNode | B3 | 0x57d724 | — |
| block_4 | BlockNode | B4 | 0x57d55c | — |
| block_5 | BlockNode | B5 | 0x57d5e8 | — |
| block_6 | BlockNode | B6 | 0x57d664 | — |
| block_7 | BlockNode | B7 | 0x57d670 | — |
| block_8 | BlockNode | B8 | 0x57d758 | — |
| block_9 | BlockNode | B9 | 0x57d76c | — |
| block_10 | BlockNode | B10 | 0x57d674 | — |
| block_11 | BlockNode | B11 | 0x57d684 | — |
| block_12 | BlockNode | B12 | 0x57d694 | — |
| block_13 | BlockNode | B13 | 0x57d6a4 | — |
| block_14 | BlockNode | B14 | 0x57d6b0 | — |
| block_15 | BlockNode | B15 | 0x57d6c0 | — |
| block_16 | BlockNode | B16 | 0x57d6cc | — |
| block_17 | BlockNode | B17 | 0x57d734 | — |
| block_18 | BlockNode | B18 | 0x57d744 | — |
| block_19 | BlockNode | B19 | 0x57d77c | — |
| block_20 | BlockNode | B20 | 0x57d79c | — |
| block_21 | BlockNode | B21 | 0x57d78c | — |
| block_22 | BlockNode | B22 | 0x57d7a0 | — |
| block_23 | BlockNode | B23 | 0x57d7ac | — |
| block_24 | BlockNode | B24 | 0x57d7c8 | — |
| block_25 | BlockNode | B25 | 0x57d7e0 | — |
| block_26 | BlockNode | B26 | 0x57d750 | — |
| block_27 | BlockNode | B27 | 0x57d7e4 | — |
| block_28 | BlockNode | B28 | 0x57d6e0 | — |
| block_29 | BlockNode | B29 | 0x57d5f8 | — |
| block_30 | BlockNode | B30 | 0x57d608 | — |
| block_31 | BlockNode | B31 | 0x57d61c | — |
| block_32 | BlockNode | B32 | 0x57d638 | — |
| block_33 | BlockNode | B33 | 0x57d6ec | — |
| block_34 | BlockNode | B34 | 0x57d6f4 | — |
| stmt_0 | StmtNode | assignment | 0x57d53c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x57d548 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x322690, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57d548 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x57d548 | 3 |
| expr_7 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x57d548 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_10 | StmtNode | load | 0x57d54c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57d54c | 6 |
| expr_13 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57d54c | 7 |
| expr_15 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d54c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57d550 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x57d554 | 10 |
| expr_21 | ExprNode | None (ram, 0x57d724, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57d558 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x57d558 | 12 |
| expr_25 | ExprNode | None (ram, 0x57d724, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x57d55c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57d55c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57d55c | 15 |
| expr_31 | ExprNode | (unique, 0x100000f7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x57d560 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57d560 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d560 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x57d568 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57d568 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57d568 | 21 |
| expr_43 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57d568 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x57d56c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d56c | 24 |
| expr_49 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57d56c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57d56c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x57d570 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57d570 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57d570 | 29 |
| expr_59 | ExprNode | (unique, 0x10000510, 8) (unique, 0x1000012f, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57d570 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x57d574 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57d574 | 32 |
| expr_65 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57d574 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57d574 | 34 |
| expr_69 | ExprNode | (unique, 0x10000520, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57d574 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000520, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x57d57c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57d57c | 37 |
| expr_75 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57d57c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014f, 8), (const, 0x33, 8) | — | — |
| stmt_78 | StmtNode | load | 0x57d580 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57d580 | 40 |
| expr_81 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57d580 | 41 |
| expr_83 | ExprNode | (unique, 0x10000538, 8) (unique, 0x1000015f, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57d580 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x57d584 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57d584 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57d584 | 45 |
| expr_91 | ExprNode | (unique, 0x10000548, 8) (unique, 0x1000016f, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57d584 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000548, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x57d588 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57d588 | 48 |
| expr_97 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57d588 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57d588 | 50 |
| expr_101 | ExprNode | (unique, 0x10000558, 8) (unique, 0x1000017f, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57d588 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000558, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x57d58c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57d58c | 53 |
| expr_107 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57d58c | 54 |
| expr_109 | ExprNode | (unique, 0x10000568, 8) (unique, 0x1000018f, 8), (const, 0x33, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57d58c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000568, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | store | 0x57d590 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x57d590 | 57 |
| expr_115 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x56, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57d590 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57d590 | 59 |
| expr_119 | ExprNode | (unique, 0x10000578, 8) (unique, 0x1000019f, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57d590 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x57d594 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57d594 | 62 |
| expr_125 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57d594 | 63 |
| expr_127 | ExprNode | (unique, 0x10000588, 8) (unique, 0x100001af, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x57d594 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000588, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x57d598 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x57d598 | 66 |
| expr_133 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x5c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57d598 | 67 |
| expr_135 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x57d598 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bf, 8), (const, 0x32, 8) | — | — |
| stmt_138 | StmtNode | load | 0x57d59c | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x57d59c | 70 |
| expr_141 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57d59c | 71 |
| expr_143 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x100001cf, 8), (const, 0x33, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57d59c | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | store | 0x57d5a0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57d5a0 | 74 |
| expr_149 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x62, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57d5a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x57d5a0 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001df, 8), (const, 0x39, 8) | — | — |
| stmt_154 | StmtNode | store | 0x57d5a4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x57d5a4 | 78 |
| expr_157 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x65, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57d5a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57d5a4 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ef, 8), (const, 0x33, 8) | — | — |
| stmt_162 | StmtNode | load | 0x57d5a8 | 81 |
| expr_163 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x57d5a8 | 82 |
| expr_165 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57d5a8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57d5a8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57d5a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x57d5a8 | 86 |
| expr_173 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x57d5a8 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57d5a8 | 88 |
| expr_177 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100005d0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x57d5ac | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x57d5ac | 90 |
| expr_181 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x70, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57d5ac | 91 |
| expr_183 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57d5ac | 92 |
| expr_185 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x1000021f, 8), (const, 0x2c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57d5ac | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | load | 0x57d5b0 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57d5b0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57d5b0 | 96 |
| expr_193 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x1000022f, 8), (const, 0x33, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x57d5b0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | store | 0x57d5b4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x57d5b4 | 99 |
| expr_199 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x76, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57d5b4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57d5b4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000600, 8) (unique, 0x1000023f, 8), (const, 0x33, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x57d5b4 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000600, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | load | 0x57d5b8 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57d5b8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57d5b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000610, 8) (unique, 0x1000024f, 8), (const, 0x33, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57d5b8 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57d5bc | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | store | 0x57d5c0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x57d5c0 | 109 |
| expr_219 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x86, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57d5c0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x57d5c0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000620, 8) (unique, 0x1000025f, 8), (const, 0x33, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x57d5c0 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | store | 0x57d5c8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57d5c8 | 114 |
| expr_229 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x8b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x57d5c8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x57d5c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000277, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x57d5cc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x57d5cc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57d5cc | 119 |
| expr_239 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x8f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x57d5cc | 120 |
| expr_241 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x91, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x57d5cc | 121 |
| expr_243 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x57d5cc | 122 |
| expr_245 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57d5cc | 123 |
| expr_247 | ExprNode | (unique, 0x10000630, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x57d5cc | 124 |
| expr_249 | ExprNode | (unique, 0x10000640, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x57d5cc | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000630, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x57d5cc | 126 |
| expr_253 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x57d5d0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x57d5d0 | 128 |
| expr_257 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x94, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57d5d0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x57d5d0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000650, 8) (unique, 0x1000029f, 8), (const, 0x33, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x57d5d0 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000650, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | store | 0x57d5d4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x57d5d4 | 133 |
| expr_267 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x97, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57d5d4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x57d5d4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000660, 8) (unique, 0x100002af, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x57d5d4 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | store | 0x57d5d8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x57d5d8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x57d5d8 | 139 |
| expr_279 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x9a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x57d5d8 | 140 |
| expr_281 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57d5d8 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bf, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | store | 0x57d5dc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x57d5dc | 143 |
| expr_287 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x9c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x57d5dc | 144 |
| expr_289 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57d5dc | 145 |
| expr_291 | ExprNode | (unique, 0x10000678, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x57d5dc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x57d5e0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x57d5e0 | 148 |
| expr_297 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x9f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57d5e0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x57d5e0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000688, 8) (unique, 0x100002df, 8), (const, 0x33, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57d5e0 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000688, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x57d5e4 | 152 |
| expr_305 | ExprNode | None (ram, 0x57d6f4, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x57d5e8 | 153 |
| expr_307 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x57d5e8 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (unique, 0x4b100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x57d5e8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x57d5e8 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ef, 8), (const, 0x25, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x57d5ec | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57d5f0 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x57d5f4 | 159 |
| expr_319 | ExprNode | None (ram, 0x57d664, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x57d604 | 160 |
| expr_321 | ExprNode | (unique, 0x31300, 1) (ram, 0xd1dec0, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x57d604 | 161 |
| expr_323 | ExprNode | None (ram, 0x57d638, 1), (unique, 0x31300, 1) | — | — |
| stmt_324 | StmtNode | call | 0x57d610 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3e2e147b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57d610 | 163 |
| expr_327 | ExprNode | (unique, 0x10000858, 8) (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x57d610 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57d610 | 165 |
| expr_331 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xc8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x57d610 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (unique, 0x10000858, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57d618 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x57d618 | 168 |
| expr_337 | ExprNode | None (ram, 0x57d638, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | call | 0x57d620 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x57d620 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x57d620 | 171 |
| expr_343 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xd1, 4) | — | — |
| stmt_344 | StmtNode | store | 0x57d62c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57d62c | 173 |
| expr_347 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xd5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57d62c | 174 |
| expr_349 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x57d62c | 175 |
| expr_351 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57d62c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | store | 0x57d630 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x57d630 | 178 |
| expr_357 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xd8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57d630 | 179 |
| expr_359 | ExprNode | (unique, 0x10000317, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57d630 | 180 |
| expr_361 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x10000317, 8), (const, 0x2c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x57d630 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x57d634 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x2, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x57d638 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x57d638 | 184 |
| expr_369 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x57d63c | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_372 | StmtNode | call | 0x57d64c | 186 |
| expr_373 | ExprNode | None (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, 0x2... | — | — |
| stmt_374 | StmtNode | assignment | 0x57d64c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57d64c | 188 |
| expr_377 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xea, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57d650 | 189 |
| expr_379 | ExprNode | (register, 0x4008, 1) (const, 0xc, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x57d658 | 190 |
| expr_381 | ExprNode | (register, 0x4018, 1) (const, 0x4, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x57d660 | 191 |
| expr_383 | ExprNode | None (ram, 0x57d6ec, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x57d664 | 192 |
| expr_385 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57d66c | 193 |
| expr_387 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x57d66c | 194 |
| expr_389 | ExprNode | None (ram, 0x57d6e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x57d670 | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (unique, 0x4b100, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x57d670 | 196 |
| expr_393 | ExprNode | None (ram, 0x57d758, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | load | 0x57d678 | 197 |
| expr_395 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x57d678 | 198 |
| expr_397 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x57d678 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | assignment | 0x57d680 | 200 |
| expr_401 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x57d680 | 201 |
| expr_403 | ExprNode | None (ram, 0x57d734, 1), (unique, 0x2800, 1) | — | — |
| stmt_404 | StmtNode | call | 0x57d688 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57d688 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x16d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57d688 | 204 |
| expr_409 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x16d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57d690 | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x57d690 | 206 |
| expr_413 | ExprNode | None (ram, 0x57d734, 1), (unique, 0x31500, 1) | — | — |
| stmt_414 | StmtNode | call | 0x57d698 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57d698 | 208 |
| expr_417 | ExprNode | (unique, 0x10000840, 8) (register, 0x4000, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x57d698 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x178, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57d698 | 210 |
| expr_421 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x178, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x57d698 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (unique, 0x10000840, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x57d6a0 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x57d6a0 | 213 |
| expr_427 | ExprNode | None (ram, 0x57d6cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | load | 0x57d6a4 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x57d6a4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x57d6a4 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034f, 8), (const, 0x25, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x57d6a8 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x57d6ac | 218 |
| expr_437 | ExprNode | None (ram, 0x57d6cc, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | call | 0x57d6b0 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x57f74c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_440 | StmtNode | assignment | 0x57d6b0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x18c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57d6b0 | 221 |
| expr_443 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x18c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57d6b4 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_446 | StmtNode | store | 0x57d6b8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57d6b8 | 224 |
| expr_449 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x198, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x57d6b8 | 225 |
| expr_451 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x57d6b8 | 226 |
| expr_453 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x57d6b8 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x57d6bc | 228 |
| expr_457 | ExprNode | None (ram, 0x57d6cc, 1), (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | store | 0x57d6c4 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x57d6c4 | 230 |
| expr_461 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x19e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x57d6c4 | 231 |
| expr_463 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d53c | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x57d548 | (register, 0x4000, 4) = (ram, 0x322690, 8)((unique, 0x100000cf, 8)) | (register, 0x4000, 4) | (ram, 0x322690, 8), (unique, 0x100000cf, 8) | inferred |
| 2 | 0x57d548 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x57d548 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x57d548 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 5 | 0x57d54c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x57d54c | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 7 | 0x57d54c | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 8 | 0x57d54c | (unique, 0xc000, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x57d550 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x57d554 | if ((register, 0x108, 1)) goto (ram, 0x57d724, 1) |  | (ram, 0x57d724, 1), (register, 0x108, 1) | inferred |
| 11 | 0x57d558 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x57d558 | if ((unique, 0x30c00, 1)) goto (ram, 0x57d724, 1) |  | (ram, 0x57d724, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x57d55c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 14 | 0x57d55c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 15 | 0x57d55c | (unique, 0x100000f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x57d560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x57d560 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 18 | 0x57d560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x57d568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x57d568 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 21 | 0x57d568 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x57d568 | (unique, 0xc000, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 23 | 0x57d56c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x57d56c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x3c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x57d56c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 26 | 0x57d56c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x18, 8) | inferred |
| 27 | 0x57d570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x57d570 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 29 | 0x57d570 | (unique, 0x10000510, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x2c, 8)) | (unique, 0x10000510, 8) | (unique, 0x1000012f, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x57d570 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x57d574 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 32 | 0x57d574 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x41, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x41, 4) | inferred |
| 33 | 0x57d574 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 34 | 0x57d574 | (unique, 0x10000520, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x57d574 | (unique, 0xc000, 8) = ptradd((unique, 0x10000520, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 36 | 0x57d57c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x57d57c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 38 | 0x57d57c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014f, 8), (const, 0x33, 8) | inferred |
| 39 | 0x57d580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x57d580 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 41 | 0x57d580 | (unique, 0x10000538, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x2c, 8)) | (unique, 0x10000538, 8) | (unique, 0x1000015f, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x57d580 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x57d584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x57d584 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 45 | 0x57d584 | (unique, 0x10000548, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x2c, 8)) | (unique, 0x10000548, 8) | (unique, 0x1000016f, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x57d584 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000548, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000548, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 47 | 0x57d588 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 48 | 0x57d588 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x50, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x50, 4) | inferred |
| 49 | 0x57d588 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 50 | 0x57d588 | (unique, 0x10000558, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x2c, 8)) | (unique, 0x10000558, 8) | (unique, 0x1000017f, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x57d588 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000558, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000558, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 52 | 0x57d58c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x57d58c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 54 | 0x57d58c | (unique, 0x10000568, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x33, 8)) | (unique, 0x10000568, 8) | (unique, 0x1000018f, 8), (const, 0x33, 8) | inferred |
| 55 | 0x57d58c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000568, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000568, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 56 | 0x57d590 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x57d590 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x56, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x56, 4) | inferred |
| 58 | 0x57d590 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 59 | 0x57d590 | (unique, 0x10000578, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x2c, 8)) | (unique, 0x10000578, 8) | (unique, 0x1000019f, 8), (const, 0x2c, 8) | inferred |
| 60 | 0x57d590 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x57d594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x57d594 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 63 | 0x57d594 | (unique, 0x10000588, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x2c, 8)) | (unique, 0x10000588, 8) | (unique, 0x100001af, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x57d594 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000588, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000588, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 65 | 0x57d598 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 66 | 0x57d598 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x5c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x5c, 4) | inferred |
| 67 | 0x57d598 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 68 | 0x57d598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bf, 8), (const, 0x32, 8) | inferred |
| 69 | 0x57d59c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x57d59c | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 71 | 0x57d59c | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x33, 8)) | (unique, 0x100005a0, 8) | (unique, 0x100001cf, 8), (const, 0x33, 8) | inferred |
| 72 | 0x57d59c | (unique, 0xbc00, 8) = ptradd((unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 73 | 0x57d5a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 74 | 0x57d5a0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x62, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x62, 4) | inferred |
| 75 | 0x57d5a0 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 76 | 0x57d5a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001df, 8), (const, 0x39, 8) | inferred |
| 77 | 0x57d5a4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 78 | 0x57d5a4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x65, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x65, 4) | inferred |
| 79 | 0x57d5a4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 80 | 0x57d5a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ef, 8), (const, 0x33, 8) | inferred |
| 81 | 0x57d5a8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x57d5a8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 83 | 0x57d5a8 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 84 | 0x57d5a8 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 85 | 0x57d5a8 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 86 | 0x57d5a8 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 87 | 0x57d5a8 | (unique, 0xef00, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x57d5a8 | (unique, 0x47f00, 8) = ptradd((unique, 0x100005d0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100005d0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 89 | 0x57d5ac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 90 | 0x57d5ac | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x70, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x70, 4) | inferred |
| 91 | 0x57d5ac | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 92 | 0x57d5ac | (unique, 0x100005e0, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x2c, 8)) | (unique, 0x100005e0, 8) | (unique, 0x1000021f, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x57d5ac | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 94 | 0x57d5b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x57d5b0 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 96 | 0x57d5b0 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x33, 8)) | (unique, 0x100005f0, 8) | (unique, 0x1000022f, 8), (const, 0x33, 8) | inferred |
| 97 | 0x57d5b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 98 | 0x57d5b4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 99 | 0x57d5b4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x76, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x76, 4) | inferred |
| 100 | 0x57d5b4 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 101 | 0x57d5b4 | (unique, 0x10000600, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x33, 8)) | (unique, 0x10000600, 8) | (unique, 0x1000023f, 8), (const, 0x33, 8) | inferred |
| 102 | 0x57d5b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000600, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000600, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 103 | 0x57d5b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x57d5b8 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 105 | 0x57d5b8 | (unique, 0x10000610, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x33, 8)) | (unique, 0x10000610, 8) | (unique, 0x1000024f, 8), (const, 0x33, 8) | inferred |
| 106 | 0x57d5b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 107 | 0x57d5bc | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 108 | 0x57d5c0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 109 | 0x57d5c0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x86, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x86, 4) | inferred |
| 110 | 0x57d5c0 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 111 | 0x57d5c0 | (unique, 0x10000620, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x33, 8)) | (unique, 0x10000620, 8) | (unique, 0x1000025f, 8), (const, 0x33, 8) | inferred |
| 112 | 0x57d5c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 113 | 0x57d5c8 | *((unique, 0x10000277, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x4000, 4) | exact |
| 114 | 0x57d5c8 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x8b, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x8b, 4) | inferred |
| 115 | 0x57d5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 116 | 0x57d5c8 | (unique, 0x10000277, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x57d5cc | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 118 | 0x57d5cc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x57d5cc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x8f, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x8f, 4) | inferred |
| 120 | 0x57d5cc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x91, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x91, 4) | inferred |
| 121 | 0x57d5cc | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 122 | 0x57d5cc | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 123 | 0x57d5cc | (unique, 0x10000630, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 124 | 0x57d5cc | (unique, 0x10000640, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x57d5cc | (unique, 0xef00, 8) = ptradd((unique, 0x10000630, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000630, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 126 | 0x57d5cc | (unique, 0x73e00, 8) = ptradd((unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 127 | 0x57d5d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 128 | 0x57d5d0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x94, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x94, 4) | inferred |
| 129 | 0x57d5d0 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 130 | 0x57d5d0 | (unique, 0x10000650, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x33, 8)) | (unique, 0x10000650, 8) | (unique, 0x1000029f, 8), (const, 0x33, 8) | inferred |
| 131 | 0x57d5d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000650, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000650, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 132 | 0x57d5d4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 133 | 0x57d5d4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x97, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x97, 4) | inferred |
| 134 | 0x57d5d4 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 135 | 0x57d5d4 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x2c, 8)) | (unique, 0x10000660, 8) | (unique, 0x100002af, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x57d5d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 137 | 0x57d5d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 138 | 0x57d5d8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 139 | 0x57d5d8 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x9a, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x9a, 4) | inferred |
| 140 | 0x57d5d8 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 141 | 0x57d5d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bf, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x57d5dc | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 143 | 0x57d5dc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x9c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x9c, 4) | inferred |
| 144 | 0x57d5dc | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 145 | 0x57d5dc | (unique, 0x10000678, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 146 | 0x57d5dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 147 | 0x57d5e0 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 148 | 0x57d5e0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x9f, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x9f, 4) | inferred |
| 149 | 0x57d5e0 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 150 | 0x57d5e0 | (unique, 0x10000688, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x33, 8)) | (unique, 0x10000688, 8) | (unique, 0x100002df, 8), (const, 0x33, 8) | inferred |
| 151 | 0x57d5e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000688, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000688, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 152 | 0x57d5e4 | if ((register, 0x108, 1)) goto (ram, 0x57d6f4, 1) |  | (ram, 0x57d6f4, 1), (register, 0x108, 1) | inferred |
| 153 | 0x57d5e8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x57d5e8 | (register, 0x4008, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4008, 8) | (unique, 0x4b100, 1) | inferred |
| 155 | 0x57d5e8 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 156 | 0x57d5e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ef, 8), (const, 0x25, 8) | inferred |
| 157 | 0x57d5ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 158 | 0x57d5f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 159 | 0x57d5f4 | if ((register, 0x108, 1)) goto (ram, 0x57d664, 1) |  | (ram, 0x57d664, 1), (register, 0x108, 1) | inferred |
| 160 | 0x57d604 | (unique, 0x31300, 1) = int_equal((ram, 0xd1dec0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd1dec0, 1), (const, 0x0, 1) | inferred |
| 161 | 0x57d604 | if ((unique, 0x31300, 1)) goto (ram, 0x57d638, 1) |  | (ram, 0x57d638, 1), (unique, 0x31300, 1) | inferred |
| 162 | 0x57d610 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3e2e147b, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3e2e147b, 4) | inferred |
| 163 | 0x57d610 | (unique, 0x10000858, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000858, 8) | (register, 0x4000, 1) | inferred |
| 164 | 0x57d610 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4) | inferred |
| 165 | 0x57d610 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xc8, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xc8, 4) | inferred |
| 166 | 0x57d610 | (register, 0x4000, 8) = cast((unique, 0x10000858, 8)) | (register, 0x4000, 8) | (unique, 0x10000858, 8) | inferred |
| 167 | 0x57d618 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 168 | 0x57d618 | if ((unique, 0x31500, 1)) goto (ram, 0x57d638, 1) |  | (ram, 0x57d638, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x57d620 | (register, 0x4000, 4) = (ram, 0x57f954, 8)((register, 0x4000, 8), (const, 0xc, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1) | inferred |
| 170 | 0x57d620 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd1, 4) | inferred |
| 171 | 0x57d620 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xd1, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xd1, 4) | inferred |
| 172 | 0x57d62c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 173 | 0x57d62c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xd5, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xd5, 4) | inferred |
| 174 | 0x57d62c | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 175 | 0x57d62c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 176 | 0x57d62c | (unique, 0xc000, 8) = ptradd((unique, 0x100006a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 177 | 0x57d630 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 178 | 0x57d630 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xd8, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xd8, 4) | inferred |
| 179 | 0x57d630 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 180 | 0x57d630 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x2c, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000317, 8), (const, 0x2c, 8) | inferred |
| 181 | 0x57d630 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 182 | 0x57d634 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x2, 1) | inferred |
| 183 | 0x57d638 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 184 | 0x57d638 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 185 | 0x57d63c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 186 | 0x57d64c | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (const, 0xc, 1), (unique, 0x23700, 8), (const, 0x4, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique... | inferred |
| 187 | 0x57d64c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xea, 4) | inferred |
| 188 | 0x57d64c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xea, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xea, 4) | inferred |
| 189 | 0x57d650 | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 190 | 0x57d658 | (register, 0x4018, 1) = copy((const, 0x4, 1)) | (register, 0x4018, 1) | (const, 0x4, 1) | inferred |
| 191 | 0x57d660 | branch((ram, 0x57d6ec, 1)) |  | (ram, 0x57d6ec, 1) | inferred |
| 192 | 0x57d664 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 193 | 0x57d66c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 194 | 0x57d66c | if ((unique, 0x1d00, 1)) goto (ram, 0x57d6e0, 1) |  | (ram, 0x57d6e0, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x57d670 | (unique, 0x31500, 1) = int_equal((unique, 0x4b100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4b100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x57d670 | if ((unique, 0x31500, 1)) goto (ram, 0x57d758, 1) |  | (ram, 0x57d758, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x57d678 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x57d678 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 199 | 0x57d678 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 200 | 0x57d680 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x2, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 201 | 0x57d680 | if ((unique, 0x2800, 1)) goto (ram, 0x57d734, 1) |  | (ram, 0x57d734, 1), (unique, 0x2800, 1) | inferred |
| 202 | 0x57d688 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 203 | 0x57d688 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x16d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x16d, 4) | inferred |
| 204 | 0x57d688 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x16d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x16d, 4) | inferred |
| 205 | 0x57d690 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 206 | 0x57d690 | if ((unique, 0x31500, 1)) goto (ram, 0x57d734, 1) |  | (ram, 0x57d734, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x57d698 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 208 | 0x57d698 | (unique, 0x10000840, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000840, 8) | (register, 0x4000, 1) | inferred |
| 209 | 0x57d698 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x178, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x178, 4) | inferred |
| 210 | 0x57d698 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x178, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x178, 4) | inferred |
| 211 | 0x57d698 | (register, 0x4000, 8) = cast((unique, 0x10000840, 8)) | (register, 0x4000, 8) | (unique, 0x10000840, 8) | inferred |
| 212 | 0x57d6a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 213 | 0x57d6a0 | if ((unique, 0x31500, 1)) goto (ram, 0x57d6cc, 1) |  | (ram, 0x57d6cc, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x57d6a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x57d6a4 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 216 | 0x57d6a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (const, 0x25, 8) | inferred |
| 217 | 0x57d6a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 218 | 0x57d6ac | if ((register, 0x108, 1)) goto (ram, 0x57d6cc, 1) |  | (ram, 0x57d6cc, 1), (register, 0x108, 1) | inferred |
| 219 | 0x57d6b0 | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 220 | 0x57d6b0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x18c, 4) | inferred |
| 221 | 0x57d6b0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x18c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x18c, 4) | inferred |
| 222 | 0x57d6b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 223 | 0x57d6b8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 224 | 0x57d6b8 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x198, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x198, 4) | inferred |
| 225 | 0x57d6b8 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 226 | 0x57d6b8 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 227 | 0x57d6b8 | (unique, 0xc000, 8) = ptradd((unique, 0x100006c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 228 | 0x57d6bc | if ((register, 0x108, 1)) goto (ram, 0x57d6cc, 1) |  | (ram, 0x57d6cc, 1), (register, 0x108, 1) | inferred |
| 229 | 0x57d6c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 230 | 0x57d6c4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x19e, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x19e, 4) | inferred |
| 231 | 0x57d6c4 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 232 | 0x57d6c4 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x2c, 8)) | (unique, 0x100006d8, 8) | (unique, 0x1000036f, 8), (const, 0x2c, 8) | inferred |
| 233 | 0x57d6c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006d8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 234 | 0x57d6c8 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x2, 1) | inferred |
| 235 | 0x57d6cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x57d6cc | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 237 | 0x57d6cc | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0... | inferred |
| 238 | 0x57d6cc | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 239 | 0x57d6cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037f, 8), (const, 0x25, 8) | inferred |
| 240 | 0x57d6d4 | (register, 0x4018, 1) = copy((const, 0x3, 1)) | (register, 0x4018, 1) | (const, 0x3, 1) | inferred |
| 241 | 0x57d6dc | branch((ram, 0x57d6ec, 1)) |  | (ram, 0x57d6ec, 1) | inferred |
| 242 | 0x57d6e4 | (register, 0x4018, 1) = copy((const, 0x3, 1)) | (register, 0x4018, 1) | (const, 0x3, 1) | inferred |
| 243 | 0x57d6ec | (register, 0x4008, 1) = phi((register, 0x4008, 1), (unique, 0x4a100, 1), (unique, 0x4b100, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1), (unique, 0x4b100, 1) | inferred |
| 244 | 0x57d6ec | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 245 | 0x57d6ec | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 246 | 0x57d6ec | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 247 | 0x57d6ec | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 248 | 0x57d6f0 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 249 | 0x57d6f0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xfa, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xfa, 4) | inferred |
| 250 | 0x57d6f0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xfa, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xfa, 4) | inferred |
| 251 | 0x57d6f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x57d6f4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (unique, 0x74700, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (un... | inferred |
| 253 | 0x57d6f4 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0... | inferred |
| 254 | 0x57d6f4 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 255 | 0x57d6f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000397, 8), (const, 0x2c, 8) | inferred |
| 256 | 0x57d6f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x57d6f8 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 258 | 0x57d6f8 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x2c, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100003a7, 8), (const, 0x2c, 8) | inferred |
| 259 | 0x57d6f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 260 | 0x57d700 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 261 | 0x57d700 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 262 | 0x57d700 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 263 | 0x57d700 | (unique, 0x100003bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 264 | 0x57d700 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 265 | 0x57d700 | (unique, 0x10000708, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 266 | 0x57d700 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x57d704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x57d704 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 269 | 0x57d704 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d7, 8), (const, 0x24, 8) | inferred |
| 270 | 0x57d70c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 271 | 0x57d714 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 272 | 0x57d720 | (ram, 0x325de0, 8)((unique, 0x100000d7, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x0, 4), (unique, 0x4a100, 1), (register, 0x108, 1), (register, 0x108, 1)) |  | (ram, 0x325de0, 8), (unique, 0x100000d7, 8), (unique, 0x47c00, 4), ... | inferred |
| 273 | 0x57d720 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x128, 4) | inferred |
| 274 | 0x57d720 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x128, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x128, 4) | inferred |
| 275 | 0x57d720 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 276 | 0x57d724 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 277 | 0x57d730 | return  |  | (const, 0x0, 8) | inferred |
| 278 | 0x57d730 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 279 | 0x57d730 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 280 | 0x57d730 | return  |  | (const, 0x0, 8) | inferred |
| 281 | 0x57d730 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 282 | 0x57d730 | return  |  | (const, 0x0, 8) | inferred |
| 283 | 0x57d734 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 284 | 0x57d734 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 285 | 0x57d738 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 286 | 0x57d738 | (unique, 0x10000848, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000848, 8) | (register, 0x4000, 1) | inferred |
| 287 | 0x57d738 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1b7, 4) | inferred |
| 288 | 0x57d738 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1b7, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1b7, 4) | inferred |
| 289 | 0x57d738 | (register, 0x4000, 8) = cast((unique, 0x10000848, 8)) | (register, 0x4000, 8) | (unique, 0x10000848, 8) | inferred |
| 290 | 0x57d740 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 291 | 0x57d740 | if ((unique, 0x31500, 1)) goto (ram, 0x57d79c, 1) |  | (ram, 0x57d79c, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x57d744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x57d744 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 294 | 0x57d744 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e7, 8), (const, 0x25, 8) | inferred |
| 295 | 0x57d748 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 296 | 0x57d74c | if ((register, 0x108, 1)) goto (ram, 0x57d77c, 1) |  | (ram, 0x57d77c, 1), (register, 0x108, 1) | inferred |
| 297 | 0x57d750 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 298 | 0x57d754 | branch((ram, 0x57d7e4, 1)) |  | (ram, 0x57d7e4, 1) | inferred |
| 299 | 0x57d754 | (unique, 0x100000c6, 1) = copy((const, 0xc, 1)) | (unique, 0x100000c6, 1) | (const, 0xc, 1) | inferred |
| 300 | 0x57d75c | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 301 | 0x57d75c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x253, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x253, 4) | inferred |
| 302 | 0x57d75c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x253, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x253, 4) | inferred |
| 303 | 0x57d760 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 304 | 0x57d764 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 305 | 0x57d764 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x25f, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x25f, 4) | inferred |
| 306 | 0x57d764 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 307 | 0x57d764 | (unique, 0x10000728, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 308 | 0x57d764 | (unique, 0xc000, 8) = ptradd((unique, 0x10000728, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000728, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 309 | 0x57d768 | if ((register, 0x108, 1)) goto (ram, 0x57d6f4, 1) |  | (ram, 0x57d6f4, 1), (register, 0x108, 1) | inferred |
| 310 | 0x57d770 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 311 | 0x57d770 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x264, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x264, 4) | inferred |
| 312 | 0x57d770 | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 313 | 0x57d770 | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x2c, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000407, 8), (const, 0x2c, 8) | inferred |
| 314 | 0x57d770 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000738, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000738, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 315 | 0x57d774 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x2, 1) | inferred |
| 316 | 0x57d778 | branch((ram, 0x57d6f4, 1)) |  | (ram, 0x57d6f4, 1) | inferred |
| 317 | 0x57d77c | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 318 | 0x57d77c | (unique, 0x10000850, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000850, 8) | (register, 0x4000, 4) | inferred |
| 319 | 0x57d77c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1f6, 4) | inferred |
| 320 | 0x57d77c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1f6, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1f6, 4) | inferred |
| 321 | 0x57d77c | (register, 0x4000, 8) = cast((unique, 0x10000850, 8)) | (register, 0x4000, 8) | (unique, 0x10000850, 8) | inferred |
| 322 | 0x57d780 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 323 | 0x57d784 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 324 | 0x57d784 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x202, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x202, 4) | inferred |
| 325 | 0x57d784 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 326 | 0x57d784 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 327 | 0x57d784 | (unique, 0xc000, 8) = ptradd((unique, 0x10000748, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000748, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 328 | 0x57d788 | if ((register, 0x108, 1)) goto (ram, 0x57d79c, 1) |  | (ram, 0x57d79c, 1), (register, 0x108, 1) | inferred |
| 329 | 0x57d78c | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 330 | 0x57d790 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 331 | 0x57d790 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x208, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x208, 4) | inferred |
| 332 | 0x57d790 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 333 | 0x57d790 | (unique, 0x10000758, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x2c, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000427, 8), (const, 0x2c, 8) | inferred |
| 334 | 0x57d790 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000758, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000758, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 335 | 0x57d794 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x2, 1) | inferred |
| 336 | 0x57d798 | branch((ram, 0x57d7a0, 1)) |  | (ram, 0x57d7a0, 1) | inferred |
| 337 | 0x57d79c | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 338 | 0x57d79c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x57d79c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 340 | 0x57d79c | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 341 | 0x57d7a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x57d7a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x57d7a0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 344 | 0x57d7a0 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 345 | 0x57d7a0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 346 | 0x57d7a0 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 347 | 0x57d7a0 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 348 | 0x57d7a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000437, 8), (const, 0x25, 8) | inferred |
| 349 | 0x57d7a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 350 | 0x57d7a8 | if ((register, 0x108, 1)) goto (ram, 0x57d7e4, 1) |  | (ram, 0x57d7e4, 1), (register, 0x108, 1) | inferred |
| 351 | 0x57d7b0 | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 352 | 0x57d7b0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x21d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x21d, 4) | inferred |
| 353 | 0x57d7b0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x21d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x21d, 4) | inferred |
| 354 | 0x57d7bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 355 | 0x57d7c0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 356 | 0x57d7c0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x235, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x235, 4) | inferred |
| 357 | 0x57d7c0 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 358 | 0x57d7c0 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 359 | 0x57d7c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000770, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000770, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 360 | 0x57d7c4 | if ((register, 0x108, 1)) goto (ram, 0x57d7e0, 1) |  | (ram, 0x57d7e0, 1), (register, 0x108, 1) | inferred |
| 361 | 0x57d7d0 | (unique, 0x74700, 1) = (unique, 0x100000b6, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x100000b6, 1), (const, 0x1, 1) | exact |
| 362 | 0x57d7d4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 363 | 0x57d7d4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x248, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x248, 4) | inferred |
| 364 | 0x57d7d4 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 365 | 0x57d7d4 | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x2c, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000477, 8), (const, 0x2c, 8) | inferred |
| 366 | 0x57d7d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000788, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000788, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 367 | 0x57d7d8 | (unique, 0x100000b6, 1) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100000b6, 1) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 368 | 0x57d7dc | branch((ram, 0x57d6f4, 1)) |  | (ram, 0x57d6f4, 1) | inferred |
| 369 | 0x57d7e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x57d7e0 | (unique, 0x100000c7, 8) = copy((const, 0xffffffff, 8)) | (unique, 0x100000c7, 8) | (const, 0xffffffff, 8) | inferred |
| 371 | 0x57d7e0 | (unique, 0x10000487, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000487, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 372 | 0x57d7e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000487, 8), (const, 0x25, 8) | inferred |
| 373 | 0x57d7e4 | (register, 0x4000, 4) = (ram, 0x57f954, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 374 | 0x57d7e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8) | inferred |
| 375 | 0x57d7e4 | (register, 0x4008, 1) = phi((unique, 0x100000c6, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4008, 1) | (unique, 0x100000c6, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 376 | 0x57d7e4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 377 | 0x57d7e4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1ce, 4) | inferred |
| 378 | 0x57d7e4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 379 | 0x57d7e4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1ce, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1ce, 4) | inferred |
| 380 | 0x57d7e4 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 381 | 0x57d7f0 | (unique, 0x74700, 1) = (unique, 0x100000b8, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x100000b8, 1), (const, 0x1, 1) | exact |
| 382 | 0x57d7f4 | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 383 | 0x57d7f4 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 384 | 0x57d7f4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1e3, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1e3, 4) | inferred |
| 385 | 0x57d7f4 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 386 | 0x57d7f4 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 387 | 0x57d7f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100007a0, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a0, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 388 | 0x57d7f8 | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 389 | 0x57d7fc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 390 | 0x57d7fc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1f0, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1f0, 4) | inferred |
| 391 | 0x57d7fc | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 392 | 0x57d7fc | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x2c, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100004cf, 8), (const, 0x2c, 8) | inferred |
| 393 | 0x57d7fc | (unique, 0xbc00, 8) = ptradd((unique, 0x100007b8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 394 | 0x57d800 | (unique, 0x100000b8, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x100000b8, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 395 | 0x57d804 | branch((ram, 0x57d6f4, 1)) |  | (ram, 0x57d6f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x57d524\n0x57d554"]
    BB1["Block 1\n0x57d724\n0x57d730"]
    BB2["Block 2\n0x57d558\n0x57d558"]
    BB3["Block 3\n0x57d724\n0x57d730"]
    BB4["Block 4\n0x57d55c\n0x57d5e4"]
    BB5["Block 5\n0x57d5e8\n0x57d5f4"]
    BB6["Block 6\n0x57d664\n0x57d66c"]
    BB7["Block 7\n0x57d670\n0x57d670"]
    BB8["Block 8\n0x57d758\n0x57d768"]
    BB9["Block 9\n0x57d76c\n0x57d778"]
    BB10["Block 10\n0x57d674\n0x57d680"]
    BB11["Block 11\n0x57d684\n0x57d690"]
    BB12["Block 12\n0x57d694\n0x57d6a0"]
    BB13["Block 13\n0x57d6a4\n0x57d6ac"]
    BB14["Block 14\n0x57d6b0\n0x57d6bc"]
    BB15["Block 15\n0x57d6c0\n0x57d6c8"]
    BB16["Block 16\n0x57d6cc\n0x57d6dc"]
    BB17["Block 17\n0x57d734\n0x57d740"]
    BB18["Block 18\n0x57d744\n0x57d74c"]
    BB19["Block 19\n0x57d77c\n0x57d788"]
    BB20["Block 20\n0x57d79c\n0x57d79c"]
    BB21["Block 21\n0x57d78c\n0x57d798"]
    BB22["Block 22\n0x57d7a0\n0x57d7a8"]
    BB23["Block 23\n0x57d7ac\n0x57d7c4"]
    BB24["Block 24\n0x57d7c8\n0x57d7dc"]
    BB25["Block 25\n0x57d7e0\n0x57d7e0"]
    BB26["Block 26\n0x57d750\n0x57d754"]
    BB27["Block 27\n0x57d7e4\n0x57d804"]
    BB28["Block 28\n0x57d6e0\n0x57d6e8"]
    BB29["Block 29\n0x57d5f8\n0x57d604"]
    BB30["Block 30\n0x57d608\n0x57d618"]
    BB31["Block 31\n0x57d61c\n0x57d634"]
    BB32["Block 32\n0x57d638\n0x57d660"]
    BB33["Block 33\n0x57d6ec\n0x57d6f0"]
    BB34["Block 34\n0x57d6f4\n0x57d730"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB34
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB29
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB34
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d524 | 0x57d554 | 0 | 2 |
| 1 | 0x57d724 | 0x57d730 | 1 | 0 |
| 2 | 0x57d558 | 0x57d558 | 1 | 2 |
| 3 | 0x57d724 | 0x57d730 | 1 | 0 |
| 4 | 0x57d55c | 0x57d5e4 | 1 | 2 |
| 5 | 0x57d5e8 | 0x57d5f4 | 1 | 2 |
| 6 | 0x57d664 | 0x57d66c | 1 | 2 |
| 7 | 0x57d670 | 0x57d670 | 1 | 2 |
| 8 | 0x57d758 | 0x57d768 | 1 | 2 |
| 9 | 0x57d76c | 0x57d778 | 1 | 1 |
| 10 | 0x57d674 | 0x57d680 | 1 | 2 |
| 11 | 0x57d684 | 0x57d690 | 1 | 2 |
| 12 | 0x57d694 | 0x57d6a0 | 1 | 2 |
| 13 | 0x57d6a4 | 0x57d6ac | 1 | 2 |
| 14 | 0x57d6b0 | 0x57d6bc | 1 | 2 |
| 15 | 0x57d6c0 | 0x57d6c8 | 1 | 1 |
| 16 | 0x57d6cc | 0x57d6dc | 4 | 1 |
| 17 | 0x57d734 | 0x57d740 | 2 | 2 |
| 18 | 0x57d744 | 0x57d74c | 1 | 2 |
| 19 | 0x57d77c | 0x57d788 | 1 | 2 |
| 20 | 0x57d79c | 0x57d79c | 2 | 1 |
| 21 | 0x57d78c | 0x57d798 | 1 | 1 |
| 22 | 0x57d7a0 | 0x57d7a8 | 2 | 2 |
| 23 | 0x57d7ac | 0x57d7c4 | 1 | 2 |
| 24 | 0x57d7c8 | 0x57d7dc | 1 | 1 |
| 25 | 0x57d7e0 | 0x57d7e0 | 1 | 1 |
| 26 | 0x57d750 | 0x57d754 | 1 | 1 |
| 27 | 0x57d7e4 | 0x57d804 | 3 | 1 |
| 28 | 0x57d6e0 | 0x57d6e8 | 1 | 1 |
| 29 | 0x57d5f8 | 0x57d604 | 1 | 2 |
| 30 | 0x57d608 | 0x57d618 | 1 | 2 |
| 31 | 0x57d61c | 0x57d634 | 1 | 1 |
| 32 | 0x57d638 | 0x57d660 | 3 | 1 |
| 33 | 0x57d6ec | 0x57d6f0 | 3 | 1 |
| 34 | 0x57d6f4 | 0x57d730 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x57d524\n0x57d557"]
    BB1["Block 1\n0x57d558\n0x57d55b"]
    BB2["Block 2\n0x57d55c\n0x57d5e7"]
    BB3["Block 3\n0x57d5e8\n0x57d5f7"]
    BB4["Block 4\n0x57d5f8\n0x57d607"]
    BB5["Block 5\n0x57d608\n0x57d61b"]
    BB6["Block 6\n0x57d61c\n0x57d637"]
    BB7["Block 7\n0x57d638\n0x57d663"]
    BB8["Block 8\n0x57d664\n0x57d66f"]
    BB9["Block 9\n0x57d670\n0x57d673"]
    BB10["Block 10\n0x57d674\n0x57d683"]
    BB11["Block 11\n0x57d684\n0x57d693"]
    BB12["Block 12\n0x57d694\n0x57d6a3"]
    BB13["Block 13\n0x57d6a4\n0x57d6af"]
    BB14["Block 14\n0x57d6b0\n0x57d6bf"]
    BB15["Block 15\n0x57d6c0\n0x57d6cb"]
    BB16["Block 16\n0x57d6cc\n0x57d6df"]
    BB17["Block 17\n0x57d6e0\n0x57d6eb"]
    BB18["Block 18\n0x57d6ec\n0x57d6f3"]
    BB19["Block 19\n0x57d6f4\n0x57d723"]
    BB20["Block 20\n0x57d724\n0x57d733"]
    BB21["Block 21\n0x57d734\n0x57d743"]
    BB22["Block 22\n0x57d744\n0x57d74f"]
    BB23["Block 23\n0x57d750\n0x57d757"]
    BB24["Block 24\n0x57d758\n0x57d76b"]
    BB25["Block 25\n0x57d76c\n0x57d77b"]
    BB26["Block 26\n0x57d77c\n0x57d78b"]
    BB27["Block 27\n0x57d78c\n0x57d79b"]
    BB28["Block 28\n0x57d79c\n0x57d79f"]
    BB29["Block 29\n0x57d7a0\n0x57d7ab"]
    BB30["Block 30\n0x57d7ac\n0x57d7c7"]
    BB31["Block 31\n0x57d7c8\n0x57d7df"]
    BB32["Block 32\n0x57d7e0\n0x57d7e3"]
    BB33["Block 33\n0x57d7e4\n0x57d807"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB19
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB19
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d524 | 0x57d557 | 13 |
| 1 | 0x57d558 | 0x57d55b | 1 |
| 2 | 0x57d55c | 0x57d5e7 | 35 |
| 3 | 0x57d5e8 | 0x57d5f7 | 4 |
| 4 | 0x57d5f8 | 0x57d607 | 4 |
| 5 | 0x57d608 | 0x57d61b | 5 |
| 6 | 0x57d61c | 0x57d637 | 7 |
| 7 | 0x57d638 | 0x57d663 | 11 |
| 8 | 0x57d664 | 0x57d66f | 3 |
| 9 | 0x57d670 | 0x57d673 | 1 |
| 10 | 0x57d674 | 0x57d683 | 4 |
| 11 | 0x57d684 | 0x57d693 | 4 |
| 12 | 0x57d694 | 0x57d6a3 | 4 |
| 13 | 0x57d6a4 | 0x57d6af | 3 |
| 14 | 0x57d6b0 | 0x57d6bf | 4 |
| 15 | 0x57d6c0 | 0x57d6cb | 3 |
| 16 | 0x57d6cc | 0x57d6df | 5 |
| 17 | 0x57d6e0 | 0x57d6eb | 3 |
| 18 | 0x57d6ec | 0x57d6f3 | 2 |
| 19 | 0x57d6f4 | 0x57d723 | 12 |
| 20 | 0x57d724 | 0x57d733 | 4 |
| 21 | 0x57d734 | 0x57d743 | 4 |
| 22 | 0x57d744 | 0x57d74f | 3 |
| 23 | 0x57d750 | 0x57d757 | 2 |
| 24 | 0x57d758 | 0x57d76b | 5 |
| 25 | 0x57d76c | 0x57d77b | 4 |
| 26 | 0x57d77c | 0x57d78b | 4 |
| 27 | 0x57d78c | 0x57d79b | 4 |
| 28 | 0x57d79c | 0x57d79f | 1 |
| 29 | 0x57d7a0 | 0x57d7ab | 3 |
| 30 | 0x57d7ac | 0x57d7c7 | 7 |
| 31 | 0x57d7c8 | 0x57d7df | 6 |
| 32 | 0x57d7e0 | 0x57d7e3 | 1 |
| 33 | 0x57d7e4 | 0x57d807 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 19 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 18 | 26 |
| 17 | 27 |
| 6 | 28 |
| 5 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 5 | 33 |
| 4 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57f954, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57f74c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckForTrackConcatenation["CheckForTrackConcatenation"]
    Service_caller["Service"]
    Service_caller --> CheckForTrackConcatenation
    GetActiveTrackID_callee["GetActiveTrackID"]
    CheckForTrackConcatenation -->|"call"| GetActiveTrackID_callee
    ResolveProbability_callee["ResolveProbability"]
    CheckForTrackConcatenation -->|"call"| ResolveProbability_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    CheckForTrackConcatenation -->|"call"| ChooseAdvertIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    CheckForTrackConcatenation -->|"call"| QueueUpTracksForStation_callee
    ResolveProbability_callee["ResolveProbability"]
    CheckForTrackConcatenation -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    CheckForTrackConcatenation -->|"call"| ResolveProbability_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    CheckForTrackConcatenation -->|"call"| ChooseIdentIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    CheckForTrackConcatenation -->|"call"| QueueUpTracksForStation_callee
    PlayTrack_callee["PlayTrack"]
    CheckForTrackConcatenation -->|"call"| PlayTrack_callee
    ResolveProbability_callee["ResolveProbability"]
    CheckForTrackConcatenation -->|"call"| ResolveProbability_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    CheckForTrackConcatenation -->|"call"| ChooseDJBanterIndex_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    CheckForTrackConcatenation -->|"call"| ChooseIdentIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    CheckForTrackConcatenation -->|"call"| ChooseDJBanterIndex_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    CheckForTrackConcatenation -->|"call"| ChooseAdvertIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTrackID` | `CAEAudioHardware` | `0x322690` | `0x57d548` | No | Yes | GetActiveTrackID |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57d610` | No | Yes | ResolveProbability |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57d620` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57d64c` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57d688` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57d698` | No | Yes | ResolveProbability |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57d6b0` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57d6f0` | No | No |  |
| `PlayTrack` | `CAEAudioHardware` | `0x325de0` | `0x57d720` | No | Yes | PlayTrack |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57d738` | No | Yes | ResolveProbability |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57d75c` | No | No |  |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57d77c` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57d7b0` | No | No |  |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57d7e4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876aa0` | — | — | INDIRECTION | No | Yes |
| `0x8c86f8` | — | — | DATA | No | Yes |
| `0x57b738` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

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

