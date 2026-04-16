# Function: `Load`

> **Qualified Name:** `CAERadioTrackManager::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681db4` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 279 |
| **Body Range** | `0x681db4` .. `0x68220f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4335
DWARF DIE: cf99ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x681db4
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: long | long
 * TYPE: Int32[40] * | Int32[40
 */

/* savegame_overlay.cpp:4335
   DWARF DIE: cf99ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CAERadioTrackManager::Load(void)

{
  long lVar1;
  long lVar2;
  Int32 (*paIVar3) [40];
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int i2@[???] */
  paIVar3 = m_nAdvertIndexHistory;
  lVar2 = 0;
  do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory + lVar2,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 1,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 2,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 3,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 4,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 5,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 6,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 7,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 8,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 9,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 10,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0xb,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0xc,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0xd,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0xe,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0xf,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0x10,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0x11,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0x12,1);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nMusicTrackIndexHistory[lVar2] + 0x13,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory + lVar2,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 1,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 2,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 3,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 4,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 5,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 6,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nIdentIndexHistory[lVar2] + 7,4);
    lVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer((void *)((long)*paIVar3 + lVar1),4);
      lVar1 = lVar1 + 4;
    } while (lVar1 != 0xa0);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory + lVar2,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 1,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 2,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 3,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 4,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 5,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 6,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 7,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 8,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 9,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 10,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 0xb,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 0xc,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 0xd,4);
    CGenericGameStorage::_LoadDataFromWorkBuffer(m_nDJBanterIndexHistory[lVar2] + 0xe,4);
    lVar2 = lVar2 + 1;
    paIVar3 = paIVar3 + 1;
  } while (lVar2 != 0xe);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsCitiesPassed,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedCasino3,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedCasino6,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedCasino10,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedCat1,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedDesert1,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedDesert3,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedDesert5,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedDesert8,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedDesert10,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedFarlie3,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedLAFin2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedMansion2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedRyder2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedRiot1,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedSCrash1,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedStrap4,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedSweet2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedTruth2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsPassedVCrash2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsStartedBadlands,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsStartedCat2,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsStartedCrash1,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsLastHitGameClockDays,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsLastHitGameClockHours,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nStatsLastHitTimeOutHours,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nSpecialDJBanterPending,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_nSpecialDJBanterIndex,1);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681ddc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x681dec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x681df8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x681df8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x681df8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x681df8` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x681e04` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x681e08` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x681e08` | **PTRADD** | `(unique, 0x10000768, 8)` | `(unique, 0x10000380, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x681e08` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x681e08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000770, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x681e10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 12 | `0x681e14` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x681e14` | **PTRADD** | `(unique, 0x10000780, 8)` | `(unique, 0x10000390, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x681e14` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x681e14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000788, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x681e1c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x681e20` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x681e20` | **PTRADD** | `(unique, 0x10000798, 8)` | `(unique, 0x100003a0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x681e20` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x681e20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007a0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x681e28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 22 | `0x681e2c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x681e2c` | **PTRADD** | `(unique, 0x100007b0, 8)` | `(unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x681e2c` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x681e2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x681e34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 27 | `0x681e38` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x681e38` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100003c0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x681e38` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x681e38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007d0, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x681e40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 32 | `0x681e44` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x681e44` | **PTRADD** | `(unique, 0x100007e0, 8)` | `(unique, 0x100003d0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x681e44` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x681e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007e8, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x681e4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 37 | `0x681e50` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x681e50` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100003e0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x681e50` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x681e50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000800, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x681e58` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 42 | `0x681e5c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x681e5c` | **PTRADD** | `(unique, 0x10000810, 8)` | `(unique, 0x100003f0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x681e5c` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x681e5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000818, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x681e64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 47 | `0x681e68` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x681e68` | **PTRADD** | `(unique, 0x10000828, 8)` | `(unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x681e68` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x681e68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000830, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x681e70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 52 | `0x681e74` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x681e74` | **PTRADD** | `(unique, 0x10000840, 8)` | `(unique, 0x10000410, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x681e74` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x681e74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000848, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x681e7c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 57 | `0x681e80` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x681e80` | **PTRADD** | `(unique, 0x10000858, 8)` | `(unique, 0x10000420, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x681e80` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000858, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x681e80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000860, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x681e88` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 62 | `0x681e8c` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x681e8c` | **PTRADD** | `(unique, 0x10000870, 8)` | `(unique, 0x10000430, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x681e8c` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x681e8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000878, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x681e94` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 67 | `0x681e98` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x681e98` | **PTRADD** | `(unique, 0x10000888, 8)` | `(unique, 0x10000440, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x681e98` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x681e98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000890, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x681ea0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 72 | `0x681ea4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x681ea4` | **PTRADD** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000450, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x681ea4` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x681ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008a8, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x681eac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 77 | `0x681eb0` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x681eb0` | **PTRADD** | `(unique, 0x100008b8, 8)` | `(unique, 0x10000460, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x681eb0` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x681eb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008c0, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x681eb8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 82 | `0x681ebc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x681ebc` | **PTRADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x681ebc` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x100008d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x681ebc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008d8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x681ec4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 87 | `0x681ec8` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x681ec8` | **PTRADD** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000480, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x681ec8` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x681ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008f0, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x681ed0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 92 | `0x681ed4` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x681ed4` | **PTRADD** | `(unique, 0x10000900, 8)` | `(unique, 0x10000490, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x681ed4` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x681ed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000908, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x681edc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 97 | `0x681ee0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x681ee0` | **PTRADD** | `(unique, 0x10000918, 8)` | `(unique, 0x100004a0, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x681ee0` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x681ee0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000920, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x681ee8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 102 | `0x681eec` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x681eec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004b0, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x681ef8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x681efc` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x681efc` | **PTRADD** | `(unique, 0x10000930, 8)` | `(unique, 0x100004b8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x681efc` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x10000930, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x681efc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000938, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x681f04` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 110 | `0x681f08` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x681f08` | **PTRADD** | `(unique, 0x10000948, 8)` | `(unique, 0x100004c8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x681f08` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x681f08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000950, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x681f10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 115 | `0x681f14` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x681f14` | **PTRADD** | `(unique, 0x10000960, 8)` | `(unique, 0x100004d8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x681f14` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x10000960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x681f14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000968, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x681f1c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 120 | `0x681f20` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x681f20` | **PTRADD** | `(unique, 0x10000978, 8)` | `(unique, 0x100004e8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x681f20` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x10000978, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x681f20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000980, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x681f28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 125 | `0x681f2c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x681f2c` | **PTRADD** | `(unique, 0x10000990, 8)` | `(unique, 0x100004f8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x681f2c` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x681f2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000998, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x681f34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 130 | `0x681f38` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x681f38` | **PTRADD** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000508, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x681f38` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x681f38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009b0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x681f40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 135 | `0x681f44` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x681f44` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(unique, 0x10000518, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x681f44` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x681f44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009c8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x681f4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 140 | `0x681f50` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x681f54` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x681f54` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x681f54` | **INT_ADD** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be8, 8), (register, 0x4098, 8)` | Integer addition |
| 144 | `0x681f54` | **CAST** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000b60, 8)` | Type cast without changing bit representation |
| 145 | `0x681f54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000bf0, 8)` | Type cast without changing bit representation |
| 146 | `0x681f5c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 147 | `0x681f60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x681f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x681f68` | **CBRANCH** | `` | `(ram, 0x681f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x681f6c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x681f6c` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000528, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x681f78` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x4, 4)` | Direct function call |
| 153 | `0x681f7c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x681f7c` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(unique, 0x10000530, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x681f7c` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x100009d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x681f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x681f84` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 158 | `0x681f88` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x681f88` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(unique, 0x10000540, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x681f88` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x100009f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x681f88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009f8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x681f90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 163 | `0x681f94` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x681f94` | **PTRADD** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000550, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x681f94` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x681f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a10, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x681f9c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 168 | `0x681fa0` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x681fa0` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000560, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x681fa0` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x681fa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a28, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x681fa8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 173 | `0x681fac` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x681fac` | **PTRADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000570, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x681fac` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x681fac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a40, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x681fb4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 178 | `0x681fb8` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x681fb8` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000580, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x681fb8` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x681fb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a58, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x681fc0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 183 | `0x681fc4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x681fc4` | **PTRADD** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000590, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x681fc4` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x681fc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a70, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x681fcc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 188 | `0x681fd0` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x681fd0` | **PTRADD** | `(unique, 0x10000a80, 8)` | `(unique, 0x100005a0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x681fd0` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x10000a80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x681fd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a88, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x681fd8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 193 | `0x681fdc` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x681fdc` | **PTRADD** | `(unique, 0x10000a98, 8)` | `(unique, 0x100005b0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x681fdc` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0x10000a98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x681fdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa0, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x681fe4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 198 | `0x681fe8` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x681fe8` | **PTRADD** | `(unique, 0x10000ab0, 8)` | `(unique, 0x100005c0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x681fe8` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x681fe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x681ff0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 203 | `0x681ff4` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x681ff4` | **PTRADD** | `(unique, 0x10000ac8, 8)` | `(unique, 0x100005d0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x681ff4` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x681ff4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x681ffc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 208 | `0x682000` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x682000` | **PTRADD** | `(unique, 0x10000ae0, 8)` | `(unique, 0x100005e0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x682000` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x682000` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ae8, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x682008` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 213 | `0x68200c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x68200c` | **PTRADD** | `(unique, 0x10000af8, 8)` | `(unique, 0x100005f0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x68200c` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x68200c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b00, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x682014` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 218 | `0x682018` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x682018` | **PTRADD** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000600, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x682018` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x682018` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b18, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x682020` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 223 | `0x682024` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x682028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xe, 8)` | Integer inequality comparison (!=) |
| 225 | `0x68202c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x682030` | **CBRANCH** | `` | `(ram, 0x681df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x682040` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002a8, 8), (const, 0x1, 4)` | Direct function call |
| 228 | `0x682040` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0xcaba02, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x682050` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002b0, 8), (const, 0x1, 4)` | Direct function call |
| 230 | `0x682050` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0xcaba03, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x682060` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002b8, 8), (const, 0x1, 4)` | Direct function call |
| 232 | `0x682060` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0xcaba04, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x682070` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002c0, 8), (const, 0x1, 4)` | Direct function call |
| 234 | `0x682070` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0xcaba05, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x682080` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002c8, 8), (const, 0x1, 4)` | Direct function call |
| 236 | `0x682080` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xcaba06, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x682090` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002d0, 8), (const, 0x1, 4)` | Direct function call |
| 238 | `0x682090` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xcaba07, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6820a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002d8, 8), (const, 0x1, 4)` | Direct function call |
| 240 | `0x6820a0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xcaba08, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6820b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002e0, 8), (const, 0x1, 4)` | Direct function call |
| 242 | `0x6820b0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xcaba09, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6820c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002e8, 8), (const, 0x1, 4)` | Direct function call |
| 244 | `0x6820c0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xcaba0a, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6820d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002f0, 8), (const, 0x1, 4)` | Direct function call |
| 246 | `0x6820d0` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xcaba0b, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6820e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002f8, 8), (const, 0x1, 4)` | Direct function call |
| 248 | `0x6820e0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xcaba0c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6820f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000300, 8), (const, 0x1, 4)` | Direct function call |
| 250 | `0x6820f0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xcaba0d, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x682100` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000308, 8), (const, 0x1, 4)` | Direct function call |
| 252 | `0x682100` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xcaba0e, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x682110` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000310, 8), (const, 0x1, 4)` | Direct function call |
| 254 | `0x682110` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xcaba0f, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x682120` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000318, 8), (const, 0x1, 4)` | Direct function call |
| 256 | `0x682120` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0xcaba10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x682130` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000320, 8), (const, 0x1, 4)` | Direct function call |
| 258 | `0x682130` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0xcaba11, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x682140` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000328, 8), (const, 0x1, 4)` | Direct function call |
| 260 | `0x682140` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(const, 0x0, 8), (const, 0xcaba12, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x682150` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000330, 8), (const, 0x1, 4)` | Direct function call |
| 262 | `0x682150` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0xcaba13, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x682160` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000338, 8), (const, 0x1, 4)` | Direct function call |
| 264 | `0x682160` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(const, 0x0, 8), (const, 0xcaba14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x682170` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000340, 8), (const, 0x1, 4)` | Direct function call |
| 266 | `0x682170` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(const, 0x0, 8), (const, 0xcaba15, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x682180` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000348, 8), (const, 0x1, 4)` | Direct function call |
| 268 | `0x682180` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(const, 0x0, 8), (const, 0xcaba16, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x682190` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000350, 8), (const, 0x1, 4)` | Direct function call |
| 270 | `0x682190` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(const, 0x0, 8), (const, 0xcaba17, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6821a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000358, 8), (const, 0x1, 4)` | Direct function call |
| 272 | `0x6821a0` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(const, 0x0, 8), (const, 0xcaba18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6821b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000360, 8), (const, 0x1, 4)` | Direct function call |
| 274 | `0x6821b0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(const, 0x0, 8), (const, 0xcaba19, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6821c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000368, 8), (const, 0x1, 4)` | Direct function call |
| 276 | `0x6821c0` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(const, 0x0, 8), (const, 0xcaba1a, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6821d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000370, 8), (const, 0x1, 4)` | Direct function call |
| 278 | `0x6821d0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(const, 0x0, 8), (const, 0xcaba1b, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6821e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000298, 8), (const, 0x1, 4)` | Direct function call |
| 280 | `0x6821e0` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xcaba00, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6821f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002a0, 8), (const, 0x1, 4)` | Direct function call |
| 282 | `0x6821f0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0xcaba01, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x68220c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 284 | `0x68220c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 511 | 2073 | 1562 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 511 | 3090 | 2579 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 49 | 2073 | 2024 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 346 | 2072 | 1726 |
| lVar1 | (register, 0x4098, 8) | ? | — | 346 | 3101 | 2755 |
| lVar1 | (register, 0x4098, 8) | ? | — | 332 | 2072 | 1740 |
| paIVar3 | (unique, 0x23700, 8) | ? | — | 2074 | 3116 | 1042 |
| paIVar3 | (register, 0x40a8, 8) | ? | — | 2074 | 3116 | 1042 |
| paIVar3 | (register, 0x40a8, 8) | ? | — | 42 | 2074 | 2032 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x681df8 | PTRADD@0x681df8, PTRADD@0x681e08, PTRADD@0x681e14, PTRADD@0x681e20, PTRADD@0x681e2c, PT... |
| lVar1 | (register, 0x4098, 8) | 0x681f54 | INT_ADD@0x681f54, INT_ADD@0x681f60 |
| paIVar3 | (register, 0x40a8, 8) | 0x681df8 | PTRSUB@0x681f54, PTRADD@0x68202c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 65

## Decompiler AST

Nodes: 576 | Edges: 575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x681db4 | — |
| block_1 | BlockNode | B1 | 0x681df8 | — |
| block_2 | BlockNode | B2 | 0x681f54 | — |
| block_3 | BlockNode | B3 | 0x681f6c | — |
| block_4 | BlockNode | B4 | 0x682034 | — |
| stmt_0 | StmtNode | assignment | 0x681ddc | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xcabcf4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x681dec | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x681df8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x681df8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x681df8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000378, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x681df8 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x10000378, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_12 | StmtNode | call | 0x681e04 | 6 |
| expr_13 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x681e08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000380, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x681e08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000380, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x681e08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000768, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x681e08 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000770, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | call | 0x681e10 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x681e14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000390, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x681e14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000390, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x681e14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000780, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x681e14 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000788, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | call | 0x681e1c | 16 |
| expr_33 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x681e20 | 17 |
| expr_35 | ExprNode | (unique, 0x100003a0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x681e20 | 18 |
| expr_37 | ExprNode | (unique, 0x10000798, 8) (unique, 0x100003a0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x681e20 | 19 |
| expr_39 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000798, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x681e20 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007a0, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | call | 0x681e28 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x681e2c | 22 |
| expr_45 | ExprNode | (unique, 0x100003b0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x681e2c | 23 |
| expr_47 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100003b0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x681e2c | 24 |
| expr_49 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x100007b0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x681e2c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007b8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | call | 0x681e34 | 26 |
| expr_53 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x681e38 | 27 |
| expr_55 | ExprNode | (unique, 0x100003c0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x681e38 | 28 |
| expr_57 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100003c0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x681e38 | 29 |
| expr_59 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x100007c8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x681e38 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007d0, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | call | 0x681e40 | 31 |
| expr_63 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x681e44 | 32 |
| expr_65 | ExprNode | (unique, 0x100003d0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x681e44 | 33 |
| expr_67 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x100003d0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x681e44 | 34 |
| expr_69 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x100007e0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x681e44 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007e8, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | call | 0x681e4c | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x681e50 | 37 |
| expr_75 | ExprNode | (unique, 0x100003e0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x681e50 | 38 |
| expr_77 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100003e0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x681e50 | 39 |
| expr_79 | ExprNode | (unique, 0x10000800, 8) (unique, 0x100007f8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x681e50 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000800, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | call | 0x681e58 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x681e5c | 42 |
| expr_85 | ExprNode | (unique, 0x100003f0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x681e5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000810, 8) (unique, 0x100003f0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x681e5c | 44 |
| expr_89 | ExprNode | (unique, 0x10000818, 8) (unique, 0x10000810, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x681e5c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000818, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | call | 0x681e64 | 46 |
| expr_93 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x681e68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000400, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x681e68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000828, 8) (unique, 0x10000400, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x681e68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000828, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x681e68 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000830, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | call | 0x681e70 | 51 |
| expr_103 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x681e74 | 52 |
| expr_105 | ExprNode | (unique, 0x10000410, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x681e74 | 53 |
| expr_107 | ExprNode | (unique, 0x10000840, 8) (unique, 0x10000410, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x681e74 | 54 |
| expr_109 | ExprNode | (unique, 0x10000848, 8) (unique, 0x10000840, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x681e74 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000848, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | call | 0x681e7c | 56 |
| expr_113 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x681e80 | 57 |
| expr_115 | ExprNode | (unique, 0x10000420, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x681e80 | 58 |
| expr_117 | ExprNode | (unique, 0x10000858, 8) (unique, 0x10000420, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x681e80 | 59 |
| expr_119 | ExprNode | (unique, 0x10000860, 8) (unique, 0x10000858, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x681e80 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000860, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | call | 0x681e88 | 61 |
| expr_123 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x681e8c | 62 |
| expr_125 | ExprNode | (unique, 0x10000430, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x681e8c | 63 |
| expr_127 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000430, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x681e8c | 64 |
| expr_129 | ExprNode | (unique, 0x10000878, 8) (unique, 0x10000870, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x681e8c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000878, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | call | 0x681e94 | 66 |
| expr_133 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x681e98 | 67 |
| expr_135 | ExprNode | (unique, 0x10000440, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x681e98 | 68 |
| expr_137 | ExprNode | (unique, 0x10000888, 8) (unique, 0x10000440, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x681e98 | 69 |
| expr_139 | ExprNode | (unique, 0x10000890, 8) (unique, 0x10000888, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x681e98 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000890, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | call | 0x681ea0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x681ea4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000450, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x681ea4 | 73 |
| expr_147 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x10000450, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x681ea4 | 74 |
| expr_149 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x100008a0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x681ea4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008a8, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | call | 0x681eac | 76 |
| expr_153 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x681eb0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000460, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x681eb0 | 78 |
| expr_157 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x10000460, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x681eb0 | 79 |
| expr_159 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x100008b8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x681eb0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008c0, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | call | 0x681eb8 | 81 |
| expr_163 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x681ebc | 82 |
| expr_165 | ExprNode | (unique, 0x10000470, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x681ebc | 83 |
| expr_167 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x10000470, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x681ebc | 84 |
| expr_169 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x100008d0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x681ebc | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008d8, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | call | 0x681ec4 | 86 |
| expr_173 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x681ec8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000480, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x681ec8 | 88 |
| expr_177 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x10000480, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x681ec8 | 89 |
| expr_179 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x100008e8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x681ec8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008f0, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | call | 0x681ed0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x681ed4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000490, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x681ed4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000900, 8) (unique, 0x10000490, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x681ed4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000908, 8) (unique, 0x10000900, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x681ed4 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000908, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | call | 0x681edc | 96 |
| expr_193 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x681ee0 | 97 |
| expr_195 | ExprNode | (unique, 0x100004a0, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x681ee0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000918, 8) (unique, 0x100004a0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x681ee0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000920, 8) (unique, 0x10000918, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x681ee0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000920, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | call | 0x681ee8 | 101 |
| expr_203 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x681eec | 102 |
| expr_205 | ExprNode | (unique, 0x100004b0, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x681eec | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004b0, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_208 | StmtNode | call | 0x681ef8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x681efc | 105 |
| expr_211 | ExprNode | (unique, 0x100004b8, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x681efc | 106 |
| expr_213 | ExprNode | (unique, 0x10000930, 8) (unique, 0x100004b8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x681efc | 107 |
| expr_215 | ExprNode | (unique, 0x10000938, 8) (unique, 0x10000930, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x681efc | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000938, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | call | 0x681f04 | 109 |
| expr_219 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x681f08 | 110 |
| expr_221 | ExprNode | (unique, 0x100004c8, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x681f08 | 111 |
| expr_223 | ExprNode | (unique, 0x10000948, 8) (unique, 0x100004c8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_224 | StmtNode | assignment | 0x681f08 | 112 |
| expr_225 | ExprNode | (unique, 0x10000950, 8) (unique, 0x10000948, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x681f08 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000950, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | call | 0x681f10 | 114 |
| expr_229 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x681f14 | 115 |
| expr_231 | ExprNode | (unique, 0x100004d8, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x681f14 | 116 |
| expr_233 | ExprNode | (unique, 0x10000960, 8) (unique, 0x100004d8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x681f14 | 117 |
| expr_235 | ExprNode | (unique, 0x10000968, 8) (unique, 0x10000960, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x681f14 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000968, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | call | 0x681f1c | 119 |
| expr_239 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x681f20 | 120 |
| expr_241 | ExprNode | (unique, 0x100004e8, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x681f20 | 121 |
| expr_243 | ExprNode | (unique, 0x10000978, 8) (unique, 0x100004e8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x681f20 | 122 |
| expr_245 | ExprNode | (unique, 0x10000980, 8) (unique, 0x10000978, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x681f20 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000980, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | call | 0x681f28 | 124 |
| expr_249 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x681f2c | 125 |
| expr_251 | ExprNode | (unique, 0x100004f8, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x681f2c | 126 |
| expr_253 | ExprNode | (unique, 0x10000990, 8) (unique, 0x100004f8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x681f2c | 127 |
| expr_255 | ExprNode | (unique, 0x10000998, 8) (unique, 0x10000990, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x681f2c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000998, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | call | 0x681f34 | 129 |
| expr_259 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x681f38 | 130 |
| expr_261 | ExprNode | (unique, 0x10000508, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x681f38 | 131 |
| expr_263 | ExprNode | (unique, 0x100009a8, 8) (unique, 0x10000508, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x681f38 | 132 |
| expr_265 | ExprNode | (unique, 0x100009b0, 8) (unique, 0x100009a8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x681f38 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009b0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | call | 0x681f40 | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x681f44 | 135 |
| expr_271 | ExprNode | (unique, 0x10000518, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x681f44 | 136 |
| expr_273 | ExprNode | (unique, 0x100009c0, 8) (unique, 0x10000518, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x681f44 | 137 |
| expr_275 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x100009c0, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x681f44 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009c8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | call | 0x681f4c | 139 |
| expr_279 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x681f50 | 140 |
| expr_281 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x681f54 | 141 |
| expr_283 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x681f54 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b60, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x681f54 | 143 |
| expr_287 | ExprNode | (unique, 0x10000bf0, 8) (unique, 0x10000be8, 8), (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x681f54 | 144 |
| expr_289 | ExprNode | (unique, 0x10000be8, 8) (unique, 0x10000b60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x681f54 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000bf0, 8) | — | — |
| stmt_292 | StmtNode | call | 0x681f5c | 146 |
| expr_293 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x681f60 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x681f64 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x681f68 | 149 |
| expr_299 | ExprNode | None (ram, 0x681f54, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x681f6c | 150 |
| expr_301 | ExprNode | (unique, 0x10000528, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x681f6c | 151 |
| expr_303 | ExprNode | (register, 0x4098, 8) (unique, 0x10000528, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_304 | StmtNode | call | 0x681f78 | 152 |
| expr_305 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x681f7c | 153 |
| expr_307 | ExprNode | (unique, 0x10000530, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x681f7c | 154 |
| expr_309 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x10000530, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x681f7c | 155 |
| expr_311 | ExprNode | (unique, 0x100009e0, 8) (unique, 0x100009d8, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x681f7c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | call | 0x681f84 | 157 |
| expr_315 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x681f88 | 158 |
| expr_317 | ExprNode | (unique, 0x10000540, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x681f88 | 159 |
| expr_319 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x10000540, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x681f88 | 160 |
| expr_321 | ExprNode | (unique, 0x100009f8, 8) (unique, 0x100009f0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x681f88 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009f8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | call | 0x681f90 | 162 |
| expr_325 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x681f94 | 163 |
| expr_327 | ExprNode | (unique, 0x10000550, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x681f94 | 164 |
| expr_329 | ExprNode | (unique, 0x10000a08, 8) (unique, 0x10000550, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x681f94 | 165 |
| expr_331 | ExprNode | (unique, 0x10000a10, 8) (unique, 0x10000a08, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x681f94 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a10, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | call | 0x681f9c | 167 |
| expr_335 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x681fa0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000560, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x681fa0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000a20, 8) (unique, 0x10000560, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x681fa0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000a20, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x681fa0 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a28, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | call | 0x681fa8 | 172 |
| expr_345 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x681fac | 173 |
| expr_347 | ExprNode | (unique, 0x10000570, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x681fac | 174 |
| expr_349 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x10000570, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x681fac | 175 |
| expr_351 | ExprNode | (unique, 0x10000a40, 8) (unique, 0x10000a38, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x681fac | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a40, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | call | 0x681fb4 | 177 |
| expr_355 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x681fb8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000580, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x681fb8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a50, 8) (unique, 0x10000580, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x681fb8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000a58, 8) (unique, 0x10000a50, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x681fb8 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a58, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | call | 0x681fc0 | 182 |
| expr_365 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x681fc4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000590, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x681fc4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a68, 8) (unique, 0x10000590, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_370 | StmtNode | assignment | 0x681fc4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000a70, 8) (unique, 0x10000a68, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x681fc4 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a70, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | call | 0x681fcc | 187 |
| expr_375 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x681fd0 | 188 |
| expr_377 | ExprNode | (unique, 0x100005a0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x681fd0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a80, 8) (unique, 0x100005a0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x681fd0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000a88, 8) (unique, 0x10000a80, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x681fd0 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a88, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | call | 0x681fd8 | 192 |
| expr_385 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x681fdc | 193 |
| expr_387 | ExprNode | (unique, 0x100005b0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x681fdc | 194 |
| expr_389 | ExprNode | (unique, 0x10000a98, 8) (unique, 0x100005b0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x681fdc | 195 |
| expr_391 | ExprNode | (unique, 0x10000aa0, 8) (unique, 0x10000a98, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x681fdc | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000aa0, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | call | 0x681fe4 | 197 |
| expr_395 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x681fe8 | 198 |
| expr_397 | ExprNode | (unique, 0x100005c0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x681fe8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000ab0, 8) (unique, 0x100005c0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_400 | StmtNode | assignment | 0x681fe8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000ab8, 8) (unique, 0x10000ab0, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x681fe8 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ab8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | call | 0x681ff0 | 202 |
| expr_405 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x681ff4 | 203 |
| expr_407 | ExprNode | (unique, 0x100005d0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x681ff4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000ac8, 8) (unique, 0x100005d0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x681ff4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000ad0, 8) (unique, 0x10000ac8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x681ff4 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ad0, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | call | 0x681ffc | 207 |
| expr_415 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x682000 | 208 |
| expr_417 | ExprNode | (unique, 0x100005e0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x682000 | 209 |
| expr_419 | ExprNode | (unique, 0x10000ae0, 8) (unique, 0x100005e0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x682000 | 210 |
| expr_421 | ExprNode | (unique, 0x10000ae8, 8) (unique, 0x10000ae0, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x682000 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ae8, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | call | 0x682008 | 212 |
| expr_425 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x68200c | 213 |
| expr_427 | ExprNode | (unique, 0x100005f0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x68200c | 214 |
| expr_429 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x100005f0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_430 | StmtNode | assignment | 0x68200c | 215 |
| expr_431 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x10000af8, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x68200c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b00, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | call | 0x682014 | 217 |
| expr_435 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x682018 | 218 |
| expr_437 | ExprNode | (unique, 0x10000600, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x682018 | 219 |
| expr_439 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x10000600, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_440 | StmtNode | assignment | 0x682018 | 220 |
| expr_441 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000b10, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x682018 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b18, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | call | 0x682020 | 222 |
| expr_445 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x682024 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x682028 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xe, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x68202c | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x682030 | 226 |
| expr_453 | ExprNode | None (ram, 0x681df8, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | call | 0x682040 | 227 |
| expr_455 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002a8, 8), (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x682040 | 228 |
| expr_457 | ExprNode | (unique, 0x100002a8, 8) (const, 0x0, 8), (const, 0xcaba02, 8) | — | — |
| stmt_458 | StmtNode | call | 0x682050 | 229 |
| expr_459 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002b0, 8), (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x682050 | 230 |
| expr_461 | ExprNode | (unique, 0x100002b0, 8) (const, 0x0, 8), (const, 0xcaba03, 8) | — | — |
| stmt_462 | StmtNode | call | 0x682060 | 231 |
| expr_463 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002b8, 8), (const, 0x1, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x682060 | 232 |
| expr_465 | ExprNode | (unique, 0x100002b8, 8) (const, 0x0, 8), (const, 0xcaba04, 8) | — | — |
| stmt_466 | StmtNode | call | 0x682070 | 233 |
| expr_467 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002c0, 8), (const, 0x1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x682070 | 234 |
| expr_469 | ExprNode | (unique, 0x100002c0, 8) (const, 0x0, 8), (const, 0xcaba05, 8) | — | — |
| stmt_470 | StmtNode | call | 0x682080 | 235 |
| expr_471 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002c8, 8), (const, 0x1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x682080 | 236 |
| expr_473 | ExprNode | (unique, 0x100002c8, 8) (const, 0x0, 8), (const, 0xcaba06, 8) | — | — |
| stmt_474 | StmtNode | call | 0x682090 | 237 |
| expr_475 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002d0, 8), (const, 0x1, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x682090 | 238 |
| expr_477 | ExprNode | (unique, 0x100002d0, 8) (const, 0x0, 8), (const, 0xcaba07, 8) | — | — |
| stmt_478 | StmtNode | call | 0x6820a0 | 239 |
| expr_479 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002d8, 8), (const, 0x1, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6820a0 | 240 |
| expr_481 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0xcaba08, 8) | — | — |
| stmt_482 | StmtNode | call | 0x6820b0 | 241 |
| expr_483 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002e0, 8), (const, 0x1, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6820b0 | 242 |
| expr_485 | ExprNode | (unique, 0x100002e0, 8) (const, 0x0, 8), (const, 0xcaba09, 8) | — | — |
| stmt_486 | StmtNode | call | 0x6820c0 | 243 |
| expr_487 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002e8, 8), (const, 0x1, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x6820c0 | 244 |
| expr_489 | ExprNode | (unique, 0x100002e8, 8) (const, 0x0, 8), (const, 0xcaba0a, 8) | — | — |
| stmt_490 | StmtNode | call | 0x6820d0 | 245 |
| expr_491 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100002f0, 8), (const, 0x1, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x6820d0 | 246 |
| expr_493 | ExprNode | (unique, 0x100002f0, 8) (const, 0x0, 8), (const, 0xcaba0b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x681ddc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabcf4, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xcabcf4, 8) | inferred |
| 1 | 0x681dec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x681df8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x681df8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x681df8 | (unique, 0x10000378, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000378, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 5 | 0x681df8 | (register, 0x4098, 8) = ptradd((unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (register, 0x4098, 8) | (unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x681e04 | (ram, 0x3232b0, 8)((register, 0x4098, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x1, 4) | inferred |
| 7 | 0x681e08 | (unique, 0x10000380, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000380, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 8 | 0x681e08 | (unique, 0x10000768, 8) = ptradd((unique, 0x10000380, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000380, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 9 | 0x681e08 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000768, 8), (const, 0x0, 8) | inferred |
| 10 | 0x681e08 | (unique, 0x23700, 8) = ptradd((unique, 0x10000770, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000770, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x681e10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 12 | 0x681e14 | (unique, 0x10000390, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000390, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 13 | 0x681e14 | (unique, 0x10000780, 8) = ptradd((unique, 0x10000390, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000390, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 14 | 0x681e14 | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 15 | 0x681e14 | (unique, 0x23700, 8) = ptradd((unique, 0x10000788, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000788, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x681e1c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 17 | 0x681e20 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 18 | 0x681e20 | (unique, 0x10000798, 8) = ptradd((unique, 0x100003a0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000798, 8) | (unique, 0x100003a0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 19 | 0x681e20 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000798, 8), (const, 0x0, 8) | inferred |
| 20 | 0x681e20 | (unique, 0x23700, 8) = ptradd((unique, 0x100007a0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007a0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 21 | 0x681e28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 22 | 0x681e2c | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 23 | 0x681e2c | (unique, 0x100007b0, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 24 | 0x681e2c | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100007b0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x681e2c | (unique, 0x23700, 8) = ptradd((unique, 0x100007b8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x681e34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 27 | 0x681e38 | (unique, 0x100003c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003c0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 28 | 0x681e38 | (unique, 0x100007c8, 8) = ptradd((unique, 0x100003c0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100003c0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 29 | 0x681e38 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x681e38 | (unique, 0x23700, 8) = ptradd((unique, 0x100007d0, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d0, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 31 | 0x681e40 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 32 | 0x681e44 | (unique, 0x100003d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003d0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 33 | 0x681e44 | (unique, 0x100007e0, 8) = ptradd((unique, 0x100003d0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100003d0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 34 | 0x681e44 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x681e44 | (unique, 0x23700, 8) = ptradd((unique, 0x100007e8, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007e8, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 36 | 0x681e4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 37 | 0x681e50 | (unique, 0x100003e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003e0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 38 | 0x681e50 | (unique, 0x100007f8, 8) = ptradd((unique, 0x100003e0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100003e0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 39 | 0x681e50 | (unique, 0x10000800, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (unique, 0x100007f8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x681e50 | (unique, 0x23700, 8) = ptradd((unique, 0x10000800, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000800, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 41 | 0x681e58 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 42 | 0x681e5c | (unique, 0x100003f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003f0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 43 | 0x681e5c | (unique, 0x10000810, 8) = ptradd((unique, 0x100003f0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000810, 8) | (unique, 0x100003f0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 44 | 0x681e5c | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x0, 8) | inferred |
| 45 | 0x681e5c | (unique, 0x23700, 8) = ptradd((unique, 0x10000818, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000818, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 46 | 0x681e64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 47 | 0x681e68 | (unique, 0x10000400, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000400, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 48 | 0x681e68 | (unique, 0x10000828, 8) = ptradd((unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000828, 8) | (unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 49 | 0x681e68 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000828, 8), (const, 0x0, 8) | inferred |
| 50 | 0x681e68 | (unique, 0x23700, 8) = ptradd((unique, 0x10000830, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000830, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 51 | 0x681e70 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 52 | 0x681e74 | (unique, 0x10000410, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000410, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 53 | 0x681e74 | (unique, 0x10000840, 8) = ptradd((unique, 0x10000410, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000410, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 54 | 0x681e74 | (unique, 0x10000848, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x10000840, 8), (const, 0x0, 8) | inferred |
| 55 | 0x681e74 | (unique, 0x23700, 8) = ptradd((unique, 0x10000848, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000848, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 56 | 0x681e7c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 57 | 0x681e80 | (unique, 0x10000420, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000420, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 58 | 0x681e80 | (unique, 0x10000858, 8) = ptradd((unique, 0x10000420, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000420, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 59 | 0x681e80 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000858, 8), (const, 0x0, 8) | inferred |
| 60 | 0x681e80 | (unique, 0x23700, 8) = ptradd((unique, 0x10000860, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000860, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 61 | 0x681e88 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 62 | 0x681e8c | (unique, 0x10000430, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000430, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 63 | 0x681e8c | (unique, 0x10000870, 8) = ptradd((unique, 0x10000430, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000430, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 64 | 0x681e8c | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000870, 8), (const, 0x0, 8) | inferred |
| 65 | 0x681e8c | (unique, 0x23700, 8) = ptradd((unique, 0x10000878, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000878, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 66 | 0x681e94 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 67 | 0x681e98 | (unique, 0x10000440, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000440, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 68 | 0x681e98 | (unique, 0x10000888, 8) = ptradd((unique, 0x10000440, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000440, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 69 | 0x681e98 | (unique, 0x10000890, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (unique, 0x10000888, 8), (const, 0x0, 8) | inferred |
| 70 | 0x681e98 | (unique, 0x23700, 8) = ptradd((unique, 0x10000890, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000890, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x681ea0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 72 | 0x681ea4 | (unique, 0x10000450, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000450, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 73 | 0x681ea4 | (unique, 0x100008a0, 8) = ptradd((unique, 0x10000450, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000450, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 74 | 0x681ea4 | (unique, 0x100008a8, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100008a0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x681ea4 | (unique, 0x23700, 8) = ptradd((unique, 0x100008a8, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100008a8, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 76 | 0x681eac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 77 | 0x681eb0 | (unique, 0x10000460, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000460, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 78 | 0x681eb0 | (unique, 0x100008b8, 8) = ptradd((unique, 0x10000460, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100008b8, 8) | (unique, 0x10000460, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 79 | 0x681eb0 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100008b8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x681eb0 | (unique, 0x23700, 8) = ptradd((unique, 0x100008c0, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c0, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 81 | 0x681eb8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 82 | 0x681ebc | (unique, 0x10000470, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000470, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 83 | 0x681ebc | (unique, 0x100008d0, 8) = ptradd((unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100008d0, 8) | (unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 84 | 0x681ebc | (unique, 0x100008d8, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x100008d0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x681ebc | (unique, 0x23700, 8) = ptradd((unique, 0x100008d8, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d8, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 86 | 0x681ec4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 87 | 0x681ec8 | (unique, 0x10000480, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000480, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 88 | 0x681ec8 | (unique, 0x100008e8, 8) = ptradd((unique, 0x10000480, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000480, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 89 | 0x681ec8 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100008e8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x681ec8 | (unique, 0x23700, 8) = ptradd((unique, 0x100008f0, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100008f0, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 91 | 0x681ed0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 92 | 0x681ed4 | (unique, 0x10000490, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000490, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 93 | 0x681ed4 | (unique, 0x10000900, 8) = ptradd((unique, 0x10000490, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000900, 8) | (unique, 0x10000490, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 94 | 0x681ed4 | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x0, 8) | inferred |
| 95 | 0x681ed4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000908, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000908, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 96 | 0x681edc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 97 | 0x681ee0 | (unique, 0x100004a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100004a0, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 98 | 0x681ee0 | (unique, 0x10000918, 8) = ptradd((unique, 0x100004a0, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000918, 8) | (unique, 0x100004a0, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 99 | 0x681ee0 | (unique, 0x10000920, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000918, 8), (const, 0x0, 8) | inferred |
| 100 | 0x681ee0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000920, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000920, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 101 | 0x681ee8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 102 | 0x681eec | (unique, 0x100004b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004b0, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 103 | 0x681eec | (unique, 0x24100, 8) = ptradd((unique, 0x100004b0, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100004b0, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 104 | 0x681ef8 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 105 | 0x681efc | (unique, 0x100004b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004b8, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 106 | 0x681efc | (unique, 0x10000930, 8) = ptradd((unique, 0x100004b8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000930, 8) | (unique, 0x100004b8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 107 | 0x681efc | (unique, 0x10000938, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x0, 8)) | (unique, 0x10000938, 8) | (unique, 0x10000930, 8), (const, 0x0, 8) | inferred |
| 108 | 0x681efc | (unique, 0x23700, 8) = ptradd((unique, 0x10000938, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000938, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 109 | 0x681f04 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 110 | 0x681f08 | (unique, 0x100004c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004c8, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 111 | 0x681f08 | (unique, 0x10000948, 8) = ptradd((unique, 0x100004c8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000948, 8) | (unique, 0x100004c8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 112 | 0x681f08 | (unique, 0x10000950, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x0, 8)) | (unique, 0x10000950, 8) | (unique, 0x10000948, 8), (const, 0x0, 8) | inferred |
| 113 | 0x681f08 | (unique, 0x23700, 8) = ptradd((unique, 0x10000950, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000950, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 114 | 0x681f10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 115 | 0x681f14 | (unique, 0x100004d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004d8, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 116 | 0x681f14 | (unique, 0x10000960, 8) = ptradd((unique, 0x100004d8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000960, 8) | (unique, 0x100004d8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 117 | 0x681f14 | (unique, 0x10000968, 8) = ptrsub((unique, 0x10000960, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0x10000960, 8), (const, 0x0, 8) | inferred |
| 118 | 0x681f14 | (unique, 0x23700, 8) = ptradd((unique, 0x10000968, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000968, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 119 | 0x681f1c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 120 | 0x681f20 | (unique, 0x100004e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004e8, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 121 | 0x681f20 | (unique, 0x10000978, 8) = ptradd((unique, 0x100004e8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000978, 8) | (unique, 0x100004e8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 122 | 0x681f20 | (unique, 0x10000980, 8) = ptrsub((unique, 0x10000978, 8), (const, 0x0, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000978, 8), (const, 0x0, 8) | inferred |
| 123 | 0x681f20 | (unique, 0x23700, 8) = ptradd((unique, 0x10000980, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000980, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 124 | 0x681f28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 125 | 0x681f2c | (unique, 0x100004f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004f8, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 126 | 0x681f2c | (unique, 0x10000990, 8) = ptradd((unique, 0x100004f8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000990, 8) | (unique, 0x100004f8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 127 | 0x681f2c | (unique, 0x10000998, 8) = ptrsub((unique, 0x10000990, 8), (const, 0x0, 8)) | (unique, 0x10000998, 8) | (unique, 0x10000990, 8), (const, 0x0, 8) | inferred |
| 128 | 0x681f2c | (unique, 0x23700, 8) = ptradd((unique, 0x10000998, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000998, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 129 | 0x681f34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 130 | 0x681f38 | (unique, 0x10000508, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000508, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 131 | 0x681f38 | (unique, 0x100009a8, 8) = ptradd((unique, 0x10000508, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100009a8, 8) | (unique, 0x10000508, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 132 | 0x681f38 | (unique, 0x100009b0, 8) = ptrsub((unique, 0x100009a8, 8), (const, 0x0, 8)) | (unique, 0x100009b0, 8) | (unique, 0x100009a8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x681f38 | (unique, 0x23700, 8) = ptradd((unique, 0x100009b0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009b0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 134 | 0x681f40 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 135 | 0x681f44 | (unique, 0x10000518, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000518, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 136 | 0x681f44 | (unique, 0x100009c0, 8) = ptradd((unique, 0x10000518, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100009c0, 8) | (unique, 0x10000518, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 137 | 0x681f44 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x100009c0, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (const, 0x0, 8) | inferred |
| 138 | 0x681f44 | (unique, 0x23700, 8) = ptradd((unique, 0x100009c8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009c8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 139 | 0x681f4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 140 | 0x681f50 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x681f54 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x681f54 | (unique, 0x10000b60, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000b60, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x681f54 | (unique, 0x10000bf0, 8) = (unique, 0x10000be8, 8) + (register, 0x4098, 8) | (unique, 0x10000bf0, 8) | (unique, 0x10000be8, 8), (register, 0x4098, 8) | exact |
| 144 | 0x681f54 | (unique, 0x10000be8, 8) = cast((unique, 0x10000b60, 8)) | (unique, 0x10000be8, 8) | (unique, 0x10000b60, 8) | inferred |
| 145 | 0x681f54 | (unique, 0x24100, 8) = cast((unique, 0x10000bf0, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bf0, 8) | inferred |
| 146 | 0x681f5c | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 147 | 0x681f60 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 148 | 0x681f64 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa0, 8) | inferred |
| 149 | 0x681f68 | if ((register, 0x108, 1)) goto (ram, 0x681f54, 1) |  | (ram, 0x681f54, 1), (register, 0x108, 1) | inferred |
| 150 | 0x681f6c | (unique, 0x10000528, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000528, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 151 | 0x681f6c | (register, 0x4098, 8) = ptradd((unique, 0x10000528, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (register, 0x4098, 8) | (unique, 0x10000528, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 152 | 0x681f78 | (ram, 0x3232b0, 8)((register, 0x4098, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x4, 4) | inferred |
| 153 | 0x681f7c | (unique, 0x10000530, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000530, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 154 | 0x681f7c | (unique, 0x100009d8, 8) = ptradd((unique, 0x10000530, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x100009d8, 8) | (unique, 0x10000530, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 155 | 0x681f7c | (unique, 0x100009e0, 8) = ptrsub((unique, 0x100009d8, 8), (const, 0x0, 8)) | (unique, 0x100009e0, 8) | (unique, 0x100009d8, 8), (const, 0x0, 8) | inferred |
| 156 | 0x681f7c | (unique, 0x23700, 8) = ptradd((unique, 0x100009e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 157 | 0x681f84 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 158 | 0x681f88 | (unique, 0x10000540, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000540, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 159 | 0x681f88 | (unique, 0x100009f0, 8) = ptradd((unique, 0x10000540, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x100009f0, 8) | (unique, 0x10000540, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 160 | 0x681f88 | (unique, 0x100009f8, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x0, 8)) | (unique, 0x100009f8, 8) | (unique, 0x100009f0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x681f88 | (unique, 0x23700, 8) = ptradd((unique, 0x100009f8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 162 | 0x681f90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 163 | 0x681f94 | (unique, 0x10000550, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000550, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 164 | 0x681f94 | (unique, 0x10000a08, 8) = ptradd((unique, 0x10000550, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000550, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 165 | 0x681f94 | (unique, 0x10000a10, 8) = ptrsub((unique, 0x10000a08, 8), (const, 0x0, 8)) | (unique, 0x10000a10, 8) | (unique, 0x10000a08, 8), (const, 0x0, 8) | inferred |
| 166 | 0x681f94 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a10, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a10, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 167 | 0x681f9c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 168 | 0x681fa0 | (unique, 0x10000560, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000560, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 169 | 0x681fa0 | (unique, 0x10000a20, 8) = ptradd((unique, 0x10000560, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000560, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 170 | 0x681fa0 | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000a20, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000a20, 8), (const, 0x0, 8) | inferred |
| 171 | 0x681fa0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a28, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a28, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 172 | 0x681fa8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 173 | 0x681fac | (unique, 0x10000570, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000570, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 174 | 0x681fac | (unique, 0x10000a38, 8) = ptradd((unique, 0x10000570, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000570, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 175 | 0x681fac | (unique, 0x10000a40, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x0, 8)) | (unique, 0x10000a40, 8) | (unique, 0x10000a38, 8), (const, 0x0, 8) | inferred |
| 176 | 0x681fac | (unique, 0x23700, 8) = ptradd((unique, 0x10000a40, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a40, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 177 | 0x681fb4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 178 | 0x681fb8 | (unique, 0x10000580, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000580, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 179 | 0x681fb8 | (unique, 0x10000a50, 8) = ptradd((unique, 0x10000580, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000580, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 180 | 0x681fb8 | (unique, 0x10000a58, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x0, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000a50, 8), (const, 0x0, 8) | inferred |
| 181 | 0x681fb8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a58, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a58, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 182 | 0x681fc0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 183 | 0x681fc4 | (unique, 0x10000590, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000590, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 184 | 0x681fc4 | (unique, 0x10000a68, 8) = ptradd((unique, 0x10000590, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000590, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 185 | 0x681fc4 | (unique, 0x10000a70, 8) = ptrsub((unique, 0x10000a68, 8), (const, 0x0, 8)) | (unique, 0x10000a70, 8) | (unique, 0x10000a68, 8), (const, 0x0, 8) | inferred |
| 186 | 0x681fc4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a70, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a70, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 187 | 0x681fcc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 188 | 0x681fd0 | (unique, 0x100005a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100005a0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 189 | 0x681fd0 | (unique, 0x10000a80, 8) = ptradd((unique, 0x100005a0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a80, 8) | (unique, 0x100005a0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 190 | 0x681fd0 | (unique, 0x10000a88, 8) = ptrsub((unique, 0x10000a80, 8), (const, 0x0, 8)) | (unique, 0x10000a88, 8) | (unique, 0x10000a80, 8), (const, 0x0, 8) | inferred |
| 191 | 0x681fd0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a88, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a88, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 192 | 0x681fd8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 193 | 0x681fdc | (unique, 0x100005b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100005b0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 194 | 0x681fdc | (unique, 0x10000a98, 8) = ptradd((unique, 0x100005b0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000a98, 8) | (unique, 0x100005b0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 195 | 0x681fdc | (unique, 0x10000aa0, 8) = ptrsub((unique, 0x10000a98, 8), (const, 0x0, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x10000a98, 8), (const, 0x0, 8) | inferred |
| 196 | 0x681fdc | (unique, 0x23700, 8) = ptradd((unique, 0x10000aa0, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aa0, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 197 | 0x681fe4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 198 | 0x681fe8 | (unique, 0x100005c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100005c0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 199 | 0x681fe8 | (unique, 0x10000ab0, 8) = ptradd((unique, 0x100005c0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000ab0, 8) | (unique, 0x100005c0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 200 | 0x681fe8 | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000ab0, 8), (const, 0x0, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000ab0, 8), (const, 0x0, 8) | inferred |
| 201 | 0x681fe8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000ab8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ab8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 202 | 0x681ff0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 203 | 0x681ff4 | (unique, 0x100005d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100005d0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 204 | 0x681ff4 | (unique, 0x10000ac8, 8) = ptradd((unique, 0x100005d0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000ac8, 8) | (unique, 0x100005d0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 205 | 0x681ff4 | (unique, 0x10000ad0, 8) = ptrsub((unique, 0x10000ac8, 8), (const, 0x0, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x10000ac8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x681ff4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000ad0, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ad0, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 207 | 0x681ffc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 208 | 0x682000 | (unique, 0x100005e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100005e0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 209 | 0x682000 | (unique, 0x10000ae0, 8) = ptradd((unique, 0x100005e0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x100005e0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 210 | 0x682000 | (unique, 0x10000ae8, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0x0, 8)) | (unique, 0x10000ae8, 8) | (unique, 0x10000ae0, 8), (const, 0x0, 8) | inferred |
| 211 | 0x682000 | (unique, 0x23700, 8) = ptradd((unique, 0x10000ae8, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ae8, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 212 | 0x682008 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 213 | 0x68200c | (unique, 0x100005f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100005f0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 214 | 0x68200c | (unique, 0x10000af8, 8) = ptradd((unique, 0x100005f0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000af8, 8) | (unique, 0x100005f0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 215 | 0x68200c | (unique, 0x10000b00, 8) = ptrsub((unique, 0x10000af8, 8), (const, 0x0, 8)) | (unique, 0x10000b00, 8) | (unique, 0x10000af8, 8), (const, 0x0, 8) | inferred |
| 216 | 0x68200c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b00, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b00, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 217 | 0x682014 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 218 | 0x682018 | (unique, 0x10000600, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000600, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 219 | 0x682018 | (unique, 0x10000b10, 8) = ptradd((unique, 0x10000600, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000b10, 8) | (unique, 0x10000600, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 220 | 0x682018 | (unique, 0x10000b18, 8) = ptrsub((unique, 0x10000b10, 8), (const, 0x0, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000b10, 8), (const, 0x0, 8) | inferred |
| 221 | 0x682018 | (unique, 0x23700, 8) = ptradd((unique, 0x10000b18, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b18, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 222 | 0x682020 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 223 | 0x682024 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 224 | 0x682028 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xe, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xe, 8) | inferred |
| 225 | 0x68202c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8) | inferred |
| 226 | 0x682030 | if ((register, 0x108, 1)) goto (ram, 0x681df8, 1) |  | (ram, 0x681df8, 1), (register, 0x108, 1) | inferred |
| 227 | 0x682040 | (ram, 0x3232b0, 8)((unique, 0x100002a8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002a8, 8), (const, 0x1, 4) | inferred |
| 228 | 0x682040 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba02, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0xcaba02, 8) | inferred |
| 229 | 0x682050 | (ram, 0x3232b0, 8)((unique, 0x100002b0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002b0, 8), (const, 0x1, 4) | inferred |
| 230 | 0x682050 | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba03, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0xcaba03, 8) | inferred |
| 231 | 0x682060 | (ram, 0x3232b0, 8)((unique, 0x100002b8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002b8, 8), (const, 0x1, 4) | inferred |
| 232 | 0x682060 | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba04, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0xcaba04, 8) | inferred |
| 233 | 0x682070 | (ram, 0x3232b0, 8)((unique, 0x100002c0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002c0, 8), (const, 0x1, 4) | inferred |
| 234 | 0x682070 | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba05, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0xcaba05, 8) | inferred |
| 235 | 0x682080 | (ram, 0x3232b0, 8)((unique, 0x100002c8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002c8, 8), (const, 0x1, 4) | inferred |
| 236 | 0x682080 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba06, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xcaba06, 8) | inferred |
| 237 | 0x682090 | (ram, 0x3232b0, 8)((unique, 0x100002d0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002d0, 8), (const, 0x1, 4) | inferred |
| 238 | 0x682090 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba07, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0xcaba07, 8) | inferred |
| 239 | 0x6820a0 | (ram, 0x3232b0, 8)((unique, 0x100002d8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002d8, 8), (const, 0x1, 4) | inferred |
| 240 | 0x6820a0 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba08, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xcaba08, 8) | inferred |
| 241 | 0x6820b0 | (ram, 0x3232b0, 8)((unique, 0x100002e0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002e0, 8), (const, 0x1, 4) | inferred |
| 242 | 0x6820b0 | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba09, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0xcaba09, 8) | inferred |
| 243 | 0x6820c0 | (ram, 0x3232b0, 8)((unique, 0x100002e8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002e8, 8), (const, 0x1, 4) | inferred |
| 244 | 0x6820c0 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0a, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0xcaba0a, 8) | inferred |
| 245 | 0x6820d0 | (ram, 0x3232b0, 8)((unique, 0x100002f0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002f0, 8), (const, 0x1, 4) | inferred |
| 246 | 0x6820d0 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0b, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0xcaba0b, 8) | inferred |
| 247 | 0x6820e0 | (ram, 0x3232b0, 8)((unique, 0x100002f8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002f8, 8), (const, 0x1, 4) | inferred |
| 248 | 0x6820e0 | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0c, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xcaba0c, 8) | inferred |
| 249 | 0x6820f0 | (ram, 0x3232b0, 8)((unique, 0x10000300, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000300, 8), (const, 0x1, 4) | inferred |
| 250 | 0x6820f0 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0d, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xcaba0d, 8) | inferred |
| 251 | 0x682100 | (ram, 0x3232b0, 8)((unique, 0x10000308, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000308, 8), (const, 0x1, 4) | inferred |
| 252 | 0x682100 | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0e, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0xcaba0e, 8) | inferred |
| 253 | 0x682110 | (ram, 0x3232b0, 8)((unique, 0x10000310, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000310, 8), (const, 0x1, 4) | inferred |
| 254 | 0x682110 | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0f, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0xcaba0f, 8) | inferred |
| 255 | 0x682120 | (ram, 0x3232b0, 8)((unique, 0x10000318, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000318, 8), (const, 0x1, 4) | inferred |
| 256 | 0x682120 | (unique, 0x10000318, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba10, 8)) | (unique, 0x10000318, 8) | (const, 0x0, 8), (const, 0xcaba10, 8) | inferred |
| 257 | 0x682130 | (ram, 0x3232b0, 8)((unique, 0x10000320, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000320, 8), (const, 0x1, 4) | inferred |
| 258 | 0x682130 | (unique, 0x10000320, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba11, 8)) | (unique, 0x10000320, 8) | (const, 0x0, 8), (const, 0xcaba11, 8) | inferred |
| 259 | 0x682140 | (ram, 0x3232b0, 8)((unique, 0x10000328, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000328, 8), (const, 0x1, 4) | inferred |
| 260 | 0x682140 | (unique, 0x10000328, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba12, 8)) | (unique, 0x10000328, 8) | (const, 0x0, 8), (const, 0xcaba12, 8) | inferred |
| 261 | 0x682150 | (ram, 0x3232b0, 8)((unique, 0x10000330, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000330, 8), (const, 0x1, 4) | inferred |
| 262 | 0x682150 | (unique, 0x10000330, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba13, 8)) | (unique, 0x10000330, 8) | (const, 0x0, 8), (const, 0xcaba13, 8) | inferred |
| 263 | 0x682160 | (ram, 0x3232b0, 8)((unique, 0x10000338, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000338, 8), (const, 0x1, 4) | inferred |
| 264 | 0x682160 | (unique, 0x10000338, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba14, 8)) | (unique, 0x10000338, 8) | (const, 0x0, 8), (const, 0xcaba14, 8) | inferred |
| 265 | 0x682170 | (ram, 0x3232b0, 8)((unique, 0x10000340, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000340, 8), (const, 0x1, 4) | inferred |
| 266 | 0x682170 | (unique, 0x10000340, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba15, 8)) | (unique, 0x10000340, 8) | (const, 0x0, 8), (const, 0xcaba15, 8) | inferred |
| 267 | 0x682180 | (ram, 0x3232b0, 8)((unique, 0x10000348, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000348, 8), (const, 0x1, 4) | inferred |
| 268 | 0x682180 | (unique, 0x10000348, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba16, 8)) | (unique, 0x10000348, 8) | (const, 0x0, 8), (const, 0xcaba16, 8) | inferred |
| 269 | 0x682190 | (ram, 0x3232b0, 8)((unique, 0x10000350, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000350, 8), (const, 0x1, 4) | inferred |
| 270 | 0x682190 | (unique, 0x10000350, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba17, 8)) | (unique, 0x10000350, 8) | (const, 0x0, 8), (const, 0xcaba17, 8) | inferred |
| 271 | 0x6821a0 | (ram, 0x3232b0, 8)((unique, 0x10000358, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000358, 8), (const, 0x1, 4) | inferred |
| 272 | 0x6821a0 | (unique, 0x10000358, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba18, 8)) | (unique, 0x10000358, 8) | (const, 0x0, 8), (const, 0xcaba18, 8) | inferred |
| 273 | 0x6821b0 | (ram, 0x3232b0, 8)((unique, 0x10000360, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000360, 8), (const, 0x1, 4) | inferred |
| 274 | 0x6821b0 | (unique, 0x10000360, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba19, 8)) | (unique, 0x10000360, 8) | (const, 0x0, 8), (const, 0xcaba19, 8) | inferred |
| 275 | 0x6821c0 | (ram, 0x3232b0, 8)((unique, 0x10000368, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000368, 8), (const, 0x1, 4) | inferred |
| 276 | 0x6821c0 | (unique, 0x10000368, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1a, 8)) | (unique, 0x10000368, 8) | (const, 0x0, 8), (const, 0xcaba1a, 8) | inferred |
| 277 | 0x6821d0 | (ram, 0x3232b0, 8)((unique, 0x10000370, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000370, 8), (const, 0x1, 4) | inferred |
| 278 | 0x6821d0 | (unique, 0x10000370, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1b, 8)) | (unique, 0x10000370, 8) | (const, 0x0, 8), (const, 0xcaba1b, 8) | inferred |
| 279 | 0x6821e0 | (ram, 0x3232b0, 8)((unique, 0x10000298, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000298, 8), (const, 0x1, 4) | inferred |
| 280 | 0x6821e0 | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba00, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0xcaba00, 8) | inferred |
| 281 | 0x6821f0 | (ram, 0x3232b0, 8)((unique, 0x100002a0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100002a0, 8), (const, 0x1, 4) | inferred |
| 282 | 0x6821f0 | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba01, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0xcaba01, 8) | inferred |
| 283 | 0x68220c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 284 | 0x68220c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x681db4\n0x681df4"]
    BB1["Block 1\n0x681df8\n0x681f50"]
    BB2["Block 2\n0x681f54\n0x681f68"]
    BB3["Block 3\n0x681f6c\n0x682030"]
    BB4["Block 4\n0x682034\n0x68220c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681db4 | 0x681df4 | 0 | 1 |
| 1 | 0x681df8 | 0x681f50 | 2 | 1 |
| 2 | 0x681f54 | 0x681f68 | 2 | 2 |
| 3 | 0x681f6c | 0x682030 | 1 | 2 |
| 4 | 0x682034 | 0x68220c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x681db4\n0x681df7"]
    BB1["Block 1\n0x681df8\n0x681f53"]
    BB2["Block 2\n0x681f54\n0x681f6b"]
    BB3["Block 3\n0x681f6c\n0x682033"]
    BB4["Block 4\n0x682034\n0x68220f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x681db4 | 0x681df7 | 17 |
| 1 | 0x681df8 | 0x681f53 | 87 |
| 2 | 0x681f54 | 0x681f6b | 6 |
| 3 | 0x681f6c | 0x682033 | 50 |
| 4 | 0x682034 | 0x68220f | 119 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CAERadioTrackManager` | `0x32d9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e04` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e1c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e28` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e34` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e40` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e58` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e64` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e70` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e7c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e88` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681e94` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ea0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681eac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681eb8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ec4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ed0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681edc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ee8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ef8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f04` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f1c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f28` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f34` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f40` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f5c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f78` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f84` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681f9c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681fa8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681fb4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681fc0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681fcc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681fd8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681fe4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ff0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681ffc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682008` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682014` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682020` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682040` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682050` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682060` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682070` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682080` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682090` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6820a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6820b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6820c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6820d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6820e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6820f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682100` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682110` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682120` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682130` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682140` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682150` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682160` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682170` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682180` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682190` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6821a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6821b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6821c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6821d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6821e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6821f0` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947da8` | — | — | DATA | No | Yes |
| `0x32d9fc` | CAERadioTrackManager::Load | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x87c2a0` | — | — | INDIRECTION | No | Yes |
| `0x8dfe50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAERadioTrackManager::Load | CAERadioTrackManager | WRITE | Yes | Yes |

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

