# Function: `ChooseTracksForStation`

> **Qualified Name:** `CAERadioTrackManager::ChooseTracksForStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57e638` |
| **Signature** | `void ChooseTracksForStation(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x57e638` .. `0x57ea27` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:2254
DWARF DIE: 8e1942
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ChooseTracksForStation(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57e638
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void ChooseTracksForStation(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: QueueUpTracksForStation @ 0x57ccc4 | CAERadioTrackManager
 * CALLEE: ChooseAdvertIndex @ 0x57f954 | CAERadioTrackManager
 * CALLEE: ChooseDJBanterIndex @ 0x57fcbc | CAERadioTrackManager
 * CALLEE: ChooseIdentIndex @ 0x57f74c | CAERadioTrackManager
 * CALLEE: ChooseMusicTrackIndex @ 0x57f5b8 | CAERadioTrackManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: AddMusicTrackIndexToHistory @ 0x57d054 | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: Int8[4] | Int8[4
 * TYPE: Int32 * | Int32
 * TYPE: long | long
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AERadioTrackManager.cpp:2254
   DWARF DIE: 8e1942
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ChooseTracksForStation(CAERadioTrackManager * this, Int8 Station)
    */

void __thiscall
CAERadioTrackManager::ChooseTracksForStation(CAERadioTrackManager *this,Int8 Station)

{
  Bool8 BVar1;
  byte bVar2;
  Int8 IVar3;
  Int32 IVar4;
  uint uVar5;
  CAERadioTrackManager *this_00;
  long lVar6;
  Int32 *pIVar7;
  Int8 local_34 [4];
  
                    /* Unresolved local var: Int8 TrackIndex@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  local_34[0] = '\0';
  (this->m_RequestedSettings).TrackTypes[0] = '\x06';
  (this->m_RequestedSettings).TrackTypes[1] = '\x06';
  (this->m_RequestedSettings).TrackIDs[4] = -1;
  (this->m_RequestedSettings).TrackIDs[2] = -1;
  (this->m_RequestedSettings).TrackIDs[3] = -1;
  (this->m_RequestedSettings).TrackIDs[0] = -1;
  (this->m_RequestedSettings).TrackIDs[1] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[0] = -1;
  (this->m_RequestedSettings).MusicTrackIndices[1] = -1;
  (this->m_RequestedSettings).TrackTypes[2] = '\x06';
  (this->m_RequestedSettings).MusicTrackIndices[2] = -1;
  (this->m_RequestedSettings).TrackTypes[3] = '\x06';
  (this->m_RequestedSettings).MusicTrackIndices[3] = -1;
  (this->m_RequestedSettings).TrackTypes[4] = '\x06';
  (this->m_RequestedSettings).MusicTrackIndices[4] = -1;
  BVar1 = CAEAudioUtility::ResolveProbability(0.95);
  if (BVar1 == '\0') {
    if (Station == '\0') {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar4 = ChooseDJBanterIndex(this,'\0');
      (this->m_RequestedSettings).TrackIDs[0] = IVar4;
      if (IVar4 != -1) {
        (this->m_RequestedSettings).TrackTypes[0] = '\x02';
        local_34[0] = '\x01';
      }
    }
    else {
      bVar2 = CAEAudioUtility::ResolveProbability(0.5);
      this_00 = (CAERadioTrackManager *)(ulong)bVar2;
      if (bVar2 == 0) {
LAB_0057e824:
        lVar6 = 0;
LAB_0057e828:
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        if (Station == '\f') goto LAB_0057e858;
        uVar5 = ChooseDJBanterIndex(this,Station);
        this_00 = (CAERadioTrackManager *)(ulong)uVar5;
        (this->m_RequestedSettings).TrackIDs[lVar6] = uVar5;
        if (uVar5 == 0xffffffff) goto LAB_0057e858;
        IVar3 = '\x02';
      }
      else {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        if (Station != '\f') {
          uVar5 = ChooseIdentIndex(this_00,Station);
          this_00 = (CAERadioTrackManager *)(ulong)uVar5;
          (this->m_RequestedSettings).TrackIDs[0] = uVar5;
          if (uVar5 == 0xffffffff) goto LAB_0057e824;
          lVar6 = 1;
          (this->m_RequestedSettings).TrackTypes[0] = '\0';
          local_34[0] = '\x01';
          goto LAB_0057e828;
        }
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        lVar6 = 0;
LAB_0057e858:
        IVar4 = ChooseAdvertIndex(this_00,Station);
        (this->m_RequestedSettings).TrackIDs[lVar6] = IVar4;
        IVar3 = '\x01';
      }
      local_34[0] = (char)lVar6 + '\x01';
      (this->m_RequestedSettings).TrackTypes[lVar6] = IVar3;
      if (Station == '\f') {
        Station = '\f';
        IVar3 = '\x04';
        goto LAB_0057e8b0;
      }
    }
  }
  else {
    if (Station == '\f') {
      QueueUpTracksForStation(this,'\f',local_34,'\x04',&this->m_RequestedSettings);
      QueueUpTracksForStation(this,'\f',local_34,'\x04',&this->m_RequestedSettings);
      if (FrontEndMenuManager.m_PrefsPlayMode != '\0') {
        return;
      }
      bVar2 = CAEAudioUtility::ResolveProbability(0.17);
      if (bVar2 == 0) {
        return;
      }
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar4 = ChooseAdvertIndex((CAERadioTrackManager *)(ulong)bVar2,'\f');
      (this->m_RequestedSettings).TrackIDs[local_34[0]] = IVar4;
      (this->m_RequestedSettings).TrackTypes[local_34[0]] = '\x01';
      return;
    }
    BVar1 = CAEAudioUtility::ResolveProbability(0.9);
    if (BVar1 != '\0') {
      IVar3 = '\x04';
      goto LAB_0057e8b0;
    }
    BVar1 = CAEAudioUtility::ResolveProbability(0.5);
    if (BVar1 == '\0') {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar3 = ChooseMusicTrackIndex(this,Station);
      (this->m_RequestedSettings).MusicTrackIndices[0] = IVar3;
      IVar4 = CAEAudioUtility::GetRandomNumberInRange
                        (gRadioMusicOutros[Station][IVar3][0],gRadioMusicOutros[Station][IVar3][1]);
      (this->m_RequestedSettings).TrackIDs[0] = IVar4;
      (this->m_RequestedSettings).TrackTypes[0] = '\x05';
      local_34[0] = '\x01';
      AddMusicTrackIndexToHistory(this,Station,(this->m_RequestedSettings).MusicTrackIndices[0]);
      if (Station == '\0') {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar4 = ChooseDJBanterIndex(this,'\0');
        (this->m_RequestedSettings).TrackIDs[1] = IVar4;
        if (IVar4 == -1) {
          return;
        }
        (this->m_RequestedSettings).TrackTypes[1] = '\x02';
        return;
      }
      BVar1 = CAEAudioUtility::ResolveProbability(0.5);
      bVar2 = CAEAudioUtility::ResolveProbability(0.5);
      if (BVar1 != '\0') {
        if (bVar2 != 0) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
          IVar4 = ChooseIdentIndex((CAERadioTrackManager *)(ulong)bVar2,Station);
          (this->m_RequestedSettings).TrackIDs[1] = IVar4;
          if (IVar4 != -1) {
            (this->m_RequestedSettings).TrackTypes[1] = '\0';
            local_34[0] = '\x02';
          }
        }
        IVar3 = '\x03';
        goto LAB_0057e8b0;
      }
      if (bVar2 != 0) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar4 = ChooseIdentIndex((CAERadioTrackManager *)(ulong)bVar2,Station);
        (this->m_RequestedSettings).TrackIDs[1] = IVar4;
        if (IVar4 != -1) {
          bVar2 = 2;
          (this->m_RequestedSettings).TrackTypes[1] = '\0';
          local_34[0] = '\x02';
          goto LAB_0057e9d8;
        }
      }
      bVar2 = 1;
LAB_0057e9d8:
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar4 = ChooseDJBanterIndex(this,Station);
      pIVar7 = (this->m_RequestedSettings).TrackIDs + bVar2;
      *pIVar7 = IVar4;
      if (IVar4 == -1) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
        IVar4 = ChooseAdvertIndex((CAERadioTrackManager *)0xffffffff,Station);
        *pIVar7 = IVar4;
        IVar3 = '\x01';
      }
      else {
        IVar3 = '\x02';
      }
      (this->m_RequestedSettings).TrackTypes[bVar2] = IVar3;
      return;
    }
    bVar2 = CAEAudioUtility::ResolveProbability(0.5);
    if (bVar2 != 0) {
                    /* Begin: inline Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
                       Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */
      IVar4 = ChooseIdentIndex((CAERadioTrackManager *)(ulong)bVar2,Station);
      (this->m_RequestedSettings).TrackIDs[0] = IVar4;
      if (IVar4 != -1) {
        (this->m_RequestedSettings).TrackTypes[0] = '\0';
        local_34[0] = '\x01';
      }
    }
  }
  IVar3 = '\x03';
LAB_0057e8b0:
  QueueUpTracksForStation(this,Station,local_34,IVar3,&this->m_RequestedSettings);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57e654` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x57e658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8), (const, 0x6, 1)` | Store value to memory address |
| 2 | `0x57e658` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x57e658` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57e658` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57e658` | **PTRADD** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x57e658` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57e658` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57e658` | **PTRADD** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x57e658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x6, 1)` | Store value to memory address |
| 10 | `0x57e664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 11 | `0x57e664` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57e664` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x57e664` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57e664` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x57e66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x57e66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x57e66c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57e66c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57e66c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57e66c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57e66c` | **PTRADD** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x57e66c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57e66c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57e66c` | **PTRADD** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x57e66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x57e66c` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57e66c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x57e66c` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x57e66c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57e66c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57e66c` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x57e66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x57e680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 34 | `0x57e680` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57e680` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x57e680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000153, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57e684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 38 | `0x57e684` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x57e684` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x57e684` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000163, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57e684` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x57e688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 43 | `0x57e688` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57e688` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57e688` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000173, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x57e688` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x57e68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 48 | `0x57e68c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57e68c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x57e68c` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000183, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57e68c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x57e690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 53 | `0x57e690` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x57e690` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57e690` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000193, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57e690` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x57e694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 58 | `0x57e694` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57e694` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x57e694` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x100001a3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57e694` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x57e698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 63 | `0x57e698` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57e698` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x57e698` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x100001b3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x57e698` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x57e69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 68 | `0x57e69c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x57e69c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x57e69c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x100001c3, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57e69c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x57e6a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f733333, 4)` | Direct function call |
| 73 | `0x57e6a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x57e6a0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57e6a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x57e6a8` | **CBRANCH** | `` | `(ram, 0x57e73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x57e6b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 78 | `0x57e6b4` | **CBRANCH** | `` | `(ram, 0x57e768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x57e6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57e6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x57e6d0` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 82 | `0x57e6d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57e6d0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x57e6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x57e6e8` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, ...` | Direct function call |
| 86 | `0x57e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57e6e8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57e6f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1dec0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x57e6f8` | **CBRANCH** | `` | `(ram, 0x57e8b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x57e704` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3e2e147b, 4)` | Direct function call |
| 91 | `0x57e704` | **INT_ZEXT** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x57e704` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57e704` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x57e704` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e4, 8)` | Type cast without changing bit representation |
| 95 | `0x57e70c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x57e70c` | **CBRANCH** | `` | `(ram, 0x57e8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x57e714` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1)` | Direct function call |
| 98 | `0x57e714` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57e714` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57e718` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffcc, 1)` | Sign-extend integer to a larger bit-width |
| 101 | `0x57e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 102 | `0x57e724` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57e724` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x57e724` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x57e724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ad, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x57e730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x57e730` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x57e730` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57e730` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000223, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x57e730` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c5, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x57e740` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x57e740` | **CBRANCH** | `` | `(ram, 0x57e78c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x57e748` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 114 | `0x57e748` | **INT_ZEXT** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x57e748` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x57e748` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x57e748` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 118 | `0x57e750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x57e750` | **CBRANCH** | `` | `(ram, 0x57e824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x57e758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 121 | `0x57e75c` | **CBRANCH** | `` | `(ram, 0x57e800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x57e760` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x57e764` | **BRANCH** | `` | `(ram, 0x57e858, 1)` | Unconditional jump to target address |
| 124 | `0x57e770` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f666666, 4)` | Direct function call |
| 125 | `0x57e770` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x57e770` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x57e778` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x57e778` | **CBRANCH** | `` | `(ram, 0x57e7b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x57e784` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 130 | `0x57e788` | **BRANCH** | `` | `(ram, 0x57e8a8, 1)` | Unconditional jump to target address |
| 131 | `0x57e794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 132 | `0x57e794` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x57e794` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57e798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 135 | `0x57e79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x4000, 4)` | Store value to memory address |
| 136 | `0x57e79c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x57e79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57e79c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x57e7a0` | **CBRANCH** | `` | `(ram, 0x57e7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x57e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 141 | `0x57e7ac` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x57e7ac` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x57e7ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000243, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x57e7b0` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x57e7b4` | **BRANCH** | `` | `(ram, 0x57e7f8, 1)` | Unconditional jump to target address |
| 146 | `0x57e7bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 147 | `0x57e7bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x57e7bc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57e7c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x57e7c4` | **CBRANCH** | `` | `(ram, 0x57e8c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x57e7cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 152 | `0x57e7cc` | **INT_ZEXT** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x57e7cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x57e7cc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x57e7cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 156 | `0x57e7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x57e7d4` | **CBRANCH** | `` | `(ram, 0x57e7f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x57e7dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 159 | `0x57e7dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57e7dc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57e7e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 162 | `0x57e7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (register, 0x4000, 4)` | Store value to memory address |
| 163 | `0x57e7e4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x57e7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57e7e4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57e7e8` | **CBRANCH** | `` | `(ram, 0x57e7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x57e7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x57e7f0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x57e7f0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x57e7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000263, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x57e7f4` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 172 | `0x57e804` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 173 | `0x57e804` | **INT_ZEXT** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x57e804` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57e804` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x57e804` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 177 | `0x57e808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 178 | `0x57e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4000, 4)` | Store value to memory address |
| 179 | `0x57e80c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57e80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x57e80c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x57e810` | **CBRANCH** | `` | `(ram, 0x57e824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x57e814` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 184 | `0x57e818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x57e818` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x57e818` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x57e818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x57e81c` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 189 | `0x57e820` | **BRANCH** | `` | `(ram, 0x57e828, 1)` | Unconditional jump to target address |
| 190 | `0x57e824` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x57e824` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x57e824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x57e824` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x57e828` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x57e828` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x57e828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x57e828` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x57e82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 199 | `0x57e830` | **CBRANCH** | `` | `(ram, 0x57e858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x57e83c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 201 | `0x57e83c` | **INT_ZEXT** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x57e83c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57e83c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57e83c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 205 | `0x57e844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 206 | `0x57e848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 207 | `0x57e848` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57e848` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x57e848` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x57e848` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ed, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x57e84c` | **CBRANCH** | `` | `(ram, 0x57e858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x57e850` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 213 | `0x57e854` | **BRANCH** | `` | `(ram, 0x57e86c, 1)` | Unconditional jump to target address |
| 214 | `0x57e858` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x57e858` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x57e858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x57e858` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x57e85c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 219 | `0x57e85c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57e85c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 222 | `0x57e864` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57e864` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x57e864` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x57e864` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x57e868` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 227 | `0x57e86c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x57e86c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x57e86c` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x57e874` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000fb, 1), (const, 0x1, 1)` | Integer addition |
| 231 | `0x57e87c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 232 | `0x57e880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 233 | `0x57e880` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x57e880` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x57e880` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x100002e3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x57e880` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000515, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x57e884` | **SUBPIECE** | `(unique, 0x100000fb, 1)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x57e888` | **CBRANCH** | `` | `(ram, 0x57e8a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x57e88c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 240 | `0x57e894` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 241 | `0x57e89c` | **BRANCH** | `` | `(ram, 0x57e8b0, 1)` | Unconditional jump to target address |
| 242 | `0x57e8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x57e8a0` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x57e8a4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 245 | `0x57e8b0` | **CALL** | `` | `(ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 246 | `0x57e8b0` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x57e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x57e8b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (unique, 0x74700, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x57e8b0` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x59b00, 1), (register, 0x4018, 1), (register, 0x4018, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x57e8b0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57e8b0` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x57e8b0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x57e8b0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x57e8b4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 255 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 256 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 257 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 258 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 260 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 261 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 262 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 264 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 266 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x57e8c4` | **COPY** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1)` | Direct copy/assignment of a value |
| 268 | `0x57e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 269 | `0x57e8d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 270 | `0x57e8d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x57e8d0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x57e8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 273 | `0x57e8d4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57e8d4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x57e8d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000303, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x57e8e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 277 | `0x57e8ec` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x983970, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x57e8f0` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 279 | `0x57e8f0` | **PTRADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0xf8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x57e8f0` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x57e8f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000323, 8), (unique, 0xb200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x57e8f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000535, 8)` | Load value from memory address |
| 283 | `0x57e8f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 284 | `0x57e8f4` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x57e8f4` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x57e8f4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x57e8f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)` | Direct function call |
| 288 | `0x57e8f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x57e8f8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57e904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (register, 0x4000, 4)` | Store value to memory address |
| 291 | `0x57e904` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x57e904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x57e904` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x57e908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 295 | `0x57e908` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x57e908` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x57e908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x57e90c` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x57e910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 300 | `0x57e910` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x57e910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x57e91c` | **CALL** | `` | `(ram, 0x57d054, 8), (register, 0x4000, 8), (register, 0x4008, 1), (un...` | Direct function call |
| 303 | `0x57e91c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x57e91c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x57e920` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 306 | `0x57e920` | **CBRANCH** | `` | `(ram, 0x57e984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x57e92c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 308 | `0x57e92c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x57e92c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x57e938` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 311 | `0x57e938` | **INT_ZEXT** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x57e938` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x57e938` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x57e938` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f4, 8)` | Type cast without changing bit representation |
| 315 | `0x57e940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 316 | `0x57e940` | **CBRANCH** | `` | `(ram, 0x57e9ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x57e948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x57e948` | **CBRANCH** | `` | `(ram, 0x57e96c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x57e950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 320 | `0x57e950` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x57e950` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x57e954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 323 | `0x57e958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 324 | `0x57e958` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x57e958` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x57e958` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x57e958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000055d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x57e95c` | **CBRANCH** | `` | `(ram, 0x57e96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x57e964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 330 | `0x57e964` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x57e964` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x57e964` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000037b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x57e964` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x57e968` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 335 | `0x57e96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x57e96c` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x57e970` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 338 | `0x57e980` | **BRANCH** | `` | `(ram, 0x57e8b0, 1)` | Unconditional jump to target address |
| 339 | `0x57e98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 340 | `0x57e98c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x57e98c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x57e990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 343 | `0x57e994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 344 | `0x57e994` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x57e994` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x57e994` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x57e994` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000057d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x57e998` | **CBRANCH** | `` | `(ram, 0x57e8b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x57e9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 350 | `0x57e9a0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x57e9a0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x57e9a0` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x1000039b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x57e9a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x57e9ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 355 | `0x57e9ac` | **CBRANCH** | `` | `(ram, 0x57e9d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x57e9b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 357 | `0x57e9b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x57e9b4` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x57e9b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 360 | `0x57e9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 361 | `0x57e9bc` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57e9bc` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x57e9bc` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x57e9bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000059d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x57e9c0` | **CBRANCH** | `` | `(ram, 0x57e9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x57e9c4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 367 | `0x57e9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 368 | `0x57e9c8` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x57e9c8` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x57e9c8` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100003bb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x57e9c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ad, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x57e9cc` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 373 | `0x57e9d0` | **BRANCH** | `` | `(ram, 0x57e9d8, 1)` | Unconditional jump to target address |
| 374 | `0x57e9d4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 375 | `0x57e9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x57e9d4` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x57e9d8` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x57e9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x57e9d8` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x57e9e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 381 | `0x57e9e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x57e9e0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x57e9e4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x57e9e4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x57e9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 386 | `0x57e9f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 387 | `0x57e9f0` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57e9f0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x57e9f0` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x57e9f0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100005bd, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x57e9f4` | **CBRANCH** | `` | `(ram, 0x57ea04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x57e9fc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 393 | `0x57ea00` | **BRANCH** | `` | `(ram, 0x57ea18, 1)` | Unconditional jump to target address |
| 394 | `0x57ea08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (const, 0xffffffff, 8), (register, 0x4008, 1)` | Direct function call |
| 395 | `0x57ea08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x57ea08` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x57ea0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 398 | `0x57ea0c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57ea14` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 400 | `0x57ea18` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x57ea18` | **MULTIEQUAL** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x57ea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 403 | `0x57ea1c` | **INDIRECT** | `(ram, 0xd1dec0, 1)` | `(ram, 0xd1dec0, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x57ea1c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x57ea1c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100003fb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x57ea1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | ? | — | 263 | 2350 | 2087 |
| Station | (register, 0x4008, 1) | ? | — | 97 | 2350 | 2253 |
| Station | (register, 0x4008, 1) | ? | — | 2350 | 2351 | 1 |
| local_34 | (unique, 0x74700, 1) | ? | — | 635 | 2559 | 1924 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 32 | 2523 | 2491 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2523 | 2544 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2544 | 2545 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2545 | 2546 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2546 | 2547 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 169 | 2547 | 2378 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2525 | 2558 | 33 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2529 | 2552 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2524 | 2559 | 35 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 771 | 2559 | 1788 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2530 | 2541 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2541 | 2559 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2542 | 2559 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 309 | 2559 | 2250 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2526 | 2558 | 32 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 700 | 2555 | 1855 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2555 | 2558 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2527 | 2556 | 29 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2527 | 2556 | 29 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2528 | 2556 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2528 | 2528 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2552 | 2559 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2543 | 2543 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2543 | 2552 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2531 | 2532 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2532 | 2532 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 377 | 2533 | 2156 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2533 | 2535 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2535 | 2536 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2536 | 2553 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2540 | 2551 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 440 | 2551 | 2111 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2551 | 2552 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2534 | 2534 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2537 | 2553 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 480 | 2550 | 2070 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2550 | 2553 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2538 | 2550 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2538 | 2539 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 2539 | 2539 | 0 |
| pIVar7 | (register, 0x40b0, 8) | ? | — | 510 | 3049 | 2539 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 2006 | 3015 | 1009 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 2005 | 3044 | 1039 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 605 | 2005 | 1400 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 2004 | 3043 | 1039 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 693 | 2004 | 1311 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 745 | 2004 | 1259 |
| this_00 | (register, 0x4000, 8) | ? | — | 1587 | 1588 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 609 | 1585 | 976 |
| this_00 | (register, 0x4000, 8) | ? | — | 679 | 3098 | 2419 |
| this_00 | (register, 0x4000, 8) | ? | — | 1585 | 1588 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 1585 | 3100 | 1515 |
| this_00 | (register, 0x4000, 8) | ? | — | 1587 | 3099 | 1512 |
| uVar5 | (register, 0x4000, 4) | ? | — | 679 | 1536 | 857 |
| uVar5 | (register, 0x4000, 4) | ? | — | 718 | 1538 | 820 |
| IVar4 | (register, 0x4000, 4) | ? | — | 750 | 762 | 12 |
| IVar4 | (register, 0x4000, 4) | ? | — | 609 | 621 | 12 |
| IVar4 | (register, 0x4000, 4) | ? | — | 166 | 183 | 17 |
| IVar4 | (register, 0x4000, 4) | ? | — | 288 | 300 | 12 |
| IVar4 | (register, 0x4000, 4) | ? | — | 367 | 371 | 4 |
| IVar4 | (register, 0x4000, 4) | ? | — | 553 | 565 | 12 |
| IVar4 | (register, 0x4000, 4) | ? | — | 419 | 431 | 12 |
| IVar4 | (register, 0x4000, 4) | ? | — | 459 | 471 | 12 |
| IVar4 | (register, 0x4000, 4) | ? | — | 485 | 510 | 25 |
| IVar4 | (register, 0x4000, 4) | ? | — | 537 | 539 | 2 |
| IVar3 | (unique, 0x59b00, 1) | ? | — | 2799 | 2801 | 2 |
| IVar3 | (register, 0x4000, 1) | ? | — | 331 | 348 | 17 |
| IVar3 | (register, 0x4018, 1) | ? | — | 263 | 2801 | 2538 |
| IVar3 | (register, 0x4018, 1) | ? | — | 2800 | 2801 | 1 |
| IVar3 | (register, 0x4018, 1) | ? | — | 2801 | 2805 | 4 |
| IVar3 | (register, 0x4018, 1) | ? | — | 2801 | 2806 | 5 |
| IVar3 | (register, 0x4040, 1) | ? | — | 658 | 2412 | 1754 |
| IVar3 | (register, 0x4040, 1) | ? | — | 2412 | 2414 | 2 |
| IVar3 | (register, 0x4040, 1) | ? | — | 2412 | 2413 | 1 |
| IVar3 | (register, 0x4048, 1) | ? | — | 530 | 2473 | 1943 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2473 | 2475 | 2 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2473 | 2474 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 585 | 1514 | 929 |
| bVar2 | (register, 0x4000, 1) | ? | — | 157 | 1512 | 1355 |
| bVar2 | (register, 0x4000, 1) | ? | — | 281 | 1520 | 1239 |
| bVar2 | (register, 0x4000, 1) | ? | — | 403 | 1528 | 1125 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 2465 | 3097 | 632 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 2464 | 2465 | 1 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 2465 | 2467 | 2 |
| BVar1 | (register, 0x4000, 1) | ? | — | 85 | 88 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 239 | 242 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 270 | 273 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 396 | 406 | 10 |
| this | (register, 0x4000, 8) | ? | — | 125 | 3092 | 2967 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 3 |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | 0x57e8b0 | CALL@0x57e8b0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e824 | MULTIEQUAL@0x57e828 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e828 | INDIRECT@0x57e83c, MULTIEQUAL@0x57e858 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e858 | INDIRECT@0x57e85c |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e8a0 | MULTIEQUAL@0x57e8b0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e8b0 | INDIRECT@0x57e8b0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e96c | MULTIEQUAL@0x57e8b0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e9d4 | MULTIEQUAL@0x57e9d8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x57e9d8 | INDIRECT@0x57e9e0 |
| lVar6 | (register, 0x40a8, 8) | 0x57e86c | SUBPIECE@0x57e884, PTRADD@0x57e880 |
| lVar6 | (register, 0x40a8, 8) | 0x57e858 | PTRADD@0x57e864, MULTIEQUAL@0x57e86c |
| lVar6 | (register, 0x40a8, 8) | 0x57e828 | PTRADD@0x57e848, MULTIEQUAL@0x57e858, MULTIEQUAL@0x57e858, MULTIEQUAL@0x57e86c |
| this_00 | (register, 0x4000, 8) | 0x57e824 | MULTIEQUAL@0x57e828 |
| this_00 | (register, 0x4000, 8) | 0x57e858 | CALL@0x57e85c |
| this_00 | (register, 0x4000, 8) | 0x57e828 | MULTIEQUAL@0x57e858 |
| IVar3 | (register, 0x4018, 1) | 0x57e8b0 | CALL@0x57e8b0 |
| IVar3 | (register, 0x4040, 1) | 0x57e86c | STORE@0x57e880 |
| IVar3 | (register, 0x4048, 1) | 0x57ea18 | STORE@0x57ea1c |
| bVar2 | (register, 0x40a8, 1) | 0x57e9d8 | INT_ZEXT@0x57e9e4, INT_ZEXT@0x57e9e4 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 286

## Decompiler AST

Nodes: 862 | Edges: 861

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57e638 | — |
| block_1 | BlockNode | B1 | 0x57e73c | — |
| block_2 | BlockNode | B2 | 0x57e78c | — |
| block_3 | BlockNode | B3 | 0x57e7a4 | — |
| block_4 | BlockNode | B4 | 0x57e744 | — |
| block_5 | BlockNode | B5 | 0x57e754 | — |
| block_6 | BlockNode | B6 | 0x57e800 | — |
| block_7 | BlockNode | B7 | 0x57e824 | — |
| block_8 | BlockNode | B8 | 0x57e814 | — |
| block_9 | BlockNode | B9 | 0x57e828 | — |
| block_10 | BlockNode | B10 | 0x57e834 | — |
| block_11 | BlockNode | B11 | 0x57e850 | — |
| block_12 | BlockNode | B12 | 0x57e760 | — |
| block_13 | BlockNode | B13 | 0x57e858 | — |
| block_14 | BlockNode | B14 | 0x57e86c | — |
| block_15 | BlockNode | B15 | 0x57e88c | — |
| block_16 | BlockNode | B16 | 0x57e6ac | — |
| block_17 | BlockNode | B17 | 0x57e6b8 | — |
| block_18 | BlockNode | B18 | 0x57e6fc | — |
| block_19 | BlockNode | B19 | 0x57e710 | — |
| block_20 | BlockNode | B20 | 0x57e8b4 | — |
| block_21 | BlockNode | B21 | 0x57e8b4 | — |
| block_22 | BlockNode | B22 | 0x57e768 | — |
| block_23 | BlockNode | B23 | 0x57e7b8 | — |
| block_24 | BlockNode | B24 | 0x57e7c8 | — |
| block_25 | BlockNode | B25 | 0x57e7d8 | — |
| block_26 | BlockNode | B26 | 0x57e7ec | — |
| block_27 | BlockNode | B27 | 0x57e8a0 | — |
| block_28 | BlockNode | B28 | 0x57e8c8 | — |
| block_29 | BlockNode | B29 | 0x57e984 | — |
| block_30 | BlockNode | B30 | 0x57e8b4 | — |
| block_31 | BlockNode | B31 | 0x57e8b4 | — |
| block_32 | BlockNode | B32 | 0x57e924 | — |
| block_33 | BlockNode | B33 | 0x57e944 | — |
| block_34 | BlockNode | B34 | 0x57e94c | — |
| block_35 | BlockNode | B35 | 0x57e960 | — |
| block_36 | BlockNode | B36 | 0x57e96c | — |
| block_37 | BlockNode | B37 | 0x57e9ac | — |
| block_38 | BlockNode | B38 | 0x57e9b0 | — |
| block_39 | BlockNode | B39 | 0x57e9d4 | — |
| block_40 | BlockNode | B40 | 0x57e9c4 | — |
| block_41 | BlockNode | B41 | 0x57e9d8 | — |
| block_42 | BlockNode | B42 | 0x57ea04 | — |
| block_43 | BlockNode | B43 | 0x57e9f8 | — |
| block_44 | BlockNode | B44 | 0x57e8b4 | — |
| block_45 | BlockNode | B45 | 0x57e77c | — |
| block_46 | BlockNode | B46 | 0x57e8b0 | — |
| stmt_0 | StmtNode | assignment | 0x57e654 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | store | 0x57e658 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064c, 8), (const, 0x6, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57e658 | 2 |
| expr_5 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x57e658 | 3 |
| expr_7 | ExprNode | (unique, 0x1000063c, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57e658 | 4 |
| expr_9 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57e658 | 5 |
| expr_11 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x57e658 | 6 |
| expr_13 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57e658 | 7 |
| expr_15 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000654, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57e658 | 8 |
| expr_17 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | store | 0x57e658 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x6, 1) | — | — |
| stmt_20 | StmtNode | store | 0x57e664 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57e664 | 11 |
| expr_23 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57e664 | 12 |
| expr_25 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57e664 | 13 |
| expr_27 | ExprNode | (unique, 0x10000415, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57e664 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000415, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x57e66c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | store | 0x57e66c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ac, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57e66c | 17 |
| expr_35 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x354, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57e66c | 18 |
| expr_37 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x355, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57e66c | 19 |
| expr_39 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57e66c | 20 |
| expr_41 | ExprNode | (unique, 0x10000674, 8) (unique, 0x1000066c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57e66c | 21 |
| expr_43 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_44 | StmtNode | assignment | 0x57e66c | 22 |
| expr_45 | ExprNode | (unique, 0x10000684, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57e66c | 23 |
| expr_47 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x10000684, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57e66c | 24 |
| expr_49 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000068c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_50 | StmtNode | store | 0x57e66c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57e66c | 26 |
| expr_53 | ExprNode | (unique, 0x1000069c, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57e66c | 27 |
| expr_55 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x1000069c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57e66c | 28 |
| expr_57 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100006a4, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x57e66c | 29 |
| expr_59 | ExprNode | (unique, 0x100006b4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57e66c | 30 |
| expr_61 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x100006b4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57e66c | 31 |
| expr_63 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_64 | StmtNode | store | 0x57e66c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | store | 0x57e680 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57e680 | 34 |
| expr_69 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57e680 | 35 |
| expr_71 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57e680 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000153, 8), (const, 0x33, 8) | — | — |
| stmt_74 | StmtNode | store | 0x57e684 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57e684 | 38 |
| expr_77 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57e684 | 39 |
| expr_79 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57e684 | 40 |
| expr_81 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000163, 8), (const, 0x33, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57e684 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x57e688 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57e688 | 43 |
| expr_87 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57e688 | 44 |
| expr_89 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57e688 | 45 |
| expr_91 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000173, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57e688 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x57e68c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57e68c | 48 |
| expr_97 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57e68c | 49 |
| expr_99 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57e68c | 50 |
| expr_101 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000183, 8), (const, 0x33, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57e68c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x57e690 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x57e690 | 53 |
| expr_107 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57e690 | 54 |
| expr_109 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57e690 | 55 |
| expr_111 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000193, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57e690 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x57e694 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x57e694 | 58 |
| expr_117 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x4d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57e694 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57e694 | 60 |
| expr_121 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x100001a3, 8), (const, 0x33, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57e694 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x57e698 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x57e698 | 63 |
| expr_127 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57e698 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57e698 | 65 |
| expr_131 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100001b3, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57e698 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048d, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x57e69c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x57e69c | 68 |
| expr_137 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x57e69c | 69 |
| expr_139 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x57e69c | 70 |
| expr_141 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100001c3, 8), (const, 0x33, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57e69c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049d, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | call | 0x57e6a0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f733333, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57e6a0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x55, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57e6a0 | 74 |
| expr_149 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x55, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57e6a8 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x57e6a8 | 76 |
| expr_153 | ExprNode | None (ram, 0x57e73c, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x57e6b0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x57e6b4 | 78 |
| expr_157 | ExprNode | None (ram, 0x57e768, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x57e6b8 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57e6c0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_162 | StmtNode | call | 0x57e6d0 | 81 |
| expr_163 | ExprNode | None (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, 0x2... | — | — |
| stmt_164 | StmtNode | assignment | 0x57e6d0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x7d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57e6d0 | 83 |
| expr_167 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x7d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57e6d8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_170 | StmtNode | call | 0x57e6e8 | 85 |
| expr_171 | ExprNode | None (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique, 0x2... | — | — |
| stmt_172 | StmtNode | assignment | 0x57e6e8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x8c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57e6e8 | 87 |
| expr_175 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x8c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57e6f8 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (ram, 0xd1dec0, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x57e6f8 | 89 |
| expr_179 | ExprNode | None (ram, 0x57e8b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | call | 0x57e704 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3e2e147b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57e704 | 91 |
| expr_183 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x57e704 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x9d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57e704 | 93 |
| expr_187 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x9d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57e704 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x100006e4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57e70c | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x57e70c | 96 |
| expr_193 | ExprNode | None (ram, 0x57e8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x57e714 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x57e714 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xa6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57e714 | 99 |
| expr_199 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xa6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57e718 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffcc, 1) | — | — |
| stmt_202 | StmtNode | store | 0x57e724 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57e724 | 102 |
| expr_205 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xb7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57e724 | 103 |
| expr_207 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57e724 | 104 |
| expr_209 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57e724 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004ad, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | store | 0x57e730 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x57e730 | 107 |
| expr_215 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x57e730 | 108 |
| expr_217 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57e730 | 109 |
| expr_219 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x10000223, 8), (const, 0x2c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57e730 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x57e740 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x57e740 | 112 |
| expr_225 | ExprNode | None (ram, 0x57e78c, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | call | 0x57e748 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57e748 | 114 |
| expr_229 | ExprNode | (unique, 0x100006cc, 8) (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x57e748 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x249, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57e748 | 116 |
| expr_233 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x249, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x57e748 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x100006cc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x57e750 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x57e750 | 119 |
| expr_239 | ExprNode | None (ram, 0x57e824, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x57e758 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x57e75c | 121 |
| expr_243 | ExprNode | None (ram, 0x57e800, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x57e760 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x57e764 | 123 |
| expr_247 | ExprNode | None (ram, 0x57e858, 1) | — | — |
| stmt_248 | StmtNode | call | 0x57e770 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f666666, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57e770 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xef, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x57e770 | 126 |
| expr_253 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0xef, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57e778 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x57e778 | 128 |
| expr_257 | ExprNode | None (ram, 0x57e7b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x57e784 | 129 |
| expr_259 | ExprNode | (register, 0x4018, 1) (const, 0x4, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x57e788 | 130 |
| expr_261 | ExprNode | None (ram, 0x57e8a8, 1) | — | — |
| stmt_262 | StmtNode | call | 0x57e794 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x57e794 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2ee, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57e794 | 133 |
| expr_267 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2ee, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57e798 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | store | 0x57e79c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57e79c | 136 |
| expr_273 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2fa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x57e79c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57e79c | 138 |
| expr_277 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x57e7a0 | 139 |
| expr_279 | ExprNode | None (ram, 0x57e7f8, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | store | 0x57e7ac | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x57e7ac | 141 |
| expr_283 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x300, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x57e7ac | 142 |
| expr_285 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x57e7ac | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000243, 8), (const, 0x2c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x57e7b0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x57e7b4 | 145 |
| expr_291 | ExprNode | None (ram, 0x57e7f8, 1) | — | — |
| stmt_292 | StmtNode | call | 0x57e7bc | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57e7bc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x10e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57e7bc | 148 |
| expr_297 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x10e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57e7c4 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x57e7c4 | 150 |
| expr_301 | ExprNode | None (ram, 0x57e8c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | call | 0x57e7cc | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x57e7cc | 152 |
| expr_305 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x57e7cc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x119, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x57e7cc | 154 |
| expr_309 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x119, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x57e7cc | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x100006ec, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x57e7d4 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x57e7d4 | 157 |
| expr_315 | ExprNode | None (ram, 0x57e7f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | call | 0x57e7dc | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x57e7dc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57e7dc | 160 |
| expr_321 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57e7e0 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_324 | StmtNode | store | 0x57e7e4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57e7e4 | 163 |
| expr_327 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x12c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57e7e4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57e7e4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x57e7e8 | 166 |
| expr_333 | ExprNode | None (ram, 0x57e7f8, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | store | 0x57e7f0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x57e7f0 | 168 |
| expr_337 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x132, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x57e7f0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57e7f0 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000263, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57e7f4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | call | 0x57e804 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x57e804 | 173 |
| expr_347 | ExprNode | (unique, 0x100006d4, 8) (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57e804 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2a7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57e804 | 175 |
| expr_351 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2a7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57e804 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x100006d4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x57e808 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_356 | StmtNode | store | 0x57e80c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57e80c | 179 |
| expr_359 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2b3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57e80c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x57e80c | 181 |
| expr_363 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x57e810 | 182 |
| expr_365 | ExprNode | None (ram, 0x57e824, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x57e814 | 183 |
| expr_367 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x57e818 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x57e818 | 185 |
| expr_371 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2b9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57e818 | 186 |
| expr_373 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x57e818 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8), (const, 0x2c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57e81c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x57e820 | 189 |
| expr_379 | ExprNode | None (ram, 0x57e828, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x57e824 | 190 |
| expr_381 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x57e824 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x57e824 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x57e824 | 193 |
| expr_387 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x57e828 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57e828 | 195 |
| expr_391 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x57e828 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x57e828 | 197 |
| expr_395 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x57e82c | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x57e830 | 199 |
| expr_399 | ExprNode | None (ram, 0x57e858, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | call | 0x57e83c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x57e83c | 201 |
| expr_403 | ExprNode | (unique, 0x100006dc, 8) (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57e83c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2ce, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57e83c | 203 |
| expr_407 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2ce, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57e83c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x100006dc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x57e844 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_412 | StmtNode | store | 0x57e848 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57e848 | 207 |
| expr_415 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x2e4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57e848 | 208 |
| expr_417 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x57e848 | 209 |
| expr_419 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x57e848 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ed, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | branch | 0x57e84c | 211 |
| expr_423 | ExprNode | None (ram, 0x57e858, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x57e850 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x57e854 | 213 |
| expr_427 | ExprNode | None (ram, 0x57e86c, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x57e858 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_430 | StmtNode | assignment | 0x57e858 | 215 |
| expr_431 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_432 | StmtNode | assignment | 0x57e858 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x57e858 | 217 |
| expr_435 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | — | — |
| stmt_436 | StmtNode | call | 0x57e85c | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_438 | StmtNode | assignment | 0x57e85c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x261, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57e85c | 220 |
| expr_441 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x261, 4) | — | — |
| stmt_442 | StmtNode | store | 0x57e864 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57e864 | 222 |
| expr_445 | ExprNode | (ram, 0xd1dec0, 1) (ram, 0xd1dec0, 1), (const, 0x26d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57e864 | 223 |
| expr_447 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x57e864 | 224 |
| expr_449 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x57e864 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fd, 8), (register, 0x40a8, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57e654 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x57e658 | *((unique, 0x1000064c, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x1000064c, 8), (const, 0x6, 1) | exact |
| 2 | 0x57e658 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x23, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x23, 4) | inferred |
| 3 | 0x57e658 | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 4 | 0x57e658 | (unique, 0x10000644, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x2c, 8)) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x57e658 | (unique, 0x1000064c, 8) = ptradd((unique, 0x10000644, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x57e658 | (unique, 0x10000654, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000654, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 7 | 0x57e658 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x2c, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000654, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x57e658 | (unique, 0x10000664, 8) = ptradd((unique, 0x1000065c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x57e658 | *((unique, 0x10000664, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x6, 1) | exact |
| 10 | 0x57e664 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 11 | 0x57e664 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2b, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x57e664 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 13 | 0x57e664 | (unique, 0x10000415, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 14 | 0x57e664 | (unique, 0xc000, 8) = ptradd((unique, 0x10000415, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x57e66c | *((unique, 0x1000067c, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x57e66c | *((unique, 0x100006ac, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ac, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x57e66c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x354, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x354, 4) | inferred |
| 18 | 0x57e66c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x355, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x355, 4) | inferred |
| 19 | 0x57e66c | (unique, 0x1000066c, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 20 | 0x57e66c | (unique, 0x10000674, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x57e66c | (unique, 0x1000067c, 8) = ptradd((unique, 0x10000674, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 22 | 0x57e66c | (unique, 0x10000684, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 23 | 0x57e66c | (unique, 0x1000068c, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000684, 8), (const, 0x0, 8) | inferred |
| 24 | 0x57e66c | (unique, 0x10000694, 8) = ptradd((unique, 0x1000068c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x57e66c | *((unique, 0x10000694, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x57e66c | (unique, 0x1000069c, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000069c, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 27 | 0x57e66c | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x57e66c | (unique, 0x100006ac, 8) = ptradd((unique, 0x100006a4, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 29 | 0x57e66c | (unique, 0x100006b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100006b4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 30 | 0x57e66c | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100006b4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x57e66c | (unique, 0x100006c4, 8) = ptradd((unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x57e66c | *((unique, 0x100006c4, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x57e680 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 34 | 0x57e680 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x3e, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x3e, 4) | inferred |
| 35 | 0x57e680 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 36 | 0x57e680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000153, 8), (const, 0x33, 8) | inferred |
| 37 | 0x57e684 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 38 | 0x57e684 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x41, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x41, 4) | inferred |
| 39 | 0x57e684 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 40 | 0x57e684 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x33, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000163, 8), (const, 0x33, 8) | inferred |
| 41 | 0x57e684 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000043d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x57e688 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 43 | 0x57e688 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x44, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x44, 4) | inferred |
| 44 | 0x57e688 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 45 | 0x57e688 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x2c, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000173, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x57e688 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x57e68c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 48 | 0x57e68c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x47, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x47, 4) | inferred |
| 49 | 0x57e68c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 50 | 0x57e68c | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x33, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000183, 8), (const, 0x33, 8) | inferred |
| 51 | 0x57e68c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000045d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 52 | 0x57e690 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 53 | 0x57e690 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x4a, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x4a, 4) | inferred |
| 54 | 0x57e690 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 55 | 0x57e690 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x2c, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000193, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x57e690 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000046d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 57 | 0x57e694 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 58 | 0x57e694 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x4d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x4d, 4) | inferred |
| 59 | 0x57e694 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 60 | 0x57e694 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x33, 8)) | (unique, 0x1000047d, 8) | (unique, 0x100001a3, 8), (const, 0x33, 8) | inferred |
| 61 | 0x57e694 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 62 | 0x57e698 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 63 | 0x57e698 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x50, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x50, 4) | inferred |
| 64 | 0x57e698 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 65 | 0x57e698 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x2c, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100001b3, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x57e698 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000048d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 67 | 0x57e69c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 68 | 0x57e69c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x53, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x53, 4) | inferred |
| 69 | 0x57e69c | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 70 | 0x57e69c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x33, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100001c3, 8), (const, 0x33, 8) | inferred |
| 71 | 0x57e69c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000049d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 72 | 0x57e6a0 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f733333, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f733333, 4) | inferred |
| 73 | 0x57e6a0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x55, 4) | inferred |
| 74 | 0x57e6a0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x55, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x55, 4) | inferred |
| 75 | 0x57e6a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 76 | 0x57e6a8 | if ((unique, 0x31500, 1)) goto (ram, 0x57e73c, 1) |  | (ram, 0x57e73c, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x57e6b0 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 78 | 0x57e6b4 | if ((register, 0x108, 1)) goto (ram, 0x57e768, 1) |  | (ram, 0x57e768, 1), (register, 0x108, 1) | inferred |
| 79 | 0x57e6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 80 | 0x57e6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 81 | 0x57e6d0 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (const, 0xc, 1), (unique, 0x23700, 8), (const, 0x4, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique... | inferred |
| 82 | 0x57e6d0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x7d, 4) | inferred |
| 83 | 0x57e6d0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x7d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x7d, 4) | inferred |
| 84 | 0x57e6d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 85 | 0x57e6e8 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (const, 0xc, 1), (unique, 0x23700, 8), (const, 0x4, 1), (unique, 0x23700, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (const, 0xc, 1), (unique... | inferred |
| 86 | 0x57e6e8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x8c, 4) | inferred |
| 87 | 0x57e6e8 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x8c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x8c, 4) | inferred |
| 88 | 0x57e6f8 | (unique, 0x31300, 1) = int_notequal((ram, 0xd1dec0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd1dec0, 1), (const, 0x0, 1) | inferred |
| 89 | 0x57e6f8 | if ((unique, 0x31300, 1)) goto (ram, 0x57e8b4, 1) |  | (ram, 0x57e8b4, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x57e704 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3e2e147b, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3e2e147b, 4) | inferred |
| 91 | 0x57e704 | (unique, 0x100006e4, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100006e4, 8) | (register, 0x4000, 1) | inferred |
| 92 | 0x57e704 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x9d, 4) | inferred |
| 93 | 0x57e704 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x9d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x9d, 4) | inferred |
| 94 | 0x57e704 | (register, 0x4000, 8) = cast((unique, 0x100006e4, 8)) | (register, 0x4000, 8) | (unique, 0x100006e4, 8) | inferred |
| 95 | 0x57e70c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 96 | 0x57e70c | if ((unique, 0x31500, 1)) goto (ram, 0x57e8b4, 1) |  | (ram, 0x57e8b4, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x57e714 | (register, 0x4000, 4) = (ram, 0x57f954, 8)((register, 0x4000, 8), (const, 0xc, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (register, 0x4000, 8), (const, 0xc, 1) | inferred |
| 98 | 0x57e714 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xa6, 4) | inferred |
| 99 | 0x57e714 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xa6, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xa6, 4) | inferred |
| 100 | 0x57e718 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffcc, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffcc, 1) | inferred |
| 101 | 0x57e724 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 102 | 0x57e724 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xb7, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xb7, 4) | inferred |
| 103 | 0x57e724 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 104 | 0x57e724 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 105 | 0x57e724 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ad, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ad, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 106 | 0x57e730 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 107 | 0x57e730 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xc8, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xc8, 4) | inferred |
| 108 | 0x57e730 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 109 | 0x57e730 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x2c, 8)) | (unique, 0x100004c5, 8) | (unique, 0x10000223, 8), (const, 0x2c, 8) | inferred |
| 110 | 0x57e730 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004c5, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c5, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 111 | 0x57e740 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 112 | 0x57e740 | if ((unique, 0x31500, 1)) goto (ram, 0x57e78c, 1) |  | (ram, 0x57e78c, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x57e748 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 114 | 0x57e748 | (unique, 0x100006cc, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100006cc, 8) | (register, 0x4000, 1) | inferred |
| 115 | 0x57e748 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x249, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x249, 4) | inferred |
| 116 | 0x57e748 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x249, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x249, 4) | inferred |
| 117 | 0x57e748 | (register, 0x4000, 8) = cast((unique, 0x100006cc, 8)) | (register, 0x4000, 8) | (unique, 0x100006cc, 8) | inferred |
| 118 | 0x57e750 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 119 | 0x57e750 | if ((unique, 0x31500, 1)) goto (ram, 0x57e824, 1) |  | (ram, 0x57e824, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x57e758 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 121 | 0x57e75c | if ((register, 0x108, 1)) goto (ram, 0x57e800, 1) |  | (ram, 0x57e800, 1), (register, 0x108, 1) | inferred |
| 122 | 0x57e760 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x57e764 | branch((ram, 0x57e858, 1)) |  | (ram, 0x57e858, 1) | inferred |
| 124 | 0x57e770 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f666666, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f666666, 4) | inferred |
| 125 | 0x57e770 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xef, 4) | inferred |
| 126 | 0x57e770 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0xef, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0xef, 4) | inferred |
| 127 | 0x57e778 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 128 | 0x57e778 | if ((unique, 0x31500, 1)) goto (ram, 0x57e7b8, 1) |  | (ram, 0x57e7b8, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x57e784 | (register, 0x4018, 1) = copy((const, 0x4, 1)) | (register, 0x4018, 1) | (const, 0x4, 1) | inferred |
| 130 | 0x57e788 | branch((ram, 0x57e8a8, 1)) |  | (ram, 0x57e8a8, 1) | inferred |
| 131 | 0x57e794 | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 132 | 0x57e794 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2ee, 4) | inferred |
| 133 | 0x57e794 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2ee, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2ee, 4) | inferred |
| 134 | 0x57e798 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 135 | 0x57e79c | *((unique, 0x1000023b, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x4000, 4) | exact |
| 136 | 0x57e79c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2fa, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2fa, 4) | inferred |
| 137 | 0x57e79c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 138 | 0x57e79c | (unique, 0x1000023b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x57e7a0 | if ((register, 0x108, 1)) goto (ram, 0x57e7f8, 1) |  | (ram, 0x57e7f8, 1), (register, 0x108, 1) | inferred |
| 140 | 0x57e7ac | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 141 | 0x57e7ac | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x300, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x300, 4) | inferred |
| 142 | 0x57e7ac | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 143 | 0x57e7ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000243, 8), (const, 0x2c, 8) | inferred |
| 144 | 0x57e7b0 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x57e7b4 | branch((ram, 0x57e7f8, 1)) |  | (ram, 0x57e7f8, 1) | inferred |
| 146 | 0x57e7bc | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 147 | 0x57e7bc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x10e, 4) | inferred |
| 148 | 0x57e7bc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x10e, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x10e, 4) | inferred |
| 149 | 0x57e7c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 150 | 0x57e7c4 | if ((unique, 0x31500, 1)) goto (ram, 0x57e8c8, 1) |  | (ram, 0x57e8c8, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x57e7cc | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 152 | 0x57e7cc | (unique, 0x100006ec, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100006ec, 8) | (register, 0x4000, 1) | inferred |
| 153 | 0x57e7cc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x119, 4) | inferred |
| 154 | 0x57e7cc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x119, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x119, 4) | inferred |
| 155 | 0x57e7cc | (register, 0x4000, 8) = cast((unique, 0x100006ec, 8)) | (register, 0x4000, 8) | (unique, 0x100006ec, 8) | inferred |
| 156 | 0x57e7d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 157 | 0x57e7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x57e7f8, 1) |  | (ram, 0x57e7f8, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x57e7dc | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 159 | 0x57e7dc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x120, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x120, 4) | inferred |
| 160 | 0x57e7dc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x120, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x120, 4) | inferred |
| 161 | 0x57e7e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 162 | 0x57e7e4 | *((unique, 0x1000025b, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (register, 0x4000, 4) | exact |
| 163 | 0x57e7e4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x12c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x12c, 4) | inferred |
| 164 | 0x57e7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 165 | 0x57e7e4 | (unique, 0x1000025b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x57e7e8 | if ((register, 0x108, 1)) goto (ram, 0x57e7f8, 1) |  | (ram, 0x57e7f8, 1), (register, 0x108, 1) | inferred |
| 167 | 0x57e7f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 168 | 0x57e7f0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x132, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x132, 4) | inferred |
| 169 | 0x57e7f0 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 170 | 0x57e7f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000263, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x57e7f4 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x1, 1) | inferred |
| 172 | 0x57e804 | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 173 | 0x57e804 | (unique, 0x100006d4, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006d4, 8) | (register, 0x4000, 4) | inferred |
| 174 | 0x57e804 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2a7, 4) | inferred |
| 175 | 0x57e804 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2a7, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2a7, 4) | inferred |
| 176 | 0x57e804 | (register, 0x4000, 8) = cast((unique, 0x100006d4, 8)) | (register, 0x4000, 8) | (unique, 0x100006d4, 8) | inferred |
| 177 | 0x57e808 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 178 | 0x57e80c | *((unique, 0x1000027b, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4000, 4) | exact |
| 179 | 0x57e80c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2b3, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2b3, 4) | inferred |
| 180 | 0x57e80c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 181 | 0x57e80c | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x57e810 | if ((register, 0x108, 1)) goto (ram, 0x57e824, 1) |  | (ram, 0x57e824, 1), (register, 0x108, 1) | inferred |
| 183 | 0x57e814 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 184 | 0x57e818 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 185 | 0x57e818 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2b9, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2b9, 4) | inferred |
| 186 | 0x57e818 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 187 | 0x57e818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8), (const, 0x2c, 8) | inferred |
| 188 | 0x57e81c | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x1, 1) | inferred |
| 189 | 0x57e820 | branch((ram, 0x57e828, 1)) |  | (ram, 0x57e828, 1) | inferred |
| 190 | 0x57e824 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x57e824 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x57e824 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 193 | 0x57e824 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 194 | 0x57e828 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x57e828 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 196 | 0x57e828 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 197 | 0x57e828 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 198 | 0x57e82c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 199 | 0x57e830 | if ((register, 0x108, 1)) goto (ram, 0x57e858, 1) |  | (ram, 0x57e858, 1), (register, 0x108, 1) | inferred |
| 200 | 0x57e83c | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 201 | 0x57e83c | (unique, 0x100006dc, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006dc, 8) | (register, 0x4000, 4) | inferred |
| 202 | 0x57e83c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2ce, 4) | inferred |
| 203 | 0x57e83c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2ce, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2ce, 4) | inferred |
| 204 | 0x57e83c | (register, 0x4000, 8) = cast((unique, 0x100006dc, 8)) | (register, 0x4000, 8) | (unique, 0x100006dc, 8) | inferred |
| 205 | 0x57e844 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 206 | 0x57e848 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 207 | 0x57e848 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x2e4, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x2e4, 4) | inferred |
| 208 | 0x57e848 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 209 | 0x57e848 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 210 | 0x57e848 | (unique, 0xc000, 8) = ptradd((unique, 0x100004ed, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ed, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 211 | 0x57e84c | if ((register, 0x108, 1)) goto (ram, 0x57e858, 1) |  | (ram, 0x57e858, 1), (register, 0x108, 1) | inferred |
| 212 | 0x57e850 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 213 | 0x57e854 | branch((ram, 0x57e86c, 1)) |  | (ram, 0x57e86c, 1) | inferred |
| 214 | 0x57e858 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x57e858 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 216 | 0x57e858 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 217 | 0x57e858 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 218 | 0x57e85c | (register, 0x4000, 4) = (ram, 0x57f954, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 219 | 0x57e85c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x261, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x261, 4) | inferred |
| 220 | 0x57e85c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x261, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x261, 4) | inferred |
| 221 | 0x57e864 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 222 | 0x57e864 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x26d, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x26d, 4) | inferred |
| 223 | 0x57e864 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 224 | 0x57e864 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 225 | 0x57e864 | (unique, 0xc000, 8) = ptradd((unique, 0x100004fd, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 226 | 0x57e868 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 227 | 0x57e86c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 228 | 0x57e86c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 229 | 0x57e86c | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 230 | 0x57e874 | (unique, 0x74700, 1) = (unique, 0x100000fb, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x100000fb, 1), (const, 0x1, 1) | exact |
| 231 | 0x57e87c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 232 | 0x57e880 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 233 | 0x57e880 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x292, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x292, 4) | inferred |
| 234 | 0x57e880 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 235 | 0x57e880 | (unique, 0x10000515, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x2c, 8)) | (unique, 0x10000515, 8) | (unique, 0x100002e3, 8), (const, 0x2c, 8) | inferred |
| 236 | 0x57e880 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000515, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000515, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 237 | 0x57e884 | (unique, 0x100000fb, 1) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100000fb, 1) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 238 | 0x57e888 | if ((register, 0x108, 1)) goto (ram, 0x57e8a0, 1) |  | (ram, 0x57e8a0, 1), (register, 0x108, 1) | inferred |
| 239 | 0x57e88c | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 240 | 0x57e894 | (register, 0x4018, 1) = copy((const, 0x4, 1)) | (register, 0x4018, 1) | (const, 0x4, 1) | inferred |
| 241 | 0x57e89c | branch((ram, 0x57e8b0, 1)) |  | (ram, 0x57e8b0, 1) | inferred |
| 242 | 0x57e8a0 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xfff... | inferred |
| 243 | 0x57e8a0 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0... | inferred |
| 244 | 0x57e8a4 | (register, 0x4018, 1) = copy((const, 0x3, 1)) | (register, 0x4018, 1) | (const, 0x3, 1) | inferred |
| 245 | 0x57e8b0 | (ram, 0x57ccc4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 8)) |  | (ram, 0x57ccc4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 246 | 0x57e8b0 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)... | inferred |
| 247 | 0x57e8b0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x107, 4) | inferred |
| 248 | 0x57e8b0 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (unique, 0x74700, 1), (stack, 0xfff... | inferred |
| 249 | 0x57e8b0 | (register, 0x4018, 1) = phi((unique, 0x59b00, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (unique, 0x59b00, 1), (register, 0x4018, 1), (register, 0x4018, 1),... | inferred |
| 250 | 0x57e8b0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x107, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x107, 4) | inferred |
| 251 | 0x57e8b0 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0... | inferred |
| 252 | 0x57e8b0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 253 | 0x57e8b0 | (register, 0x4020, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (register, 0x4020, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 254 | 0x57e8b4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 255 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 256 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 257 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 258 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 260 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 261 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 262 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 264 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 266 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x57e8c4 | (ram, 0xd1dec0, 1) = copy((ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1) | inferred |
| 268 | 0x57e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 269 | 0x57e8d0 | (register, 0x4000, 1) = (ram, 0x57f5b8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 270 | 0x57e8d0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x14b, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x14b, 4) | inferred |
| 271 | 0x57e8d0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x14b, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x14b, 4) | inferred |
| 272 | 0x57e8d4 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 273 | 0x57e8d4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x14e, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x14e, 4) | inferred |
| 274 | 0x57e8d4 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 275 | 0x57e8d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000303, 8), (const, 0x33, 8) | inferred |
| 276 | 0x57e8e0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 277 | 0x57e8ec | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x983970, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x983970, 8) | inferred |
| 278 | 0x57e8f0 | (unique, 0xb200, 8) = int_sext((register, 0x4000, 1)) | (unique, 0xb200, 8) | (register, 0x4000, 1) | inferred |
| 279 | 0x57e8f0 | (unique, 0x1000031b, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0xf8, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0xf8, 8) | inferred |
| 280 | 0x57e8f0 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 281 | 0x57e8f0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000323, 8), (unique, 0xb200, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000323, 8), (unique, 0xb200, 8), (const, 0x8, 8) | inferred |
| 282 | 0x57e8f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000535, 8) | exact |
| 283 | 0x57e8f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 284 | 0x57e8f4 | (unique, 0x10000535, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 285 | 0x57e8f4 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 286 | 0x57e8f4 | (unique, 0x47f00, 8) = ptradd((unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 287 | 0x57e8f8 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 288 | 0x57e8f8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x16f, 4) | inferred |
| 289 | 0x57e8f8 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x16f, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x16f, 4) | inferred |
| 290 | 0x57e904 | *((unique, 0x10000343, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (register, 0x4000, 4) | exact |
| 291 | 0x57e904 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x173, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x173, 4) | inferred |
| 292 | 0x57e904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 293 | 0x57e904 | (unique, 0x10000343, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x57e908 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 295 | 0x57e908 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x176, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x176, 4) | inferred |
| 296 | 0x57e908 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 297 | 0x57e908 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034b, 8), (const, 0x2c, 8) | inferred |
| 298 | 0x57e90c | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x1, 1) | inferred |
| 299 | 0x57e910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 300 | 0x57e910 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 301 | 0x57e910 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035b, 8), (const, 0x33, 8) | inferred |
| 302 | 0x57e91c | (ram, 0x57d054, 8)((register, 0x4000, 8), (register, 0x4008, 1), (unique, 0x4a100, 1)) |  | (ram, 0x57d054, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 303 | 0x57e91c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x180, 4) | inferred |
| 304 | 0x57e91c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x180, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x180, 4) | inferred |
| 305 | 0x57e920 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 306 | 0x57e920 | if ((unique, 0x31500, 1)) goto (ram, 0x57e984, 1) |  | (ram, 0x57e984, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x57e92c | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 308 | 0x57e92c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x18c, 4) | inferred |
| 309 | 0x57e92c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x18c, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x18c, 4) | inferred |
| 310 | 0x57e938 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 311 | 0x57e938 | (unique, 0x100006f4, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100006f4, 8) | (register, 0x4000, 1) | inferred |
| 312 | 0x57e938 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x193, 4) | inferred |
| 313 | 0x57e938 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x193, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x193, 4) | inferred |
| 314 | 0x57e938 | (register, 0x4000, 8) = cast((unique, 0x100006f4, 8)) | (register, 0x4000, 8) | (unique, 0x100006f4, 8) | inferred |
| 315 | 0x57e940 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 316 | 0x57e940 | if ((unique, 0x31500, 1)) goto (ram, 0x57e9ac, 1) |  | (ram, 0x57e9ac, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x57e948 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 318 | 0x57e948 | if ((unique, 0x31500, 1)) goto (ram, 0x57e96c, 1) |  | (ram, 0x57e96c, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x57e950 | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 320 | 0x57e950 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x1a3, 4) | inferred |
| 321 | 0x57e950 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1a3, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1a3, 4) | inferred |
| 322 | 0x57e954 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 323 | 0x57e958 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 324 | 0x57e958 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1af, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1af, 4) | inferred |
| 325 | 0x57e958 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 326 | 0x57e958 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 327 | 0x57e958 | (unique, 0xc000, 8) = ptradd((unique, 0x1000055d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 328 | 0x57e95c | if ((register, 0x108, 1)) goto (ram, 0x57e96c, 1) |  | (ram, 0x57e96c, 1), (register, 0x108, 1) | inferred |
| 329 | 0x57e964 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 330 | 0x57e964 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1b5, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1b5, 4) | inferred |
| 331 | 0x57e964 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 332 | 0x57e964 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x2c, 8)) | (unique, 0x1000056d, 8) | (unique, 0x1000037b, 8), (const, 0x2c, 8) | inferred |
| 333 | 0x57e964 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000056d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 334 | 0x57e968 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x2, 1) | inferred |
| 335 | 0x57e96c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 336 | 0x57e96c | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 337 | 0x57e970 | (unique, 0x59b00, 1) = copy((const, 0x3, 1)) | (unique, 0x59b00, 1) | (const, 0x3, 1) | inferred |
| 338 | 0x57e980 | branch((ram, 0x57e8b0, 1)) |  | (ram, 0x57e8b0, 1) | inferred |
| 339 | 0x57e98c | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 340 | 0x57e98c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x229, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x229, 4) | inferred |
| 341 | 0x57e98c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x229, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x229, 4) | inferred |
| 342 | 0x57e990 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 343 | 0x57e994 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 344 | 0x57e994 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x235, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x235, 4) | inferred |
| 345 | 0x57e994 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 346 | 0x57e994 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 347 | 0x57e994 | (unique, 0xc000, 8) = ptradd((unique, 0x1000057d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 348 | 0x57e998 | if ((register, 0x108, 1)) goto (ram, 0x57e8b4, 1) |  | (ram, 0x57e8b4, 1), (register, 0x108, 1) | inferred |
| 349 | 0x57e9a0 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 350 | 0x57e9a0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x23a, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x23a, 4) | inferred |
| 351 | 0x57e9a0 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 352 | 0x57e9a0 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x2c, 8)) | (unique, 0x1000058d, 8) | (unique, 0x1000039b, 8), (const, 0x2c, 8) | inferred |
| 353 | 0x57e9a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 354 | 0x57e9ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 355 | 0x57e9ac | if ((unique, 0x31500, 1)) goto (ram, 0x57e9d4, 1) |  | (ram, 0x57e9d4, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x57e9b4 | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 357 | 0x57e9b4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x1cb, 4) | inferred |
| 358 | 0x57e9b4 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1cb, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1cb, 4) | inferred |
| 359 | 0x57e9b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 360 | 0x57e9bc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 361 | 0x57e9bc | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1d7, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1d7, 4) | inferred |
| 362 | 0x57e9bc | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 363 | 0x57e9bc | (unique, 0x1000059d, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 364 | 0x57e9bc | (unique, 0xc000, 8) = ptradd((unique, 0x1000059d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 365 | 0x57e9c0 | if ((register, 0x108, 1)) goto (ram, 0x57e9d4, 1) |  | (ram, 0x57e9d4, 1), (register, 0x108, 1) | inferred |
| 366 | 0x57e9c4 | (register, 0x40a8, 1) = copy((const, 0x2, 1)) | (register, 0x40a8, 1) | (const, 0x2, 1) | inferred |
| 367 | 0x57e9c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 368 | 0x57e9c8 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1dd, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1dd, 4) | inferred |
| 369 | 0x57e9c8 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 370 | 0x57e9c8 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x2c, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100003bb, 8), (const, 0x2c, 8) | inferred |
| 371 | 0x57e9c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005ad, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ad, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 372 | 0x57e9cc | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x2, 1) | inferred |
| 373 | 0x57e9d0 | branch((ram, 0x57e9d8, 1)) |  | (ram, 0x57e9d8, 1) | inferred |
| 374 | 0x57e9d4 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 375 | 0x57e9d4 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 376 | 0x57e9d4 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 377 | 0x57e9d8 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 378 | 0x57e9d8 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 379 | 0x57e9d8 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 380 | 0x57e9e0 | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 381 | 0x57e9e0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x1e5, 4) | inferred |
| 382 | 0x57e9e0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1e5, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1e5, 4) | inferred |
| 383 | 0x57e9e4 | (register, 0x40a8, 8) = int_zext((register, 0x40a8, 1)) | (register, 0x40a8, 8) | (register, 0x40a8, 1) | inferred |
| 384 | 0x57e9e4 | (register, 0x40a8, 8) = int_zext((register, 0x40a8, 1)) | (register, 0x40a8, 8) | (register, 0x40a8, 1) | inferred |
| 385 | 0x57e9ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 386 | 0x57e9f0 | *((register, 0x40b0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 4) | exact |
| 387 | 0x57e9f0 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x1fe, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x1fe, 4) | inferred |
| 388 | 0x57e9f0 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 389 | 0x57e9f0 | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 390 | 0x57e9f0 | (register, 0x40b0, 8) = ptradd((unique, 0x100005bd, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x100005bd, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 391 | 0x57e9f4 | if ((register, 0x108, 1)) goto (ram, 0x57ea04, 1) |  | (ram, 0x57ea04, 1), (register, 0x108, 1) | inferred |
| 392 | 0x57e9fc | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 393 | 0x57ea00 | branch((ram, 0x57ea18, 1)) |  | (ram, 0x57ea18, 1) | inferred |
| 394 | 0x57ea08 | (register, 0x4000, 4) = (ram, 0x57f954, 8)((const, 0xffffffff, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (const, 0xffffffff, 8), (register, 0x4008, 1) | inferred |
| 395 | 0x57ea08 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x219, 4) | inferred |
| 396 | 0x57ea08 | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x219, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x219, 4) | inferred |
| 397 | 0x57ea0c | *((register, 0x40b0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 4) | exact |
| 398 | 0x57ea0c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x21b, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x21b, 4) | inferred |
| 399 | 0x57ea14 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 400 | 0x57ea18 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 401 | 0x57ea18 | (ram, 0xd1dec0, 1) = phi((ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (ram, 0xd1dec0, 1) | inferred |
| 402 | 0x57ea1c | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 403 | 0x57ea1c | (ram, 0xd1dec0, 1) = indirect((ram, 0xd1dec0, 1), (const, 0x212, 4)) | (ram, 0xd1dec0, 1) | (ram, 0xd1dec0, 1), (const, 0x212, 4) | inferred |
| 404 | 0x57ea1c | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 405 | 0x57ea1c | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x2c, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100003fb, 8), (const, 0x2c, 8) | inferred |
| 406 | 0x57ea1c | (unique, 0xbc00, 8) = ptradd((unique, 0x100005d5, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d5, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x57e638\n0x57e6a8"]
    BB1["Block 1\n0x57e73c\n0x57e740"]
    BB2["Block 2\n0x57e78c\n0x57e7a0"]
    BB3["Block 3\n0x57e7a4\n0x57e7b4"]
    BB4["Block 4\n0x57e744\n0x57e750"]
    BB5["Block 5\n0x57e754\n0x57e75c"]
    BB6["Block 6\n0x57e800\n0x57e810"]
    BB7["Block 7\n0x57e824\n0x57e824"]
    BB8["Block 8\n0x57e814\n0x57e820"]
    BB9["Block 9\n0x57e828\n0x57e830"]
    BB10["Block 10\n0x57e834\n0x57e84c"]
    BB11["Block 11\n0x57e850\n0x57e854"]
    BB12["Block 12\n0x57e760\n0x57e764"]
    BB13["Block 13\n0x57e858\n0x57e868"]
    BB14["Block 14\n0x57e86c\n0x57e888"]
    BB15["Block 15\n0x57e88c\n0x57e89c"]
    BB16["Block 16\n0x57e6ac\n0x57e6b4"]
    BB17["Block 17\n0x57e6b8\n0x57e6f8"]
    BB18["Block 18\n0x57e6fc\n0x57e70c"]
    BB19["Block 19\n0x57e710\n0x57e8c4"]
    BB20["Block 20\n0x57e8b4\n0x57e8c4"]
    BB21["Block 21\n0x57e8b4\n0x57e8c4"]
    BB22["Block 22\n0x57e768\n0x57e778"]
    BB23["Block 23\n0x57e7b8\n0x57e7c4"]
    BB24["Block 24\n0x57e7c8\n0x57e7d4"]
    BB25["Block 25\n0x57e7d8\n0x57e7e8"]
    BB26["Block 26\n0x57e7ec\n0x57e7f4"]
    BB27["Block 27\n0x57e8a0\n0x57e8a4"]
    BB28["Block 28\n0x57e8c8\n0x57e920"]
    BB29["Block 29\n0x57e984\n0x57e998"]
    BB30["Block 30\n0x57e8b4\n0x57e9a8"]
    BB31["Block 31\n0x57e8b4\n0x57e8c4"]
    BB32["Block 32\n0x57e924\n0x57e940"]
    BB33["Block 33\n0x57e944\n0x57e948"]
    BB34["Block 34\n0x57e94c\n0x57e95c"]
    BB35["Block 35\n0x57e960\n0x57e968"]
    BB36["Block 36\n0x57e96c\n0x57e980"]
    BB37["Block 37\n0x57e9ac\n0x57e9ac"]
    BB38["Block 38\n0x57e9b0\n0x57e9c0"]
    BB39["Block 39\n0x57e9d4\n0x57e9d4"]
    BB40["Block 40\n0x57e9c4\n0x57e9d0"]
    BB41["Block 41\n0x57e9d8\n0x57e9f4"]
    BB42["Block 42\n0x57ea04\n0x57ea14"]
    BB43["Block 43\n0x57e9f8\n0x57ea00"]
    BB44["Block 44\n0x57e8b4\n0x57ea24"]
    BB45["Block 45\n0x57e77c\n0x57e788"]
    BB46["Block 46\n0x57e8b0\n0x57e8c4"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB46
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB44
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB44
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB45
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB46
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB44
    BB29 -->|"branch true"| BB44
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB46
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57e638 | 0x57e6a8 | 0 | 2 |
| 1 | 0x57e73c | 0x57e740 | 1 | 2 |
| 2 | 0x57e78c | 0x57e7a0 | 1 | 2 |
| 3 | 0x57e7a4 | 0x57e7b4 | 1 | 1 |
| 4 | 0x57e744 | 0x57e750 | 1 | 2 |
| 5 | 0x57e754 | 0x57e75c | 1 | 2 |
| 6 | 0x57e800 | 0x57e810 | 1 | 2 |
| 7 | 0x57e824 | 0x57e824 | 2 | 1 |
| 8 | 0x57e814 | 0x57e820 | 1 | 1 |
| 9 | 0x57e828 | 0x57e830 | 2 | 2 |
| 10 | 0x57e834 | 0x57e84c | 1 | 2 |
| 11 | 0x57e850 | 0x57e854 | 1 | 1 |
| 12 | 0x57e760 | 0x57e764 | 1 | 1 |
| 13 | 0x57e858 | 0x57e868 | 3 | 1 |
| 14 | 0x57e86c | 0x57e888 | 2 | 2 |
| 15 | 0x57e88c | 0x57e89c | 1 | 1 |
| 16 | 0x57e6ac | 0x57e6b4 | 1 | 2 |
| 17 | 0x57e6b8 | 0x57e6f8 | 1 | 2 |
| 18 | 0x57e6fc | 0x57e70c | 1 | 2 |
| 19 | 0x57e710 | 0x57e8c4 | 1 | 0 |
| 20 | 0x57e8b4 | 0x57e8c4 | 1 | 0 |
| 21 | 0x57e8b4 | 0x57e8c4 | 1 | 0 |
| 22 | 0x57e768 | 0x57e778 | 1 | 2 |
| 23 | 0x57e7b8 | 0x57e7c4 | 1 | 2 |
| 24 | 0x57e7c8 | 0x57e7d4 | 1 | 2 |
| 25 | 0x57e7d8 | 0x57e7e8 | 1 | 2 |
| 26 | 0x57e7ec | 0x57e7f4 | 1 | 1 |
| 27 | 0x57e8a0 | 0x57e8a4 | 6 | 1 |
| 28 | 0x57e8c8 | 0x57e920 | 1 | 2 |
| 29 | 0x57e984 | 0x57e998 | 1 | 2 |
| 30 | 0x57e8b4 | 0x57e9a8 | 1 | 0 |
| 31 | 0x57e8b4 | 0x57e8c4 | 1 | 0 |
| 32 | 0x57e924 | 0x57e940 | 1 | 2 |
| 33 | 0x57e944 | 0x57e948 | 1 | 2 |
| 34 | 0x57e94c | 0x57e95c | 1 | 2 |
| 35 | 0x57e960 | 0x57e968 | 1 | 1 |
| 36 | 0x57e96c | 0x57e980 | 3 | 1 |
| 37 | 0x57e9ac | 0x57e9ac | 1 | 2 |
| 38 | 0x57e9b0 | 0x57e9c0 | 1 | 2 |
| 39 | 0x57e9d4 | 0x57e9d4 | 2 | 1 |
| 40 | 0x57e9c4 | 0x57e9d0 | 1 | 1 |
| 41 | 0x57e9d8 | 0x57e9f4 | 2 | 2 |
| 42 | 0x57ea04 | 0x57ea14 | 1 | 1 |
| 43 | 0x57e9f8 | 0x57ea00 | 1 | 1 |
| 44 | 0x57e8b4 | 0x57ea24 | 2 | 0 |
| 45 | 0x57e77c | 0x57e788 | 1 | 1 |
| 46 | 0x57e8b0 | 0x57e8c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x57e638\n0x57e6ab"]
    BB1["Block 1\n0x57e6ac\n0x57e6b7"]
    BB2["Block 2\n0x57e6b8\n0x57e6fb"]
    BB3["Block 3\n0x57e6fc\n0x57e70f"]
    BB4["Block 4\n0x57e710\n0x57e73b"]
    BB5["Block 5\n0x57e73c\n0x57e743"]
    BB6["Block 6\n0x57e744\n0x57e753"]
    BB7["Block 7\n0x57e754\n0x57e75f"]
    BB8["Block 8\n0x57e760\n0x57e767"]
    BB9["Block 9\n0x57e768\n0x57e77b"]
    BB10["Block 10\n0x57e77c\n0x57e78b"]
    BB11["Block 11\n0x57e78c\n0x57e7a3"]
    BB12["Block 12\n0x57e7a4\n0x57e7b7"]
    BB13["Block 13\n0x57e7b8\n0x57e7c7"]
    BB14["Block 14\n0x57e7c8\n0x57e7d7"]
    BB15["Block 15\n0x57e7d8\n0x57e7eb"]
    BB16["Block 16\n0x57e7ec\n0x57e7f7"]
    BB17["Block 17\n0x57e7f8\n0x57e7ff"]
    BB18["Block 18\n0x57e800\n0x57e813"]
    BB19["Block 19\n0x57e814\n0x57e823"]
    BB20["Block 20\n0x57e824\n0x57e827"]
    BB21["Block 21\n0x57e828\n0x57e833"]
    BB22["Block 22\n0x57e834\n0x57e84f"]
    BB23["Block 23\n0x57e850\n0x57e857"]
    BB24["Block 24\n0x57e858\n0x57e86b"]
    BB25["Block 25\n0x57e86c\n0x57e88b"]
    BB26["Block 26\n0x57e88c\n0x57e89f"]
    BB27["Block 27\n0x57e8a0\n0x57e8a7"]
    BB28["Block 28\n0x57e8a8\n0x57e8af"]
    BB29["Block 29\n0x57e8b0\n0x57e8b3"]
    BB30["Block 30\n0x57e8b4\n0x57e8c7"]
    BB31["Block 31\n0x57e8c8\n0x57e923"]
    BB32["Block 32\n0x57e924\n0x57e943"]
    BB33["Block 33\n0x57e944\n0x57e94b"]
    BB34["Block 34\n0x57e94c\n0x57e95f"]
    BB35["Block 35\n0x57e960\n0x57e96b"]
    BB36["Block 36\n0x57e96c\n0x57e983"]
    BB37["Block 37\n0x57e984\n0x57e99b"]
    BB38["Block 38\n0x57e99c\n0x57e9ab"]
    BB39["Block 39\n0x57e9ac\n0x57e9af"]
    BB40["Block 40\n0x57e9b0\n0x57e9c3"]
    BB41["Block 41\n0x57e9c4\n0x57e9d3"]
    BB42["Block 42\n0x57e9d4\n0x57e9d7"]
    BB43["Block 43\n0x57e9d8\n0x57e9f7"]
    BB44["Block 44\n0x57e9f8\n0x57ea03"]
    BB45["Block 45\n0x57ea04\n0x57ea17"]
    BB46["Block 46\n0x57ea18\n0x57ea27"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB30
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB28
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB29
    BB37 -->|"CONDITIONAL JUMP"| BB30
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB30
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57e638 | 0x57e6ab | 29 |
| 1 | 0x57e6ac | 0x57e6b7 | 3 |
| 2 | 0x57e6b8 | 0x57e6fb | 17 |
| 3 | 0x57e6fc | 0x57e70f | 5 |
| 4 | 0x57e710 | 0x57e73b | 11 |
| 5 | 0x57e73c | 0x57e743 | 2 |
| 6 | 0x57e744 | 0x57e753 | 4 |
| 7 | 0x57e754 | 0x57e75f | 3 |
| 8 | 0x57e760 | 0x57e767 | 2 |
| 9 | 0x57e768 | 0x57e77b | 5 |
| 10 | 0x57e77c | 0x57e78b | 4 |
| 11 | 0x57e78c | 0x57e7a3 | 6 |
| 12 | 0x57e7a4 | 0x57e7b7 | 5 |
| 13 | 0x57e7b8 | 0x57e7c7 | 4 |
| 14 | 0x57e7c8 | 0x57e7d7 | 4 |
| 15 | 0x57e7d8 | 0x57e7eb | 5 |
| 16 | 0x57e7ec | 0x57e7f7 | 3 |
| 17 | 0x57e7f8 | 0x57e7ff | 2 |
| 18 | 0x57e800 | 0x57e813 | 5 |
| 19 | 0x57e814 | 0x57e823 | 4 |
| 20 | 0x57e824 | 0x57e827 | 1 |
| 21 | 0x57e828 | 0x57e833 | 3 |
| 22 | 0x57e834 | 0x57e84f | 7 |
| 23 | 0x57e850 | 0x57e857 | 2 |
| 24 | 0x57e858 | 0x57e86b | 5 |
| 25 | 0x57e86c | 0x57e88b | 8 |
| 26 | 0x57e88c | 0x57e89f | 5 |
| 27 | 0x57e8a0 | 0x57e8a7 | 2 |
| 28 | 0x57e8a8 | 0x57e8af | 2 |
| 29 | 0x57e8b0 | 0x57e8b3 | 1 |
| 30 | 0x57e8b4 | 0x57e8c7 | 5 |
| 31 | 0x57e8c8 | 0x57e923 | 23 |
| 32 | 0x57e924 | 0x57e943 | 8 |
| 33 | 0x57e944 | 0x57e94b | 2 |
| 34 | 0x57e94c | 0x57e95f | 5 |
| 35 | 0x57e960 | 0x57e96b | 3 |
| 36 | 0x57e96c | 0x57e983 | 6 |
| 37 | 0x57e984 | 0x57e99b | 6 |
| 38 | 0x57e99c | 0x57e9ab | 4 |
| 39 | 0x57e9ac | 0x57e9af | 1 |
| 40 | 0x57e9b0 | 0x57e9c3 | 5 |
| 41 | 0x57e9c4 | 0x57e9d3 | 4 |
| 42 | 0x57e9d4 | 0x57e9d7 | 1 |
| 43 | 0x57e9d8 | 0x57e9f7 | 8 |
| 44 | 0x57e9f8 | 0x57ea03 | 3 |
| 45 | 0x57ea04 | 0x57ea17 | 5 |
| 46 | 0x57ea18 | 0x57ea27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 5 | 12 |
| 4 | 13 |
| 4 | 14 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 0 | 27 |
| 23 | 28 |
| 28 | 29 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 32 | 37 |
| 37 | 38 |
| 37 | 39 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 43 |
| 16 | 44 |
| 22 | 45 |
| 0 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000064c, 8) |
| global_write | addr: (unique, 0x10000664, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000067c, 8) |
| global_write | addr: (unique, 0x100006ac, 8) |
| global_write | addr: (unique, 0x10000694, 8) |
| global_write | addr: (unique, 0x100006c4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |
| call_arg | callee: (ram, 0x57ccc4, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57f954, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57fcbc, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x57f74c, 8) |

## Call Graph

```mermaid
flowchart LR
    ChooseTracksForStation["ChooseTracksForStation"]
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> ChooseTracksForStation
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    ChooseTracksForStation -->|"call"| QueueUpTracksForStation_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    ChooseTracksForStation -->|"call"| QueueUpTracksForStation_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    ChooseTracksForStation -->|"call"| ChooseAdvertIndex_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    ChooseTracksForStation -->|"call"| ChooseDJBanterIndex_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    ChooseTracksForStation -->|"call"| ChooseIdentIndex_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    ChooseTracksForStation -->|"call"| ChooseIdentIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    ChooseTracksForStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    ChooseTracksForStation -->|"call"| ChooseAdvertIndex_callee
    QueueUpTracksForStation_callee["QueueUpTracksForStation"]
    ChooseTracksForStation -->|"call"| QueueUpTracksForStation_callee
    ChooseMusicTrackIndex_callee["ChooseMusicTrackIndex"]
    ChooseTracksForStation -->|"call"| ChooseMusicTrackIndex_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseTracksForStation -->|"call"| GetRandomNumberInRange_callee
    AddMusicTrackIndexToHistory_callee["AddMusicTrackIndexToHistory"]
    ChooseTracksForStation -->|"call"| AddMusicTrackIndexToHistory_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseTracksForStation -->|"call"| ResolveProbability_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    ChooseTracksForStation -->|"call"| ChooseIdentIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    ChooseTracksForStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    ChooseTracksForStation -->|"call"| ChooseIdentIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    ChooseTracksForStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    ChooseTracksForStation -->|"call"| ChooseAdvertIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e6a0` | No | Yes | ResolveProbability |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e6d0` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e6e8` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e704` | No | Yes | ResolveProbability |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57e714` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e748` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e770` | No | Yes | ResolveProbability |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e794` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e7bc` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e7cc` | No | Yes | ResolveProbability |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e7dc` | No | No |  |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e804` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e83c` | No | No |  |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57e85c` | No | No |  |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` | `0x57e8b0` | No | No |  |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` | `0x57e8d0` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57e8f8` | No | Yes | GetRandomNumberInRange |
| `AddMusicTrackIndexToHistory` | `CAERadioTrackManager` | `0x57d054` | `0x57e91c` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e92c` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57e938` | No | Yes | ResolveProbability |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e950` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e98c` | No | No |  |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57e9b4` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57e9e0` | No | No |  |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57ea08` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ad0` | — | — | INDIRECTION | No | Yes |
| `0x8c87d0` | — | — | DATA | No | Yes |
| `0x57de28` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | WRITE | Yes | Yes |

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

