# Function: `QueueUpTracksForStation`

> **Qualified Name:** `CAERadioTrackManager::QueueUpTracksForStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57ccc4` |
| **Signature** | `Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8 Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x57ccc4` .. `0x57d053` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:2403
DWARF DIE: 8e0a9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8 Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57ccc4
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8 Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseIdentIndex @ 0x57f74c | CAERadioTrackManager
 * CALLEE: ChooseAdvertIndex @ 0x57f954 | CAERadioTrackManager
 * CALLEE: ChooseDJBanterIndex @ 0x57fcbc | CAERadioTrackManager
 * CALLEE: ChooseMusicTrackIndex @ 0x57f5b8 | CAERadioTrackManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int8 * | Int8
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: tRadioSettings * | tRadioSettings
 */

/* WARNING: Type propagation algorithm not settling */
/* AERadioTrackManager.cpp:2403
   DWARF DIE: 8e0a9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 QueueUpTracksForStation(CAERadioTrackManager * this, Int8
   Station, Int8 * pTrackIndex, Int8 TrackType, tRadioSettings * pSettings) */

Bool8 __thiscall
CAERadioTrackManager::QueueUpTracksForStation
          (CAERadioTrackManager *this,Int8 Station,Int8 *pTrackIndex,Int8 TrackType,
          tRadioSettings *pSettings)

{
  int iVar1;
  char cVar2;
  Int8 IVar3;
  Int32 IVar4;
  int iVar5;
  
  switch(TrackType) {
  case '\0':
    if (Station == '\f') {
      return '\0';
    }
    IVar4 = ChooseIdentIndex(this,Station);
    IVar3 = '\0';
    pSettings->TrackIDs[*pTrackIndex] = IVar4;
    if (IVar4 == -1) {
      return '\0';
    }
    break;
  case '\x01':
    IVar4 = ChooseAdvertIndex(this,Station);
    cVar2 = *pTrackIndex;
    IVar3 = '\x01';
    goto LAB_0057d020;
  case '\x02':
    if (Station == '\f') {
      return '\0';
    }
    IVar4 = ChooseDJBanterIndex(this,Station);
    pSettings->TrackIDs[*pTrackIndex] = IVar4;
    if (IVar4 == -1) {
      return '\0';
    }
    IVar3 = '\x02';
    break;
  case '\x03':
    if (Station == '\f') {
      return '\0';
    }
    IVar3 = ChooseMusicTrackIndex(this,Station);
    pSettings->MusicTrackIndices[*pTrackIndex] = IVar3;
    IVar4 = CAEAudioUtility::GetRandomNumberInRange
                      (gRadioMusicIntros[Station][pSettings->MusicTrackIndices[*pTrackIndex]][0],
                       gRadioMusicIntros[Station][pSettings->MusicTrackIndices[*pTrackIndex]][1]);
    pSettings->TrackIDs[*pTrackIndex] = IVar4;
    pSettings->TrackTypes[*pTrackIndex] = '\x03';
    cVar2 = *pTrackIndex;
    *pTrackIndex = cVar2 + '\x01';
    pSettings->MusicTrackIndices[(char)(cVar2 + '\x01')] =
         (pSettings->MusicTrackIndices + (char)(cVar2 + '\x01'))[-1];
    pSettings->TrackIDs[*pTrackIndex] =
         gRadioMusicTracks[Station][pSettings->MusicTrackIndices[*pTrackIndex]];
    pSettings->TrackTypes[*pTrackIndex] = '\x04';
    cVar2 = *pTrackIndex;
    *pTrackIndex = cVar2 + '\x01';
    pSettings->MusicTrackIndices[(char)(cVar2 + '\x01')] =
         (pSettings->MusicTrackIndices + (char)(cVar2 + '\x01'))[-1];
    cVar2 = pSettings->MusicTrackIndices[*pTrackIndex];
    goto LAB_0057d00c;
  case '\x04':
                    /* Begin: lexical_block_0
                       Unresolved local var: int count@[???] */
    IVar3 = ChooseMusicTrackIndex(this,Station);
    pSettings->MusicTrackIndices[*pTrackIndex] = IVar3;
    iVar5 = -1;
    pSettings->TrackIDs[*pTrackIndex] =
         gRadioMusicTracks[Station][pSettings->MusicTrackIndices[*pTrackIndex]];
    pSettings->TrackTypes[*pTrackIndex] = '\x04';
    cVar2 = *pTrackIndex;
    *pTrackIndex = cVar2 + '\x01';
    pSettings->MusicTrackIndices[(char)(cVar2 + '\x01')] =
         (pSettings->MusicTrackIndices + (char)(cVar2 + '\x01'))[-1];
    cVar2 = *pTrackIndex;
    do {
      IVar4 = CAEAudioUtility::GetRandomNumberInRange
                        (gRadioMusicOutros[Station][pSettings->MusicTrackIndices[cVar2]][0],
                         gRadioMusicOutros[Station][pSettings->MusicTrackIndices[cVar2]][1]);
      pSettings->TrackIDs[*pTrackIndex] = IVar4;
      cVar2 = *pTrackIndex;
      iVar1 = pSettings->TrackIDs[cVar2];
                    /* Begin: inline bool IsRemovedTrack(int index) */
      if (((((4 < iVar1 - 0x711U) && (4 < iVar1 - 0x6f6U)) && (0xd < iVar1 - 0x6daU)) &&
          (((6 < iVar1 - 0x6cdU && (6 < iVar1 - 0x6aaU)) &&
           ((0xd < iVar1 - 0x614U && ((0xd < iVar1 - 0x515U && (5 < iVar1 - 0x480U)))))))) &&
         ((6 < iVar1 - 0x45eU &&
          (((((6 < iVar1 - 0x3a4U && (6 < iVar1 - 0x373U)) && (6 < iVar1 - 0x350U)) &&
            ((6 < iVar1 - 0x20fU && (6 < iVar1 - 0x126U)))) && (6 < iVar1 - 0x201U))))))
      goto LAB_0057cfc0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xb);
    pSettings->TrackIDs[cVar2] = -1;
LAB_0057cfc0:
    IVar3 = '\x05';
    break;
  case '\x05':
    if (Station == '\f') {
      return '\0';
    }
    IVar3 = ChooseMusicTrackIndex(this,Station);
    pSettings->MusicTrackIndices[*pTrackIndex] = IVar3;
    cVar2 = pSettings->MusicTrackIndices[*pTrackIndex];
LAB_0057d00c:
    IVar4 = CAEAudioUtility::GetRandomNumberInRange
                      (gRadioMusicOutros[Station][cVar2][0],gRadioMusicOutros[Station][cVar2][1]);
    cVar2 = *pTrackIndex;
    IVar3 = '\x05';
LAB_0057d020:
    pSettings->TrackIDs[cVar2] = IVar4;
    break;
  default:
    goto LAB_0057d040;
  }
  pSettings->TrackTypes[*pTrackIndex] = IVar3;
  *pTrackIndex = *pTrackIndex + '\x01';
LAB_0057d040:
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57cd00` | **BRANCHIND** | `` | `(register, 0x4018, 1)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x57cd08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 2 | `0x57cd0c` | **CBRANCH** | `` | `(ram, 0x57cfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57cd14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 4 | `0x57cd18` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 5 | `0x57cd18` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x57cd20` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x57cd28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 8 | `0x57cd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 9 | `0x57cd2c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57cd2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x57cd30` | **CBRANCH** | `` | `(ram, 0x57d024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57cd3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 13 | `0x57cd40` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 14 | `0x57cd44` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x57cd48` | **BRANCH** | `` | `(ram, 0x57d020, 1)` | Unconditional jump to target address |
| 16 | `0x57cd50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 17 | `0x57cd54` | **CBRANCH** | `` | `(ram, 0x57cfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x57cd5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 19 | `0x57cd60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 20 | `0x57cd60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x57cd64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x57cd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 23 | `0x57cd68` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57cd68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x57cd6c` | **CBRANCH** | `` | `(ram, 0x57cfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x57cd70` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 27 | `0x57cd74` | **BRANCH** | `` | `(ram, 0x57d024, 1)` | Unconditional jump to target address |
| 28 | `0x57cd7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 29 | `0x57cd80` | **CBRANCH** | `` | `(ram, 0x57cfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x57cd88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 31 | `0x57cd8c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 32 | `0x57cd8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x57cd98` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 34 | `0x57cd98` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x57cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 36 | `0x57cd9c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57cd9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x57cda0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 39 | `0x57cda0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x57cdac` | **LOAD** | `(unique, 0x4b900, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x57cdac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b900, 1)` | Sign-extend integer to a larger bit-width |
| 42 | `0x57cdac` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57cdac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x57cdb4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x982dd0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57cdb8` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0xf8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x57cdb8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x57cdb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x57cdbc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 49 | `0x57cdbc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 50 | `0x57cdbc` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57cdbc` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x57cdbc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000454, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x57cdc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)` | Direct function call |
| 54 | `0x57cdc4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 55 | `0x57cdc4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x57cdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 57 | `0x57cdd4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57cdd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x57cdd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 60 | `0x57cdd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x57cde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1)` | Store value to memory address |
| 62 | `0x57cde0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57cde0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x57cde4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 65 | `0x57cde8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 66 | `0x57cdec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 67 | `0x57cdf0` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(unique, 0x10000521, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x57cdf0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x57cdf0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001d4, 8), (unique, 0xb200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x57cdf0` | **CAST** | `(unique, 0x10000521, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 71 | `0x57cdf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x57cdf4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 73 | `0x57cdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 74 | `0x57cdfc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 75 | `0x57cdfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 76 | `0x57cdfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x57ce00` | **LOAD** | `(unique, 0x4b900, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x57ce00` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b900, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x57ce00` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57ce00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x57ce0c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x982800, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57ce10` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x57ce10` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x7c, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x57ce10` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x57ce10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020c, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x57ce14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 87 | `0x57ce14` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x57ce14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x57ce18` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 90 | `0x57ce18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x57ce20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 1)` | Store value to memory address |
| 92 | `0x57ce20` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x57ce20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x57ce24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 95 | `0x57ce28` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 96 | `0x57ce2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 97 | `0x57ce30` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(unique, 0x10000522, 1)` | Sign-extend integer to a larger bit-width |
| 98 | `0x57ce30` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x57ce30` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000024c, 8), (unique, 0xb200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x57ce30` | **CAST** | `(unique, 0x10000522, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 101 | `0x57ce34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x57ce34` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x57ce38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 104 | `0x57ce3c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 105 | `0x57ce3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 106 | `0x57ce44` | **LOAD** | `(unique, 0x4b900, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x57ce44` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x57ce44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x57ce50` | **BRANCH** | `` | `(ram, 0x57d00c, 1)` | Unconditional jump to target address |
| 110 | `0x57ce58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 111 | `0x57ce5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 112 | `0x57ce5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 113 | `0x57ce68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 114 | `0x57ce68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x57ce6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 116 | `0x57ce6c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x57ce6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000294, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x57ce70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 119 | `0x57ce70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 120 | `0x57ce70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 121 | `0x57ce78` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 122 | `0x57ce7c` | **LOAD** | `(unique, 0x4b900, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x57ce7c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b900, 1)` | Sign-extend integer to a larger bit-width |
| 124 | `0x57ce7c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x57ce7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x57ce88` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x982800, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x57ce8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x57ce8c` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x7c, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x57ce8c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x57ce8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002cc, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x57ce90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 132 | `0x57ce90` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x57ce90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x57ce94` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 135 | `0x57ce94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 136 | `0x57cea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 137 | `0x57cea0` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57cea0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x57cea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 140 | `0x57ceac` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 141 | `0x57ceb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 142 | `0x57ceb4` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(unique, 0x10000520, 1)` | Sign-extend integer to a larger bit-width |
| 143 | `0x57ceb4` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x57ceb4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000314, 8), (unique, 0xb200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x57ceb4` | **CAST** | `(unique, 0x10000520, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 146 | `0x57ceb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x57ceb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 148 | `0x57cebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 149 | `0x57cec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 150 | `0x57cecc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x983970, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57ced0` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(unique, 0x100000a9, 1)` | Sign-extend integer to a larger bit-width |
| 152 | `0x57ced0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x57ced0` | **MULTIEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x4a100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x57ced4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x57ced4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 156 | `0x57ced4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x57ced4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033c, 8), (unique, 0xb200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x57ced8` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0xf8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x57ced8` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x57ced8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000354, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x57cedc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 162 | `0x57cedc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 163 | `0x57cedc` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x57cedc` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57cedc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x57cee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)` | Direct function call |
| 167 | `0x57cee4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 168 | `0x57cee4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 169 | `0x57cee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 170 | `0x57cee8` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x57cee8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x57ceec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 173 | `0x57ceec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 174 | `0x57ceec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 175 | `0x57cef0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x57cef0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x57cef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x57cef4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x711, 4)` | Integer subtraction |
| 179 | `0x57cef8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 180 | `0x57cefc` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x57cf00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 182 | `0x57cf04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 183 | `0x57cf08` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 184 | `0x57cf0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6da, 4)` | Integer subtraction |
| 185 | `0x57cf10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 186 | `0x57cf14` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 187 | `0x57cf18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 188 | `0x57cf1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 189 | `0x57cf20` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 190 | `0x57cf24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 191 | `0x57cf28` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 192 | `0x57cf2c` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 193 | `0x57cf30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x614, 4)` | Integer subtraction |
| 194 | `0x57cf34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 195 | `0x57cf38` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 196 | `0x57cf3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x515, 4)` | Integer subtraction |
| 197 | `0x57cf40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 198 | `0x57cf44` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 199 | `0x57cf48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x480, 4)` | Integer subtraction |
| 200 | `0x57cf4c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 201 | `0x57cf50` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 202 | `0x57cf54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x45e, 4)` | Integer subtraction |
| 203 | `0x57cf58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 204 | `0x57cf5c` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 205 | `0x57cf60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 206 | `0x57cf64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 207 | `0x57cf68` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 208 | `0x57cf6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x373, 4)` | Integer subtraction |
| 209 | `0x57cf70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 210 | `0x57cf74` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 211 | `0x57cf78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x350, 4)` | Integer subtraction |
| 212 | `0x57cf7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 213 | `0x57cf80` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 214 | `0x57cf84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x20f, 4)` | Integer subtraction |
| 215 | `0x57cf88` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 216 | `0x57cf8c` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 217 | `0x57cf90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x126, 4)` | Integer subtraction |
| 218 | `0x57cf94` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 219 | `0x57cf98` | **CBRANCH** | `` | `(ram, 0x57cfa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x57cf9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x201, 4)` | Integer subtraction |
| 221 | `0x57cfa4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 222 | `0x57cfa4` | **CBRANCH** | `` | `(ram, 0x57cfc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x57cfa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x57cfb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 225 | `0x57cfb4` | **CBRANCH** | `` | `(ram, 0x57ced0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x57cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 227 | `0x57cfbc` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x57cfbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x57cfc0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 230 | `0x57cfc4` | **BRANCH** | `` | `(ram, 0x57d024, 1)` | Unconditional jump to target address |
| 231 | `0x57cfcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 232 | `0x57cfd0` | **CBRANCH** | `` | `(ram, 0x57cfdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x57cfe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 234 | `0x57cfe4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 235 | `0x57cfe4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 236 | `0x57cff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 237 | `0x57cff4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x57cff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x57cff8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 240 | `0x57cff8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 241 | `0x57cffc` | **LOAD** | `(unique, 0x4b900, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 242 | `0x57cffc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b900, 1)` | Sign-extend integer to a larger bit-width |
| 243 | `0x57cffc` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4020, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x57cffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003cc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x57d008` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x983970, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x57d00c` | **MULTIEQUAL** | `(unique, 0x4b900, 1)` | `(unique, 0x4b900, 1), (unique, 0x4b900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x57d00c` | **INT_SEXT** | `(unique, 0x1000042c, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 248 | `0x57d00c` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x100000e4, 8), (unique, 0x1000042c, 8), (const, 0xf8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x57d00c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x57d00c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004cc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x57d010` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8)` | Load value from memory address |
| 252 | `0x57d010` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 253 | `0x57d010` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x57d010` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x57d010` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000504, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x57d014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)` | Direct function call |
| 257 | `0x57d018` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 258 | `0x57d018` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 259 | `0x57d01c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 260 | `0x57d020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 261 | `0x57d020` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x57d020` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x57d020` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x57d020` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x57d020` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003fc, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x57d024` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 267 | `0x57d024` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 268 | `0x57d024` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x57d02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 270 | `0x57d02c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x57d02c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x57d030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 273 | `0x57d034` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 274 | `0x57d038` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 275 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 276 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 277 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 279 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 280 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 281 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 282 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 283 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 284 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 285 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 286 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 287 | `0x57d050` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 288 | `0x57d050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 883 | 770 |
| Station | (register, 0x4008, 1) | ? | — | 101 | 2291 | 2190 |
| IVar4 | (register, 0x4000, 4) | ? | — | 340 | 349 | 9 |
| IVar4 | (register, 0x4000, 4) | ? | — | 674 | 694 | 20 |
| IVar4 | (register, 0x4000, 4) | ? | — | 176 | 1848 | 1672 |
| IVar4 | (register, 0x4000, 4) | ? | — | 166 | 1848 | 1682 |
| IVar4 | (register, 0x4000, 4) | ? | — | 862 | 1848 | 986 |
| IVar4 | (register, 0x4000, 4) | ? | — | 837 | 856 | 19 |
| IVar4 | (register, 0x4000, 4) | ? | — | 883 | 907 | 24 |
| TrackType | (register, 0x4018, 1) | ? | — | 69 | 69 | 0 |
| IVar3 | (register, 0x4000, 1) | ? | — | 113 | 132 | 19 |
| IVar3 | (register, 0x4000, 1) | ? | — | 205 | 224 | 19 |
| IVar3 | (register, 0x4000, 1) | ? | — | 615 | 634 | 19 |
| IVar3 | (register, 0x4048, 1) | ? | — | 189 | 2116 | 1927 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2116 | 2121 | 5 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2113 | 2116 | 3 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2114 | 2116 | 2 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2115 | 2116 | 1 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2121 | 2127 | 6 |
| IVar3 | (register, 0x4048, 1) | ? | — | 2121 | 2126 | 5 |
| pTrackIndex | (register, 0x4010, 8) | ? | — | 115 | 885 | 770 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 269 | 1905 | 1636 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 300 | 1980 | 1680 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 708 | 1867 | 1159 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 773 | 1884 | 1111 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 351 | 2295 | 1944 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 169 | 1971 | 1802 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 168 | 1971 | 1803 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 864 | 1971 | 1107 |
| cVar2 | (unique, 0x4b900, 1) | ? | — | 141 | 1966 | 1825 |
| cVar2 | (unique, 0x4b900, 1) | ? | — | 140 | 1966 | 1826 |
| cVar2 | (unique, 0x4b900, 1) | ? | — | 810 | 1966 | 1156 |
| cVar2 | (unique, 0x100000a9, 1) | ? | — | 310 | 1980 | 1670 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 357 | 555 | 198 |
| pSettings | (register, 0x4020, 8) | ? | — | 2134 | 2236 | 102 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 573 | 1958 | 1385 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 573 | 1958 | 1385 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1958 | 1959 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |
| TrackType | typedef Int8 char | 1 |
| pTrackIndex | Int8 * | 1 |
| pSettings | tRadioSettings * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar3 | typedef Int8 char | (register, 0x4000, 1) |
| IVar3 | typedef Int8 char | (register, 0x4000, 1) |
| IVar3 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar4 | (register, 0x4000, 4) | 0x57d020 | STORE@0x57d020 |
| IVar3 | (register, 0x4048, 1) | 0x57d024 | STORE@0x57d02c |
| IVar3 | (register, 0x4048, 1) | 0x57d020 | MULTIEQUAL@0x57d024 |
| cVar2 | (unique, 0x4b100, 1) | 0x57d020 | INT_SEXT@0x57d018 |
| cVar2 | (unique, 0x4b900, 1) | 0x57d00c | INT_SEXT@0x57cffc |
| cVar2 | (unique, 0x100000a9, 1) | 0x57ced0 | INT_SEXT@0x57ced0 |
| iVar5 | (register, 0x40a8, 4) | 0x57ced0 | INT_ADD@0x57cfa8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 160

## Decompiler AST

Nodes: 619 | Edges: 618

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57ccc4 | — |
| block_1 | BlockNode | B1 | 0x57cfc8 | — |
| block_2 | BlockNode | B2 | 0x57cfd4 | — |
| block_3 | BlockNode | B3 | 0x57cfdc | — |
| block_4 | BlockNode | B4 | 0x57ce54 | — |
| block_5 | BlockNode | B5 | 0x57ced0 | — |
| block_6 | BlockNode | B6 | 0x57cf00 | — |
| block_7 | BlockNode | B7 | 0x57cf0c | — |
| block_8 | BlockNode | B8 | 0x57cf18 | — |
| block_9 | BlockNode | B9 | 0x57cf24 | — |
| block_10 | BlockNode | B10 | 0x57cf30 | — |
| block_11 | BlockNode | B11 | 0x57cf3c | — |
| block_12 | BlockNode | B12 | 0x57cf48 | — |
| block_13 | BlockNode | B13 | 0x57cf54 | — |
| block_14 | BlockNode | B14 | 0x57cf60 | — |
| block_15 | BlockNode | B15 | 0x57cf6c | — |
| block_16 | BlockNode | B16 | 0x57cf78 | — |
| block_17 | BlockNode | B17 | 0x57cf84 | — |
| block_18 | BlockNode | B18 | 0x57cf90 | — |
| block_19 | BlockNode | B19 | 0x57cf9c | — |
| block_20 | BlockNode | B20 | 0x57cfa8 | — |
| block_21 | BlockNode | B21 | 0x57cfb8 | — |
| block_22 | BlockNode | B22 | 0x57cfc0 | — |
| block_23 | BlockNode | B23 | 0x57cd78 | — |
| block_24 | BlockNode | B24 | 0x57cfd4 | — |
| block_25 | BlockNode | B25 | 0x57cd84 | — |
| block_26 | BlockNode | B26 | 0x57d00c | — |
| block_27 | BlockNode | B27 | 0x57cd4c | — |
| block_28 | BlockNode | B28 | 0x57cfd4 | — |
| block_29 | BlockNode | B29 | 0x57cd58 | — |
| block_30 | BlockNode | B30 | 0x57cfd4 | — |
| block_31 | BlockNode | B31 | 0x57cd70 | — |
| block_32 | BlockNode | B32 | 0x57cd38 | — |
| block_33 | BlockNode | B33 | 0x57d020 | — |
| block_34 | BlockNode | B34 | 0x57cd04 | — |
| block_35 | BlockNode | B35 | 0x57cfd4 | — |
| block_36 | BlockNode | B36 | 0x57cd10 | — |
| block_37 | BlockNode | B37 | 0x57d040 | — |
| block_38 | BlockNode | B38 | 0x57d024 | — |
| block_39 | BlockNode | B39 | 0x57d03c | — |
| stmt_0 | StmtNode | branch | 0x57cd00 | 0 |
| expr_1 | ExprNode | None (register, 0x4018, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57cd08 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x57cd0c | 2 |
| expr_5 | ExprNode | None (ram, 0x57cfd4, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x57cd14 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | load | 0x57cd18 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57cd18 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57cd20 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57cd28 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | store | 0x57cd2c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57cd2c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57cd2c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | branch | 0x57cd30 | 11 |
| expr_23 | ExprNode | None (ram, 0x57d024, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x57cd3c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | load | 0x57cd40 | 13 |
| expr_27 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57cd44 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x57cd48 | 15 |
| expr_31 | ExprNode | None (ram, 0x57d020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57cd50 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x57cd54 | 17 |
| expr_35 | ExprNode | None (ram, 0x57cfd4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x57cd5c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | load | 0x57cd60 | 19 |
| expr_39 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57cd60 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57cd64 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | store | 0x57cd68 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57cd68 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57cd68 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | branch | 0x57cd6c | 25 |
| expr_51 | ExprNode | None (ram, 0x57cfd4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57cd70 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x57cd74 | 27 |
| expr_55 | ExprNode | None (ram, 0x57d024, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57cd7c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x57cd80 | 29 |
| expr_59 | ExprNode | None (ram, 0x57cfd4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x57cd88 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | load | 0x57cd8c | 31 |
| expr_63 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57cd8c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57cd98 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57cd98 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 1) | — | — |
| stmt_70 | StmtNode | store | 0x57cd9c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57cd9c | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57cd9c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | load | 0x57cda0 | 38 |
| expr_77 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57cda0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x57cdac | 40 |
| expr_81 | ExprNode | (unique, 0x4b900, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57cdac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4b900, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x57cdac | 42 |
| expr_85 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57cdac | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x57cdb4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x982dd0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57cdb8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000d4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x57cdb8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x57cdb8 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_96 | StmtNode | load | 0x57cdbc | 48 |
| expr_97 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x57cdbc | 49 |
| expr_99 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57cdbc | 50 |
| expr_101 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57cdbc | 51 |
| expr_103 | ExprNode | (unique, 0x10000454, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57cdbc | 52 |
| expr_105 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000454, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | call | 0x57cdc0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_108 | StmtNode | load | 0x57cdc4 | 54 |
| expr_109 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57cdc4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_112 | StmtNode | store | 0x57cdd4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57cdd4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57cdd4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x57cdd8 | 59 |
| expr_119 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57cdd8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_122 | StmtNode | store | 0x57cde0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x57cde0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4020, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57cde0 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | load | 0x57cde4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57cde8 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | store | 0x57cdec | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x57cdf0 | 67 |
| expr_135 | ExprNode | (unique, 0xb200, 8) (unique, 0x10000521, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x57cdf0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x57cdf0 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001d4, 8), (unique, 0xb200, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x57cdf0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000521, 1) (unique, 0x22f00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x57cdf4 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_144 | StmtNode | load | 0x57cdf4 | 72 |
| expr_145 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | store | 0x57cdf8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x57cdfc | 74 |
| expr_149 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57cdfc | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x57cdfc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_154 | StmtNode | load | 0x57ce00 | 77 |
| expr_155 | ExprNode | (unique, 0x4b900, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57ce00 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (unique, 0x4b900, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x57ce00 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57ce00 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x57ce0c | 81 |
| expr_163 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x982800, 8) | — | — |
| stmt_164 | StmtNode | load | 0x57ce10 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57ce10 | 83 |
| expr_167 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000c4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x57ce10 | 84 |
| expr_169 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57ce10 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | store | 0x57ce14 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57ce14 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57ce14 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x57ce18 | 89 |
| expr_179 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x57ce18 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_182 | StmtNode | store | 0x57ce20 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x57ce20 | 92 |
| expr_185 | ExprNode | (unique, 0x10000234, 8) (register, 0x4020, 8), (const, 0x2c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57ce20 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x57ce24 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57ce28 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | store | 0x57ce2c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x57ce30 | 97 |
| expr_195 | ExprNode | (unique, 0xb200, 8) (unique, 0x10000522, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x57ce30 | 98 |
| expr_197 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x57ce30 | 99 |
| expr_199 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000024c, 8), (unique, 0xb200, 8), (const, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x57ce30 | 100 |
| expr_201 | ExprNode | (unique, 0x10000522, 1) (unique, 0x22f00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x57ce34 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_204 | StmtNode | load | 0x57ce34 | 102 |
| expr_205 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | store | 0x57ce38 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1) | — | — |
| stmt_208 | StmtNode | load | 0x57ce3c | 104 |
| expr_209 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57ce3c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_212 | StmtNode | load | 0x57ce44 | 106 |
| expr_213 | ExprNode | (unique, 0x4b900, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57ce44 | 107 |
| expr_215 | ExprNode | (unique, 0x10000264, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57ce44 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | branch | 0x57ce50 | 109 |
| expr_219 | ExprNode | None (ram, 0x57d00c, 1) | — | — |
| stmt_220 | StmtNode | call | 0x57ce58 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_222 | StmtNode | load | 0x57ce5c | 111 |
| expr_223 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x57ce5c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x57ce68 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x57ce68 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 1) | — | — |
| stmt_230 | StmtNode | store | 0x57ce6c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x57ce6c | 116 |
| expr_233 | ExprNode | (unique, 0x10000294, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x57ce6c | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000294, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | load | 0x57ce70 | 118 |
| expr_237 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x57ce70 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x57ce70 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x57ce78 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | load | 0x57ce7c | 122 |
| expr_245 | ExprNode | (unique, 0x4b900, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57ce7c | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (unique, 0x4b900, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x57ce7c | 124 |
| expr_249 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x57ce7c | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x57ce88 | 126 |
| expr_253 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x982800, 8) | — | — |
| stmt_254 | StmtNode | load | 0x57ce8c | 127 |
| expr_255 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x57ce8c | 128 |
| expr_257 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100000cc, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x57ce8c | 129 |
| expr_259 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x57ce8c | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002cc, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_262 | StmtNode | store | 0x57ce90 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x57ce90 | 132 |
| expr_265 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x57ce90 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x57ce94 | 134 |
| expr_269 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x57ce94 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_272 | StmtNode | store | 0x57cea0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x57cea0 | 137 |
| expr_275 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4020, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57cea0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | load | 0x57cea4 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x57ceac | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | store | 0x57ceb0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x57ceb4 | 142 |
| expr_285 | ExprNode | (unique, 0xb200, 8) (unique, 0x10000520, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x57ceb4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000314, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x57ceb4 | 144 |
| expr_289 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000314, 8), (unique, 0xb200, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x57ceb4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000520, 1) (unique, 0x22f00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x57ceb8 | 146 |
| expr_293 | ExprNode | (unique, 0xcb00, 8) (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_294 | StmtNode | load | 0x57ceb8 | 147 |
| expr_295 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | store | 0x57cebc | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1) | — | — |
| stmt_298 | StmtNode | load | 0x57cec0 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x57cecc | 150 |
| expr_301 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x983970, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57ced0 | 151 |
| expr_303 | ExprNode | (unique, 0xb200, 8) (unique, 0x100000a9, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x57ced0 | 152 |
| expr_305 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57ced0 | 153 |
| expr_307 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x4a100, 1), (unique, 0x4b100, 1) | — | — |
| stmt_308 | StmtNode | load | 0x57ced4 | 154 |
| expr_309 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x57ced4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x57ced4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4020, 8), (const, 0x33, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x57ced4 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033c, 8), (unique, 0xb200, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | assignment | 0x57ced8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100000dc, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x57ced8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x57ced8 | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000354, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_322 | StmtNode | load | 0x57cedc | 161 |
| expr_323 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000494, 8) | — | — |
| stmt_324 | StmtNode | load | 0x57cedc | 162 |
| expr_325 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x57cedc | 163 |
| expr_327 | ExprNode | (unique, 0x10000494, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57cedc | 164 |
| expr_329 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57cedc | 165 |
| expr_331 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | call | 0x57cee0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_334 | StmtNode | load | 0x57cee4 | 167 |
| expr_335 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x57cee4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_338 | StmtNode | store | 0x57cee8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57cee8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57cee8 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | load | 0x57ceec | 172 |
| expr_345 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x57ceec | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x57ceec | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_350 | StmtNode | load | 0x57cef0 | 175 |
| expr_351 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57cef0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x57cef0 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x57cef4 | 178 |
| expr_357 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x711, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57cef8 | 179 |
| expr_359 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x57cefc | 180 |
| expr_361 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x57cf00 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6f6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57cf04 | 182 |
| expr_365 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x57cf08 | 183 |
| expr_367 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x57cf0c | 184 |
| expr_369 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6da, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57cf10 | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x57cf14 | 186 |
| expr_373 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x57cf18 | 187 |
| expr_375 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6cd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57cf1c | 188 |
| expr_377 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x57cf20 | 189 |
| expr_379 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x57cf24 | 190 |
| expr_381 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6aa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57cf28 | 191 |
| expr_383 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x57cf2c | 192 |
| expr_385 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x57cf30 | 193 |
| expr_387 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x614, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57cf34 | 194 |
| expr_389 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x57cf38 | 195 |
| expr_391 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x57cf3c | 196 |
| expr_393 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x515, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57cf40 | 197 |
| expr_395 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x57cf44 | 198 |
| expr_397 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x57cf48 | 199 |
| expr_399 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x480, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57cf4c | 200 |
| expr_401 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x57cf50 | 201 |
| expr_403 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x57cf54 | 202 |
| expr_405 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x45e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57cf58 | 203 |
| expr_407 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x57cf5c | 204 |
| expr_409 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x57cf60 | 205 |
| expr_411 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x3a4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57cf64 | 206 |
| expr_413 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x57cf68 | 207 |
| expr_415 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x57cf6c | 208 |
| expr_417 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x373, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57cf70 | 209 |
| expr_419 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x57cf74 | 210 |
| expr_421 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x57cf78 | 211 |
| expr_423 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x350, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x57cf7c | 212 |
| expr_425 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x57cf80 | 213 |
| expr_427 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x57cf84 | 214 |
| expr_429 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x20f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x57cf88 | 215 |
| expr_431 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x57cf8c | 216 |
| expr_433 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x57cf90 | 217 |
| expr_435 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x126, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x57cf94 | 218 |
| expr_437 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x57cf98 | 219 |
| expr_439 | ExprNode | None (ram, 0x57cfa8, 1), (register, 0x105, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x57cf9c | 220 |
| expr_441 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x201, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57cfa4 | 221 |
| expr_443 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x57cfa4 | 222 |
| expr_445 | ExprNode | None (ram, 0x57cfc0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x57cfa8 | 223 |
| expr_447 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57cfb4 | 224 |
| expr_449 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0xb, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x57cfb4 | 225 |
| expr_451 | ExprNode | None (ram, 0x57ced0, 1), (unique, 0x2400, 1) | — | — |
| stmt_452 | StmtNode | store | 0x57cfbc | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x57cfbc | 227 |
| expr_455 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x57cfbc | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_458 | StmtNode | assignment | 0x57cfc0 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57cd00 | goto *((register, 0x4018, 1)) |  | (register, 0x4018, 1) | inferred |
| 1 | 0x57cd08 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 2 | 0x57cd0c | if ((register, 0x108, 1)) goto (ram, 0x57cfd4, 1) |  | (ram, 0x57cfd4, 1), (register, 0x108, 1) | inferred |
| 3 | 0x57cd14 | (register, 0x4000, 4) = (ram, 0x57f74c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f74c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 4 | 0x57cd18 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 5 | 0x57cd18 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x57cd20 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x57cd28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x57cd2c | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 9 | 0x57cd2c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 10 | 0x57cd2c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x57cd30 | if ((register, 0x108, 1)) goto (ram, 0x57d024, 1) |  | (ram, 0x57d024, 1), (register, 0x108, 1) | inferred |
| 12 | 0x57cd3c | (register, 0x4000, 4) = (ram, 0x57f954, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57f954, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 13 | 0x57cd40 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 14 | 0x57cd44 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x57cd48 | branch((ram, 0x57d020, 1)) |  | (ram, 0x57d020, 1) | inferred |
| 16 | 0x57cd50 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 17 | 0x57cd54 | if ((register, 0x108, 1)) goto (ram, 0x57cfd4, 1) |  | (ram, 0x57cfd4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x57cd5c | (register, 0x4000, 4) = (ram, 0x57fcbc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x57fcbc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 19 | 0x57cd60 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 20 | 0x57cd60 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 21 | 0x57cd64 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x57cd68 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 23 | 0x57cd68 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 24 | 0x57cd68 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 25 | 0x57cd6c | if ((register, 0x108, 1)) goto (ram, 0x57cfd4, 1) |  | (ram, 0x57cfd4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x57cd70 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 27 | 0x57cd74 | branch((ram, 0x57d024, 1)) |  | (ram, 0x57d024, 1) | inferred |
| 28 | 0x57cd7c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 29 | 0x57cd80 | if ((register, 0x108, 1)) goto (ram, 0x57cfd4, 1) |  | (ram, 0x57cfd4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x57cd88 | (register, 0x4000, 1) = (ram, 0x57f5b8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 31 | 0x57cd8c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 32 | 0x57cd8c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 33 | 0x57cd98 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40a8, 8) | (register, 0x4008, 1) | inferred |
| 34 | 0x57cd98 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40a8, 8) | (register, 0x4008, 1) | inferred |
| 35 | 0x57cd9c | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 36 | 0x57cd9c | (unique, 0x10000144, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x10000144, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 37 | 0x57cd9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x57cda0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 39 | 0x57cda0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 40 | 0x57cdac | (unique, 0x4b900, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b900, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x57cdac | (register, 0x4040, 8) = int_sext((unique, 0x4b900, 1)) | (register, 0x4040, 8) | (unique, 0x4b900, 1) | inferred |
| 42 | 0x57cdac | (unique, 0x1000015c, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x1000015c, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 43 | 0x57cdac | (unique, 0xe300, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 44 | 0x57cdb4 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x982dd0, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x982dd0, 8) | inferred |
| 45 | 0x57cdb8 | (unique, 0x10000174, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0xf8, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0xf8, 8) | inferred |
| 46 | 0x57cdb8 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 47 | 0x57cdb8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x57cdbc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 49 | 0x57cdbc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 50 | 0x57cdbc | (unique, 0x1000044c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x57cdbc | (unique, 0x10000454, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x57cdbc | (unique, 0x47f00, 8) = ptradd((unique, 0x10000454, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000454, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x57cdc0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 54 | 0x57cdc4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 55 | 0x57cdc4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 56 | 0x57cdd4 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 57 | 0x57cdd4 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 58 | 0x57cdd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 59 | 0x57cdd8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 60 | 0x57cdd8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 61 | 0x57cde0 | *((unique, 0xe300, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1) | exact |
| 62 | 0x57cde0 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4020, 8), (const, 0x2c, 8)) | (unique, 0x100001bc, 8) | (register, 0x4020, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x57cde0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 64 | 0x57cde4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 65 | 0x57cde8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 66 | 0x57cdec | *((register, 0x4010, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | exact |
| 67 | 0x57cdf0 | (unique, 0xb200, 8) = int_sext((unique, 0x10000521, 1)) | (unique, 0xb200, 8) | (unique, 0x10000521, 1) | inferred |
| 68 | 0x57cdf0 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x100001d4, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 69 | 0x57cdf0 | (unique, 0x22800, 8) = ptradd((unique, 0x100001d4, 8), (unique, 0xb200, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001d4, 8), (unique, 0xb200, 8), (const, 0x1, 8) | inferred |
| 70 | 0x57cdf0 | (unique, 0x10000521, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x10000521, 1) | (unique, 0x22f00, 1) | inferred |
| 71 | 0x57cdf4 | (unique, 0xcb00, 8) = ptradd((unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 72 | 0x57cdf4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 73 | 0x57cdf8 | *((unique, 0x22800, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1) | exact |
| 74 | 0x57cdfc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 75 | 0x57cdfc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 76 | 0x57cdfc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 77 | 0x57ce00 | (unique, 0x4b900, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b900, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x57ce00 | (register, 0x4050, 8) = int_sext((unique, 0x4b900, 1)) | (register, 0x4050, 8) | (unique, 0x4b900, 1) | inferred |
| 79 | 0x57ce00 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x100001ec, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 80 | 0x57ce00 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 81 | 0x57ce0c | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x982800, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x982800, 8) | inferred |
| 82 | 0x57ce10 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x57ce10 | (unique, 0x10000204, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x7c, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x7c, 8) | inferred |
| 84 | 0x57ce10 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 85 | 0x57ce10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020c, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020c, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 86 | 0x57ce14 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 87 | 0x57ce14 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 88 | 0x57ce14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 89 | 0x57ce18 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 90 | 0x57ce18 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 91 | 0x57ce20 | *((unique, 0xe300, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 1) | exact |
| 92 | 0x57ce20 | (unique, 0x10000234, 8) = ptrsub((register, 0x4020, 8), (const, 0x2c, 8)) | (unique, 0x10000234, 8) | (register, 0x4020, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x57ce20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 94 | 0x57ce24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 95 | 0x57ce28 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 96 | 0x57ce2c | *((register, 0x4010, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | exact |
| 97 | 0x57ce30 | (unique, 0xb200, 8) = int_sext((unique, 0x10000522, 1)) | (unique, 0xb200, 8) | (unique, 0x10000522, 1) | inferred |
| 98 | 0x57ce30 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x1000024c, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 99 | 0x57ce30 | (unique, 0x22800, 8) = ptradd((unique, 0x1000024c, 8), (unique, 0xb200, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000024c, 8), (unique, 0xb200, 8), (const, 0x1, 8) | inferred |
| 100 | 0x57ce30 | (unique, 0x10000522, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x10000522, 1) | (unique, 0x22f00, 1) | inferred |
| 101 | 0x57ce34 | (unique, 0xcb00, 8) = ptradd((unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 102 | 0x57ce34 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x57ce38 | *((unique, 0x22800, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1) | exact |
| 104 | 0x57ce3c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 105 | 0x57ce3c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 106 | 0x57ce44 | (unique, 0x4b900, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b900, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x57ce44 | (unique, 0x10000264, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x10000264, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 108 | 0x57ce44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000264, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 109 | 0x57ce50 | branch((ram, 0x57d00c, 1)) |  | (ram, 0x57d00c, 1) | inferred |
| 110 | 0x57ce58 | (register, 0x4000, 1) = (ram, 0x57f5b8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 111 | 0x57ce5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 112 | 0x57ce5c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 113 | 0x57ce68 | (register, 0x4050, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4050, 8) | (register, 0x4008, 1) | inferred |
| 114 | 0x57ce68 | (register, 0x4050, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4050, 8) | (register, 0x4008, 1) | inferred |
| 115 | 0x57ce6c | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 116 | 0x57ce6c | (unique, 0x10000294, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x10000294, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 117 | 0x57ce6c | (unique, 0xe300, 8) = ptradd((unique, 0x10000294, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000294, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 118 | 0x57ce70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 119 | 0x57ce70 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 120 | 0x57ce70 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 121 | 0x57ce78 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 122 | 0x57ce7c | (unique, 0x4b900, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b900, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x57ce7c | (register, 0x4058, 8) = int_sext((unique, 0x4b900, 1)) | (register, 0x4058, 8) | (unique, 0x4b900, 1) | inferred |
| 124 | 0x57ce7c | (unique, 0x100002ac, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x100002ac, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 125 | 0x57ce7c | (unique, 0xe300, 8) = ptradd((unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 126 | 0x57ce88 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x982800, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x982800, 8) | inferred |
| 127 | 0x57ce8c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x57ce8c | (unique, 0x100002c4, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x7c, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x7c, 8) | inferred |
| 129 | 0x57ce8c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 130 | 0x57ce8c | (unique, 0xe300, 8) = ptradd((unique, 0x100002cc, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cc, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 131 | 0x57ce90 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 132 | 0x57ce90 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 133 | 0x57ce90 | (unique, 0xe300, 8) = ptradd((unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 134 | 0x57ce94 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 135 | 0x57ce94 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 136 | 0x57cea0 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 137 | 0x57cea0 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4020, 8), (const, 0x2c, 8)) | (unique, 0x100002fc, 8) | (register, 0x4020, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x57cea0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 139 | 0x57cea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 140 | 0x57ceac | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 141 | 0x57ceb0 | *((register, 0x4010, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | exact |
| 142 | 0x57ceb4 | (unique, 0xb200, 8) = int_sext((unique, 0x10000520, 1)) | (unique, 0xb200, 8) | (unique, 0x10000520, 1) | inferred |
| 143 | 0x57ceb4 | (unique, 0x10000314, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x10000314, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 144 | 0x57ceb4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000314, 8), (unique, 0xb200, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000314, 8), (unique, 0xb200, 8), (const, 0x1, 8) | inferred |
| 145 | 0x57ceb4 | (unique, 0x10000520, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x10000520, 1) | (unique, 0x22f00, 1) | inferred |
| 146 | 0x57ceb8 | (unique, 0xcb00, 8) = ptradd((unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 147 | 0x57ceb8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 148 | 0x57cebc | *((unique, 0x22800, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4d400, 1) | exact |
| 149 | 0x57cec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 150 | 0x57cecc | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x983970, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x983970, 8) | inferred |
| 151 | 0x57ced0 | (unique, 0xb200, 8) = int_sext((unique, 0x100000a9, 1)) | (unique, 0xb200, 8) | (unique, 0x100000a9, 1) | inferred |
| 152 | 0x57ced0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 153 | 0x57ced0 | (unique, 0x100000a9, 1) = phi((unique, 0x4a100, 1), (unique, 0x4b100, 1)) | (unique, 0x100000a9, 1) | (unique, 0x4a100, 1), (unique, 0x4b100, 1) | inferred |
| 154 | 0x57ced4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x57ced4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 156 | 0x57ced4 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x1000033c, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 157 | 0x57ced4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000033c, 8), (unique, 0xb200, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033c, 8), (unique, 0xb200, 8), (const, 0x1, 8) | inferred |
| 158 | 0x57ced8 | (unique, 0x1000034c, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0xf8, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0xf8, 8) | inferred |
| 159 | 0x57ced8 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 160 | 0x57ced8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000354, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000354, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 161 | 0x57cedc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 162 | 0x57cedc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 163 | 0x57cedc | (unique, 0x10000494, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 164 | 0x57cedc | (unique, 0x1000049c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 165 | 0x57cedc | (unique, 0x47f00, 8) = ptradd((unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 166 | 0x57cee0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 167 | 0x57cee4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 168 | 0x57cee4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 169 | 0x57cee8 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 170 | 0x57cee8 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 171 | 0x57cee8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 172 | 0x57ceec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 173 | 0x57ceec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 174 | 0x57ceec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 175 | 0x57cef0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x57cef0 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 177 | 0x57cef0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 178 | 0x57cef4 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x711, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x711, 4) | exact |
| 179 | 0x57cef8 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 180 | 0x57cefc | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 181 | 0x57cf00 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6f6, 4) | exact |
| 182 | 0x57cf04 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 183 | 0x57cf08 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 184 | 0x57cf0c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6da, 4) | exact |
| 185 | 0x57cf10 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 186 | 0x57cf14 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 187 | 0x57cf18 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6cd, 4) | exact |
| 188 | 0x57cf1c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 189 | 0x57cf20 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 190 | 0x57cf24 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6aa, 4) | exact |
| 191 | 0x57cf28 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 192 | 0x57cf2c | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 193 | 0x57cf30 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x614, 4) | exact |
| 194 | 0x57cf34 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 195 | 0x57cf38 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 196 | 0x57cf3c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x515, 4) | exact |
| 197 | 0x57cf40 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 198 | 0x57cf44 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 199 | 0x57cf48 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x480, 4) | exact |
| 200 | 0x57cf4c | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 201 | 0x57cf50 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 202 | 0x57cf54 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x45e, 4) | exact |
| 203 | 0x57cf58 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 204 | 0x57cf5c | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 205 | 0x57cf60 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x3a4, 4) | exact |
| 206 | 0x57cf64 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 207 | 0x57cf68 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 208 | 0x57cf6c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x373, 4) | exact |
| 209 | 0x57cf70 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 210 | 0x57cf74 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 211 | 0x57cf78 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x350, 4) | exact |
| 212 | 0x57cf7c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 213 | 0x57cf80 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 214 | 0x57cf84 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x20f, 4) | exact |
| 215 | 0x57cf88 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 216 | 0x57cf8c | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 217 | 0x57cf90 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x126, 4) | exact |
| 218 | 0x57cf94 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 219 | 0x57cf98 | if ((register, 0x105, 1)) goto (ram, 0x57cfa8, 1) |  | (ram, 0x57cfa8, 1), (register, 0x105, 1) | inferred |
| 220 | 0x57cf9c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x201, 4) | exact |
| 221 | 0x57cfa4 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 222 | 0x57cfa4 | if ((unique, 0x1d00, 1)) goto (ram, 0x57cfc0, 1) |  | (ram, 0x57cfc0, 1), (unique, 0x1d00, 1) | inferred |
| 223 | 0x57cfa8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 224 | 0x57cfb4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0xb, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0xb, 4) | inferred |
| 225 | 0x57cfb4 | if ((unique, 0x2400, 1)) goto (ram, 0x57ced0, 1) |  | (ram, 0x57ced0, 1), (unique, 0x2400, 1) | inferred |
| 226 | 0x57cfbc | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 227 | 0x57cfbc | (unique, 0x1000038c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 228 | 0x57cfbc | (unique, 0xe300, 8) = ptradd((unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 229 | 0x57cfc0 | (register, 0x4048, 1) = copy((const, 0x5, 1)) | (register, 0x4048, 1) | (const, 0x5, 1) | inferred |
| 230 | 0x57cfc4 | branch((ram, 0x57d024, 1)) |  | (ram, 0x57d024, 1) | inferred |
| 231 | 0x57cfcc | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 232 | 0x57cfd0 | if ((register, 0x108, 1)) goto (ram, 0x57cfdc, 1) |  | (ram, 0x57cfdc, 1), (register, 0x108, 1) | inferred |
| 233 | 0x57cfe0 | (register, 0x4000, 1) = (ram, 0x57f5b8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x57f5b8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 234 | 0x57cfe4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 235 | 0x57cfe4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 236 | 0x57cff4 | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 237 | 0x57cff4 | (unique, 0x100003b4, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x100003b4, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 238 | 0x57cff4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003b4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 239 | 0x57cff8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 240 | 0x57cff8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 241 | 0x57cffc | (unique, 0x4b900, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b900, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 242 | 0x57cffc | (register, 0x4040, 8) = int_sext((unique, 0x4b900, 1)) | (register, 0x4040, 8) | (unique, 0x4b900, 1) | inferred |
| 243 | 0x57cffc | (unique, 0x100003cc, 8) = ptrsub((register, 0x4020, 8), (const, 0x33, 8)) | (unique, 0x100003cc, 8) | (register, 0x4020, 8), (const, 0x33, 8) | inferred |
| 244 | 0x57cffc | (unique, 0xe300, 8) = ptradd((unique, 0x100003cc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003cc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 245 | 0x57d008 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x983970, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x983970, 8) | inferred |
| 246 | 0x57d00c | (unique, 0x4b900, 1) = phi((unique, 0x4b900, 1), (unique, 0x4b900, 1)) | (unique, 0x4b900, 1) | (unique, 0x4b900, 1), (unique, 0x4b900, 1) | inferred |
| 247 | 0x57d00c | (unique, 0x1000042c, 8) = int_sext((register, 0x4008, 1)) | (unique, 0x1000042c, 8) | (register, 0x4008, 1) | inferred |
| 248 | 0x57d00c | (unique, 0x100004c4, 8) = ptradd((unique, 0x100000e4, 8), (unique, 0x1000042c, 8), (const, 0xf8, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100000e4, 8), (unique, 0x1000042c, 8), (const, 0xf8, 8) | inferred |
| 249 | 0x57d00c | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 250 | 0x57d00c | (unique, 0x24100, 8) = ptradd((unique, 0x100004cc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100004cc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 251 | 0x57d010 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100004fc, 8) | exact |
| 252 | 0x57d010 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 253 | 0x57d010 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 254 | 0x57d010 | (unique, 0x10000504, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 255 | 0x57d010 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000504, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000504, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 256 | 0x57d014 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 257 | 0x57d018 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 258 | 0x57d018 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 259 | 0x57d01c | (register, 0x4048, 1) = copy((const, 0x5, 1)) | (register, 0x4048, 1) | (const, 0x5, 1) | inferred |
| 260 | 0x57d020 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 261 | 0x57d020 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 262 | 0x57d020 | (unique, 0x4b100, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (unique, 0x4b100, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1) | inferred |
| 263 | 0x57d020 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 264 | 0x57d020 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 265 | 0x57d020 | (unique, 0xe300, 8) = ptradd((unique, 0x100003fc, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003fc, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 266 | 0x57d024 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 267 | 0x57d024 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 268 | 0x57d024 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 269 | 0x57d02c | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 270 | 0x57d02c | (unique, 0x1000041c, 8) = ptrsub((register, 0x4020, 8), (const, 0x2c, 8)) | (unique, 0x1000041c, 8) | (register, 0x4020, 8), (const, 0x2c, 8) | inferred |
| 271 | 0x57d02c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000041c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 272 | 0x57d030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 273 | 0x57d034 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 274 | 0x57d038 | *((register, 0x4010, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 1) | exact |
| 275 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 276 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 277 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 279 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 280 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 281 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 282 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 283 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 284 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 285 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 286 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 287 | 0x57d050 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 288 | 0x57d050 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x57ccc4\n0x57cd00"]
    BB1["Block 1\n0x57cfc8\n0x57cfd0"]
    BB2["Block 2\n0x57cfd4\n0x57d050"]
    BB3["Block 3\n0x57cfdc\n0x57d008"]
    BB4["Block 4\n0x57ce54\n0x57cecc"]
    BB5["Block 5\n0x57ced0\n0x57cefc"]
    BB6["Block 6\n0x57cf00\n0x57cf08"]
    BB7["Block 7\n0x57cf0c\n0x57cf14"]
    BB8["Block 8\n0x57cf18\n0x57cf20"]
    BB9["Block 9\n0x57cf24\n0x57cf2c"]
    BB10["Block 10\n0x57cf30\n0x57cf38"]
    BB11["Block 11\n0x57cf3c\n0x57cf44"]
    BB12["Block 12\n0x57cf48\n0x57cf50"]
    BB13["Block 13\n0x57cf54\n0x57cf5c"]
    BB14["Block 14\n0x57cf60\n0x57cf68"]
    BB15["Block 15\n0x57cf6c\n0x57cf74"]
    BB16["Block 16\n0x57cf78\n0x57cf80"]
    BB17["Block 17\n0x57cf84\n0x57cf8c"]
    BB18["Block 18\n0x57cf90\n0x57cf98"]
    BB19["Block 19\n0x57cf9c\n0x57cfa4"]
    BB20["Block 20\n0x57cfa8\n0x57cfb4"]
    BB21["Block 21\n0x57cfb8\n0x57cfbc"]
    BB22["Block 22\n0x57cfc0\n0x57cfc4"]
    BB23["Block 23\n0x57cd78\n0x57cd80"]
    BB24["Block 24\n0x57cfd4\n0x57d050"]
    BB25["Block 25\n0x57cd84\n0x57ce50"]
    BB26["Block 26\n0x57d00c\n0x57d01c"]
    BB27["Block 27\n0x57cd4c\n0x57cd54"]
    BB28["Block 28\n0x57cfd4\n0x57d050"]
    BB29["Block 29\n0x57cd58\n0x57cd6c"]
    BB30["Block 30\n0x57cfd4\n0x57d050"]
    BB31["Block 31\n0x57cd70\n0x57cd74"]
    BB32["Block 32\n0x57cd38\n0x57cd48"]
    BB33["Block 33\n0x57d020\n0x57d020"]
    BB34["Block 34\n0x57cd04\n0x57cd0c"]
    BB35["Block 35\n0x57cfd4\n0x57d050"]
    BB36["Block 36\n0x57cd10\n0x57cd30"]
    BB37["Block 37\n0x57d040\n0x57d050"]
    BB38["Block 38\n0x57d024\n0x57d038"]
    BB39["Block 39\n0x57d03c\n0x57d050"]
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB39
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB35
    BB3 -->|"fallthrough"| BB26
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB5
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB38
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB35
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB35
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57ccc4 | 0x57cd00 | 0 | 7 |
| 1 | 0x57cfc8 | 0x57cfd0 | 1 | 2 |
| 2 | 0x57cfd4 | 0x57d050 | 1 | 0 |
| 3 | 0x57cfdc | 0x57d008 | 1 | 1 |
| 4 | 0x57ce54 | 0x57cecc | 1 | 1 |
| 5 | 0x57ced0 | 0x57cefc | 2 | 2 |
| 6 | 0x57cf00 | 0x57cf08 | 1 | 2 |
| 7 | 0x57cf0c | 0x57cf14 | 1 | 2 |
| 8 | 0x57cf18 | 0x57cf20 | 1 | 2 |
| 9 | 0x57cf24 | 0x57cf2c | 1 | 2 |
| 10 | 0x57cf30 | 0x57cf38 | 1 | 2 |
| 11 | 0x57cf3c | 0x57cf44 | 1 | 2 |
| 12 | 0x57cf48 | 0x57cf50 | 1 | 2 |
| 13 | 0x57cf54 | 0x57cf5c | 1 | 2 |
| 14 | 0x57cf60 | 0x57cf68 | 1 | 2 |
| 15 | 0x57cf6c | 0x57cf74 | 1 | 2 |
| 16 | 0x57cf78 | 0x57cf80 | 1 | 2 |
| 17 | 0x57cf84 | 0x57cf8c | 1 | 2 |
| 18 | 0x57cf90 | 0x57cf98 | 1 | 2 |
| 19 | 0x57cf9c | 0x57cfa4 | 1 | 2 |
| 20 | 0x57cfa8 | 0x57cfb4 | 15 | 2 |
| 21 | 0x57cfb8 | 0x57cfbc | 1 | 1 |
| 22 | 0x57cfc0 | 0x57cfc4 | 2 | 1 |
| 23 | 0x57cd78 | 0x57cd80 | 1 | 2 |
| 24 | 0x57cfd4 | 0x57d050 | 1 | 0 |
| 25 | 0x57cd84 | 0x57ce50 | 1 | 1 |
| 26 | 0x57d00c | 0x57d01c | 2 | 1 |
| 27 | 0x57cd4c | 0x57cd54 | 1 | 2 |
| 28 | 0x57cfd4 | 0x57d050 | 1 | 0 |
| 29 | 0x57cd58 | 0x57cd6c | 1 | 2 |
| 30 | 0x57cfd4 | 0x57d050 | 1 | 0 |
| 31 | 0x57cd70 | 0x57cd74 | 1 | 1 |
| 32 | 0x57cd38 | 0x57cd48 | 1 | 1 |
| 33 | 0x57d020 | 0x57d020 | 2 | 1 |
| 34 | 0x57cd04 | 0x57cd0c | 1 | 2 |
| 35 | 0x57cfd4 | 0x57d050 | 1 | 0 |
| 36 | 0x57cd10 | 0x57cd30 | 1 | 2 |
| 37 | 0x57d040 | 0x57d050 | 1 | 0 |
| 38 | 0x57d024 | 0x57d038 | 4 | 1 |
| 39 | 0x57d03c | 0x57d050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x57ccc4\n0x57ccef"]
    BB1["Block 1\n0x57ccf0\n0x57ccff"]
    BB2["Block 2\n0x57cd00\n0x57cd03"]
    BB3["Block 3\n0x57cd04\n0x57cd0f"]
    BB4["Block 4\n0x57cd10\n0x57cd33"]
    BB5["Block 5\n0x57cd34\n0x57cd37"]
    BB6["Block 6\n0x57cd38\n0x57cd4b"]
    BB7["Block 7\n0x57cd4c\n0x57cd57"]
    BB8["Block 8\n0x57cd58\n0x57cd6f"]
    BB9["Block 9\n0x57cd70\n0x57cd77"]
    BB10["Block 10\n0x57cd78\n0x57cd83"]
    BB11["Block 11\n0x57cd84\n0x57ce53"]
    BB12["Block 12\n0x57ce54\n0x57cecf"]
    BB13["Block 13\n0x57ced0\n0x57ceff"]
    BB14["Block 14\n0x57cf00\n0x57cf0b"]
    BB15["Block 15\n0x57cf0c\n0x57cf17"]
    BB16["Block 16\n0x57cf18\n0x57cf23"]
    BB17["Block 17\n0x57cf24\n0x57cf2f"]
    BB18["Block 18\n0x57cf30\n0x57cf3b"]
    BB19["Block 19\n0x57cf3c\n0x57cf47"]
    BB20["Block 20\n0x57cf48\n0x57cf53"]
    BB21["Block 21\n0x57cf54\n0x57cf5f"]
    BB22["Block 22\n0x57cf60\n0x57cf6b"]
    BB23["Block 23\n0x57cf6c\n0x57cf77"]
    BB24["Block 24\n0x57cf78\n0x57cf83"]
    BB25["Block 25\n0x57cf84\n0x57cf8f"]
    BB26["Block 26\n0x57cf90\n0x57cf9b"]
    BB27["Block 27\n0x57cf9c\n0x57cfa7"]
    BB28["Block 28\n0x57cfa8\n0x57cfb7"]
    BB29["Block 29\n0x57cfb8\n0x57cfbf"]
    BB30["Block 30\n0x57cfc0\n0x57cfc7"]
    BB31["Block 31\n0x57cfc8\n0x57cfd3"]
    BB32["Block 32\n0x57cfd4\n0x57cfdb"]
    BB33["Block 33\n0x57cfdc\n0x57d00b"]
    BB34["Block 34\n0x57d00c\n0x57d01f"]
    BB35["Block 35\n0x57d020\n0x57d023"]
    BB36["Block 36\n0x57d024\n0x57d03b"]
    BB37["Block 37\n0x57d03c\n0x57d03f"]
    BB38["Block 38\n0x57d040\n0x57d053"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB31
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB36
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB38
    BB6 -->|"UNCONDITIONAL JUMP"| BB35
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB36
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB13
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57ccc4 | 0x57ccef | 11 |
| 1 | 0x57ccf0 | 0x57ccff | 4 |
| 2 | 0x57cd00 | 0x57cd03 | 1 |
| 3 | 0x57cd04 | 0x57cd0f | 3 |
| 4 | 0x57cd10 | 0x57cd33 | 9 |
| 5 | 0x57cd34 | 0x57cd37 | 1 |
| 6 | 0x57cd38 | 0x57cd4b | 5 |
| 7 | 0x57cd4c | 0x57cd57 | 3 |
| 8 | 0x57cd58 | 0x57cd6f | 6 |
| 9 | 0x57cd70 | 0x57cd77 | 2 |
| 10 | 0x57cd78 | 0x57cd83 | 3 |
| 11 | 0x57cd84 | 0x57ce53 | 52 |
| 12 | 0x57ce54 | 0x57cecf | 31 |
| 13 | 0x57ced0 | 0x57ceff | 12 |
| 14 | 0x57cf00 | 0x57cf0b | 3 |
| 15 | 0x57cf0c | 0x57cf17 | 3 |
| 16 | 0x57cf18 | 0x57cf23 | 3 |
| 17 | 0x57cf24 | 0x57cf2f | 3 |
| 18 | 0x57cf30 | 0x57cf3b | 3 |
| 19 | 0x57cf3c | 0x57cf47 | 3 |
| 20 | 0x57cf48 | 0x57cf53 | 3 |
| 21 | 0x57cf54 | 0x57cf5f | 3 |
| 22 | 0x57cf60 | 0x57cf6b | 3 |
| 23 | 0x57cf6c | 0x57cf77 | 3 |
| 24 | 0x57cf78 | 0x57cf83 | 3 |
| 25 | 0x57cf84 | 0x57cf8f | 3 |
| 26 | 0x57cf90 | 0x57cf9b | 3 |
| 27 | 0x57cf9c | 0x57cfa7 | 3 |
| 28 | 0x57cfa8 | 0x57cfb7 | 4 |
| 29 | 0x57cfb8 | 0x57cfbf | 2 |
| 30 | 0x57cfc0 | 0x57cfc7 | 2 |
| 31 | 0x57cfc8 | 0x57cfd3 | 3 |
| 32 | 0x57cfd4 | 0x57cfdb | 2 |
| 33 | 0x57cfdc | 0x57d00b | 12 |
| 34 | 0x57d00c | 0x57d01f | 5 |
| 35 | 0x57d020 | 0x57d023 | 1 |
| 36 | 0x57d024 | 0x57d03b | 6 |
| 37 | 0x57d03c | 0x57d03f | 1 |
| 38 | 0x57d040 | 0x57d053 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 5 | 20 |
| 20 | 21 |
| 5 | 22 |
| 0 | 23 |
| 23 | 25 |
| 0 | 26 |
| 0 | 27 |
| 27 | 29 |
| 29 | 31 |
| 0 | 32 |
| 0 | 33 |
| 0 | 34 |
| 0 | 35 |
| 34 | 36 |
| 36 | 37 |
| 0 | 38 |
| 0 | 39 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 34, 32, 27, 23, 4, 1, 39 | out_edges=7 |
| indirect_branch | 0 | 0x57cd00 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |
| parameter | TrackType | typedef Int8 char |
| parameter | pTrackIndex | Int8 * |
| parameter | pSettings | tRadioSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f74c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x57f954, 8) |
| call_arg | callee: (ram, 0x57fcbc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x57f5b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| call_arg | callee: (ram, 0x57f5b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x57f5b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    QueueUpTracksForStation["QueueUpTracksForStation"]
    CheckForTrackConcatenation_caller["CheckForTrackConcatenation"]
    CheckForTrackConcatenation_caller --> QueueUpTracksForStation
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> QueueUpTracksForStation
    Service_caller["Service"]
    Service_caller --> QueueUpTracksForStation
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> QueueUpTracksForStation
    ChooseIdentIndex_callee["ChooseIdentIndex"]
    QueueUpTracksForStation -->|"call"| ChooseIdentIndex_callee
    ChooseAdvertIndex_callee["ChooseAdvertIndex"]
    QueueUpTracksForStation -->|"call"| ChooseAdvertIndex_callee
    ChooseDJBanterIndex_callee["ChooseDJBanterIndex"]
    QueueUpTracksForStation -->|"call"| ChooseDJBanterIndex_callee
    ChooseMusicTrackIndex_callee["ChooseMusicTrackIndex"]
    QueueUpTracksForStation -->|"call"| ChooseMusicTrackIndex_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    QueueUpTracksForStation -->|"call"| GetRandomNumberInRange_callee
    ChooseMusicTrackIndex_callee["ChooseMusicTrackIndex"]
    QueueUpTracksForStation -->|"call"| ChooseMusicTrackIndex_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    QueueUpTracksForStation -->|"call"| GetRandomNumberInRange_callee
    ChooseMusicTrackIndex_callee["ChooseMusicTrackIndex"]
    QueueUpTracksForStation -->|"call"| ChooseMusicTrackIndex_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    QueueUpTracksForStation -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` | `0x57cd14` | No | No |  |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` | `0x57cd3c` | No | No |  |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` | `0x57cd5c` | No | No |  |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` | `0x57cd88` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57cdc0` | No | Yes | GetRandomNumberInRange |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` | `0x57ce58` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57cee0` | No | Yes | GetRandomNumberInRange |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` | `0x57cfe0` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57d014` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a68` | — | — | INDIRECTION | No | Yes |
| `0x8c8630` | — | — | DATA | No | Yes |
| `0x57e108` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e384` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e3d8` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e3f8` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e554` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e6d0` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e6e8` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e8b0` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d64c` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d6f0` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e210` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e228` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e358` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b664` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b67c` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b7a8` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | WRITE | Yes | Yes |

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

