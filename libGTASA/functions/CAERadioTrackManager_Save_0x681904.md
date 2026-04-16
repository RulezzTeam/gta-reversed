# Function: `Save`

> **Qualified Name:** `CAERadioTrackManager::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681904` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 300 |
| **Body Range** | `0x681904` .. `0x681db3` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4273
DWARF DIE: cf9533
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x681904
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: Int32[40] * | Int32[40
 * TYPE: Int32[15] * | Int32[15
 * TYPE: Int32 * | Int32
 * TYPE: undefined4 * | undefined4
 */

/* savegame_overlay.cpp:4273
   DWARF DIE: cf9533
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CAERadioTrackManager::Save(void)

{
  Int32 *pIVar1;
  undefined4 *puVar2;
  long lVar3;
  Int32 (*paIVar4) [40];
  Int32 (*paIVar5) [15];
  long lVar6;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int i2@[???] */
  paIVar4 = m_nAdvertIndexHistory;
  paIVar5 = m_nDJBanterIndexHistory;
  lVar3 = 0;
  do {
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size) */
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory + lVar3,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 1,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 2,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 3,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 4,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 5,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 6,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 7,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 8,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 9,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 10,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0xb,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0xc,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0xd,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0xe,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0xf,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0x10,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0x11,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0x12,1);
    CGenericGameStorage::_SaveDataToWorkBuffer(m_nMusicTrackIndexHistory[lVar3] + 0x13,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][0];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][1];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][2];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][3];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][4];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][5];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][6];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    pIVar1 = malloc(4);
    *pIVar1 = m_nIdentIndexHistory[lVar3][7];
    CGenericGameStorage::_SaveDataToWorkBuffer(pIVar1,4);
    free(pIVar1);
    lVar6 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      puVar2 = malloc(4);
      *puVar2 = *(undefined4 *)((long)*paIVar4 + lVar6);
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
      free(puVar2);
      lVar6 = lVar6 + 4;
    } while (lVar6 != 0xa0);
    lVar6 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      puVar2 = malloc(4);
      *puVar2 = *(undefined4 *)((long)*paIVar5 + lVar6);
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
      free(puVar2);
      lVar6 = lVar6 + 4;
    } while (lVar6 != 0x3c);
    lVar3 = lVar3 + 1;
    paIVar4 = paIVar4 + 1;
    paIVar5 = paIVar5 + 1;
  } while (lVar3 != 0xe);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsCitiesPassed,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedCasino3,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedCasino6,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedCasino10,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedCat1,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedDesert1,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedDesert3,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedDesert5,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedDesert8,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedDesert10,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedFarlie3,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedLAFin2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedMansion2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedRyder2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedRiot1,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedSCrash1,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedStrap4,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedSweet2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedTruth2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsPassedVCrash2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsStartedBadlands,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsStartedCat2,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsStartedCrash1,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsLastHitGameClockDays,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsLastHitGameClockHours,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nStatsLastHitTimeOutHours,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nSpecialDJBanterPending,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&m_nSpecialDJBanterIndex,1);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68192c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x681930` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68193c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x681944` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x681944` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x681944` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x681944` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x681944` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100003b6, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x681950` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4098, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x681954` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x681954` | **PTRADD** | `(unique, 0x10000646, 8)` | `(unique, 0x100003be, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x681954` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x681954` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000064e, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x68195c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x681960` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x681960` | **PTRADD** | `(unique, 0x1000065e, 8)` | `(unique, 0x100003ce, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x681960` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x681960` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000666, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x681968` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x68196c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x68196c` | **PTRADD** | `(unique, 0x10000676, 8)` | `(unique, 0x100003de, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x68196c` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x68196c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000067e, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x681974` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 24 | `0x681978` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x681978` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x100003ee, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x681978` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x681978` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000696, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x681980` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x681984` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x681984` | **PTRADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x100003fe, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x681984` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x681984` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006ae, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x68198c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x681990` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x681990` | **PTRADD** | `(unique, 0x100006be, 8)` | `(unique, 0x1000040e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x681990` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x681990` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x681998` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x68199c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x68199c` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000041e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x68199c` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x68199c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006de, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6819a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 44 | `0x6819a8` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6819a8` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x1000042e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6819a8` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6819a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006f6, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6819b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 49 | `0x6819b4` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6819b4` | **PTRADD** | `(unique, 0x10000706, 8)` | `(unique, 0x1000043e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6819b4` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6819b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000070e, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6819bc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x6819c0` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6819c0` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000044e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6819c0` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6819c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6819c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 59 | `0x6819cc` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6819cc` | **PTRADD** | `(unique, 0x10000736, 8)` | `(unique, 0x1000045e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6819cc` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6819cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000073e, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6819d4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 64 | `0x6819d8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6819d8` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(unique, 0x1000046e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6819d8` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6819d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6819e0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 69 | `0x6819e4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6819e4` | **PTRADD** | `(unique, 0x10000766, 8)` | `(unique, 0x1000047e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6819e4` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6819e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000076e, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6819ec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 74 | `0x6819f0` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6819f0` | **PTRADD** | `(unique, 0x1000077e, 8)` | `(unique, 0x1000048e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6819f0` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6819f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000786, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6819f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 79 | `0x6819fc` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6819fc` | **PTRADD** | `(unique, 0x10000796, 8)` | `(unique, 0x1000049e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6819fc` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6819fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000079e, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x681a04` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 84 | `0x681a08` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x681a08` | **PTRADD** | `(unique, 0x100007ae, 8)` | `(unique, 0x100004ae, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x681a08` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x681a08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007b6, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x681a10` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 89 | `0x681a14` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x681a14` | **PTRADD** | `(unique, 0x100007c6, 8)` | `(unique, 0x100004be, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x681a14` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x681a14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007ce, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x681a1c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 94 | `0x681a20` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x681a20` | **PTRADD** | `(unique, 0x100007de, 8)` | `(unique, 0x100004ce, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x681a20` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x681a20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007e6, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x681a28` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 99 | `0x681a2c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x681a2c` | **PTRADD** | `(unique, 0x100007f6, 8)` | `(unique, 0x100004de, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x681a2c` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x681a2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007fe, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x681a34` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 104 | `0x681a3c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x681a3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004ee, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x681a40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 107 | `0x681a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8)` | Load value from memory address |
| 108 | `0x681a44` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x681a50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x681a54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x681a5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x681a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 113 | `0x681a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x681a68` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x681a68` | **PTRADD** | `(unique, 0x1000080e, 8)` | `(unique, 0x100004f6, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x681a68` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x681a68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000816, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x681a74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x681a78` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 120 | `0x681a80` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x681a88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 122 | `0x681a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x681a8c` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x681a8c` | **PTRADD** | `(unique, 0x10000826, 8)` | `(unique, 0x10000506, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x681a8c` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x681a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000082e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x681a98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 128 | `0x681a9c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 129 | `0x681aa4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x681aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 131 | `0x681ab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x681ab0` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x681ab0` | **PTRADD** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000516, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x681ab0` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x681ab0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x681abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 137 | `0x681ac0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 138 | `0x681ac8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x681ad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 140 | `0x681ad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x681ad4` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x681ad4` | **PTRADD** | `(unique, 0x10000856, 8)` | `(unique, 0x10000526, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x681ad4` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x681ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x681ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 146 | `0x681ae4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 147 | `0x681aec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x681af4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 149 | `0x681af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x681af8` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x681af8` | **PTRADD** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000536, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x681af8` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x681af8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000876, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x681b04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x681b08` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 156 | `0x681b10` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 157 | `0x681b18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 158 | `0x681b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x681b1c` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x681b1c` | **PTRADD** | `(unique, 0x10000886, 8)` | `(unique, 0x10000546, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x681b1c` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x681b1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000088e, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x681b28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 164 | `0x681b2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 165 | `0x681b34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x681b3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 167 | `0x681b40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x681b40` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x681b40` | **PTRADD** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000556, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x681b40` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x681b40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008a6, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x681b4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 173 | `0x681b50` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 174 | `0x681b58` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x681b5c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x681b60` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x681b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 178 | `0x681b68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 179 | `0x681b68` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x681b68` | **INT_ADD** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (register, 0x40d0, 8)` | Integer addition |
| 181 | `0x681b68` | **CAST** | `(unique, 0x10000926, 8)` | `(unique, 0x100008f6, 8)` | Type cast without changing bit representation |
| 182 | `0x681b68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000092e, 8)` | Type cast without changing bit representation |
| 183 | `0x681b74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 184 | `0x681b78` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 185 | `0x681b80` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 186 | `0x681b84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 187 | `0x681b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x681b8c` | **CBRANCH** | `` | `(ram, 0x681b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x681b90` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 190 | `0x681b94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x681b98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 192 | `0x681b9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x681b9c` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x681b9c` | **INT_ADD** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (register, 0x40d0, 8)` | Integer addition |
| 195 | `0x681b9c` | **CAST** | `(unique, 0x10000936, 8)` | `(unique, 0x10000906, 8)` | Type cast without changing bit representation |
| 196 | `0x681b9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000093e, 8)` | Type cast without changing bit representation |
| 197 | `0x681ba8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 198 | `0x681bac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 199 | `0x681bb4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x681bb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 201 | `0x681bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c, 8)` | Integer inequality comparison (!=) |
| 202 | `0x681bc0` | **CBRANCH** | `` | `(ram, 0x681b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x681bc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 204 | `0x681bc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x681bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xe, 8)` | Integer inequality comparison (!=) |
| 206 | `0x681bd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x681bd4` | **CBRANCH** | `` | `(ram, 0x681944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x681be4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100002e6, 8), (const, 0x1, 4)` | Direct function call |
| 209 | `0x681be4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0xcaba02, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x681bf4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100002ee, 8), (const, 0x1, 4)` | Direct function call |
| 211 | `0x681bf4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0xcaba03, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x681c04` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100002f6, 8), (const, 0x1, 4)` | Direct function call |
| 213 | `0x681c04` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0xcaba04, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x681c14` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100002fe, 8), (const, 0x1, 4)` | Direct function call |
| 215 | `0x681c14` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0xcaba05, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x681c24` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000306, 8), (const, 0x1, 4)` | Direct function call |
| 217 | `0x681c24` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0xcaba06, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x681c34` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000030e, 8), (const, 0x1, 4)` | Direct function call |
| 219 | `0x681c34` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0xcaba07, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x681c44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000316, 8), (const, 0x1, 4)` | Direct function call |
| 221 | `0x681c44` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0xcaba08, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x681c54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000031e, 8), (const, 0x1, 4)` | Direct function call |
| 223 | `0x681c54` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0xcaba09, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x681c64` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000326, 8), (const, 0x1, 4)` | Direct function call |
| 225 | `0x681c64` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0xcaba0a, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x681c74` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000032e, 8), (const, 0x1, 4)` | Direct function call |
| 227 | `0x681c74` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(const, 0x0, 8), (const, 0xcaba0b, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x681c84` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000336, 8), (const, 0x1, 4)` | Direct function call |
| 229 | `0x681c84` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0xcaba0c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x681c94` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000033e, 8), (const, 0x1, 4)` | Direct function call |
| 231 | `0x681c94` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(const, 0x0, 8), (const, 0xcaba0d, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x681ca4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000346, 8), (const, 0x1, 4)` | Direct function call |
| 233 | `0x681ca4` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0xcaba0e, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x681cb4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000034e, 8), (const, 0x1, 4)` | Direct function call |
| 235 | `0x681cb4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(const, 0x0, 8), (const, 0xcaba0f, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x681cc4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000356, 8), (const, 0x1, 4)` | Direct function call |
| 237 | `0x681cc4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0xcaba10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x681cd4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000035e, 8), (const, 0x1, 4)` | Direct function call |
| 239 | `0x681cd4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(const, 0x0, 8), (const, 0xcaba11, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x681ce4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000366, 8), (const, 0x1, 4)` | Direct function call |
| 241 | `0x681ce4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(const, 0x0, 8), (const, 0xcaba12, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x681cf4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000036e, 8), (const, 0x1, 4)` | Direct function call |
| 243 | `0x681cf4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(const, 0x0, 8), (const, 0xcaba13, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x681d04` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000376, 8), (const, 0x1, 4)` | Direct function call |
| 245 | `0x681d04` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(const, 0x0, 8), (const, 0xcaba14, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x681d14` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000037e, 8), (const, 0x1, 4)` | Direct function call |
| 247 | `0x681d14` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(const, 0x0, 8), (const, 0xcaba15, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x681d24` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000386, 8), (const, 0x1, 4)` | Direct function call |
| 249 | `0x681d24` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0xcaba16, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x681d34` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000038e, 8), (const, 0x1, 4)` | Direct function call |
| 251 | `0x681d34` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(const, 0x0, 8), (const, 0xcaba17, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x681d44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000396, 8), (const, 0x1, 4)` | Direct function call |
| 253 | `0x681d44` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(const, 0x0, 8), (const, 0xcaba18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x681d54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000039e, 8), (const, 0x1, 4)` | Direct function call |
| 255 | `0x681d54` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(const, 0x0, 8), (const, 0xcaba19, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x681d64` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100003a6, 8), (const, 0x1, 4)` | Direct function call |
| 257 | `0x681d64` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(const, 0x0, 8), (const, 0xcaba1a, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x681d74` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100003ae, 8), (const, 0x1, 4)` | Direct function call |
| 259 | `0x681d74` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(const, 0x0, 8), (const, 0xcaba1b, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x681d84` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100002d6, 8), (const, 0x1, 4)` | Direct function call |
| 261 | `0x681d84` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0xcaba00, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x681d94` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100002de, 8), (const, 0x1, 4)` | Direct function call |
| 263 | `0x681d94` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xcaba01, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x681db0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 265 | `0x681db0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 454 | 2144 | 1690 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 454 | 3161 | 2707 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 49 | 2144 | 2095 |
| paIVar4 | (unique, 0x23700, 8) | ? | — | 2145 | 3176 | 1031 |
| paIVar4 | (register, 0x40a8, 8) | ? | — | 2145 | 3176 | 1031 |
| paIVar4 | (register, 0x40a8, 8) | ? | — | 42 | 2145 | 2103 |
| paIVar5 | (unique, 0x23700, 8) | ? | — | 2146 | 3177 | 1031 |
| paIVar5 | (register, 0x40b0, 8) | ? | — | 2146 | 3177 | 1031 |
| paIVar5 | (register, 0x40b0, 8) | ? | — | 44 | 2146 | 2102 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 397 | 2149 | 1752 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 435 | 2147 | 1712 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 397 | 3173 | 2776 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 375 | 2149 | 1774 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 435 | 3175 | 2740 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 413 | 2147 | 1734 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 257 | 269 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 272 | 284 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 287 | 299 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 302 | 314 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 317 | 329 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 332 | 344 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 347 | 359 | 12 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 362 | 374 | 12 |
| puVar2 | (register, 0x4000, 8) | ? | — | 378 | 393 | 15 |
| puVar2 | (register, 0x4000, 8) | ? | — | 416 | 431 | 15 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x681944 | PTRADD@0x681944, PTRADD@0x681954, PTRADD@0x681960, PTRADD@0x68196c, PTRADD@0x681978, PT... |
| paIVar4 | (register, 0x40a8, 8) | 0x681944 | PTRSUB@0x681b68, PTRADD@0x681bc8 |
| paIVar5 | (register, 0x40b0, 8) | 0x681944 | PTRSUB@0x681b9c, PTRADD@0x681bd0 |
| lVar6 | (register, 0x40d0, 8) | 0x681b60 | INT_ADD@0x681b68, INT_ADD@0x681b84 |
| lVar6 | (register, 0x40d0, 8) | 0x681b94 | INT_ADD@0x681b9c, INT_ADD@0x681bb8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 105

## Decompiler AST

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x681904 | — |
| block_1 | BlockNode | B1 | 0x681944 | — |
| block_2 | BlockNode | B2 | 0x681b60 | — |
| block_3 | BlockNode | B3 | 0x681b90 | — |
| block_4 | BlockNode | B4 | 0x681b94 | — |
| block_5 | BlockNode | B5 | 0x681bc4 | — |
| block_6 | BlockNode | B6 | 0x681bd8 | — |
| stmt_0 | StmtNode | assignment | 0x68192c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xcabcf4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x681930 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68193c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x681944 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x681944 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x681944 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x681944 | 6 |
| expr_13 | ExprNode | (unique, 0x100003b6, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x681944 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x100003b6, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_16 | StmtNode | call | 0x681950 | 8 |
| expr_17 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4098, 8), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x681954 | 9 |
| expr_19 | ExprNode | (unique, 0x100003be, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x681954 | 10 |
| expr_21 | ExprNode | (unique, 0x10000646, 8) (unique, 0x100003be, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x681954 | 11 |
| expr_23 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x681954 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000064e, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68195c | 13 |
| expr_27 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x681960 | 14 |
| expr_29 | ExprNode | (unique, 0x100003ce, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x681960 | 15 |
| expr_31 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x100003ce, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x681960 | 16 |
| expr_33 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x681960 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000666, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | call | 0x681968 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68196c | 19 |
| expr_39 | ExprNode | (unique, 0x100003de, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x68196c | 20 |
| expr_41 | ExprNode | (unique, 0x10000676, 8) (unique, 0x100003de, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x68196c | 21 |
| expr_43 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x10000676, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x68196c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000067e, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | call | 0x681974 | 23 |
| expr_47 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x681978 | 24 |
| expr_49 | ExprNode | (unique, 0x100003ee, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x681978 | 25 |
| expr_51 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x100003ee, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x681978 | 26 |
| expr_53 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000068e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x681978 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000696, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | call | 0x681980 | 28 |
| expr_57 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x681984 | 29 |
| expr_59 | ExprNode | (unique, 0x100003fe, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x681984 | 30 |
| expr_61 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x100003fe, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x681984 | 31 |
| expr_63 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x100006a6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x681984 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ae, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | call | 0x68198c | 33 |
| expr_67 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x681990 | 34 |
| expr_69 | ExprNode | (unique, 0x1000040e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x681990 | 35 |
| expr_71 | ExprNode | (unique, 0x100006be, 8) (unique, 0x1000040e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x681990 | 36 |
| expr_73 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100006be, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x681990 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | call | 0x681998 | 38 |
| expr_77 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68199c | 39 |
| expr_79 | ExprNode | (unique, 0x1000041e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68199c | 40 |
| expr_81 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x1000041e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x68199c | 41 |
| expr_83 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x68199c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006de, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6819a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6819a8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000042e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6819a8 | 45 |
| expr_91 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x1000042e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x6819a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100006f6, 8) (unique, 0x100006ee, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6819a8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006f6, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6819b0 | 48 |
| expr_97 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6819b4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000043e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6819b4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000706, 8) (unique, 0x1000043e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x6819b4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x10000706, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6819b4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000070e, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6819bc | 53 |
| expr_107 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6819c0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000044e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6819c0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x1000044e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x6819c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000726, 8) (unique, 0x1000071e, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6819c0 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6819c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6819cc | 59 |
| expr_119 | ExprNode | (unique, 0x1000045e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6819cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000045e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x6819cc | 61 |
| expr_123 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x10000736, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6819cc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000073e, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6819d4 | 63 |
| expr_127 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6819d8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000046e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6819d8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x1000046e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x6819d8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000756, 8) (unique, 0x1000074e, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6819d8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6819e0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6819e4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000047e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6819e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000766, 8) (unique, 0x1000047e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x6819e4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x10000766, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6819e4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000076e, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6819ec | 73 |
| expr_147 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6819f0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000048e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6819f0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000077e, 8) (unique, 0x1000048e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x6819f0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000786, 8) (unique, 0x1000077e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6819f0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000786, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6819f8 | 78 |
| expr_157 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6819fc | 79 |
| expr_159 | ExprNode | (unique, 0x1000049e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6819fc | 80 |
| expr_161 | ExprNode | (unique, 0x10000796, 8) (unique, 0x1000049e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x6819fc | 81 |
| expr_163 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x10000796, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6819fc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000079e, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | call | 0x681a04 | 83 |
| expr_167 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x681a08 | 84 |
| expr_169 | ExprNode | (unique, 0x100004ae, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x681a08 | 85 |
| expr_171 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100004ae, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x681a08 | 86 |
| expr_173 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x100007ae, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x681a08 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007b6, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | call | 0x681a10 | 88 |
| expr_177 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x681a14 | 89 |
| expr_179 | ExprNode | (unique, 0x100004be, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x681a14 | 90 |
| expr_181 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100004be, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x681a14 | 91 |
| expr_183 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x100007c6, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x681a14 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007ce, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | call | 0x681a1c | 93 |
| expr_187 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x681a20 | 94 |
| expr_189 | ExprNode | (unique, 0x100004ce, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x681a20 | 95 |
| expr_191 | ExprNode | (unique, 0x100007de, 8) (unique, 0x100004ce, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x681a20 | 96 |
| expr_193 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100007de, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x681a20 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007e6, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | call | 0x681a28 | 98 |
| expr_197 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x681a2c | 99 |
| expr_199 | ExprNode | (unique, 0x100004de, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x681a2c | 100 |
| expr_201 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100004de, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x681a2c | 101 |
| expr_203 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x100007f6, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x681a2c | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007fe, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | call | 0x681a34 | 103 |
| expr_207 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x681a3c | 104 |
| expr_209 | ExprNode | (unique, 0x100004ee, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x681a3c | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004ee, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_212 | StmtNode | call | 0x681a40 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x681a44 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008b6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x681a44 | 108 |
| expr_217 | ExprNode | (unique, 0x100008b6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x681a50 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | call | 0x681a54 | 110 |
| expr_221 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | call | 0x681a5c | 111 |
| expr_223 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | call | 0x681a64 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x681a68 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x681a68 | 114 |
| expr_229 | ExprNode | (unique, 0x100004f6, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x681a68 | 115 |
| expr_231 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x100004f6, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x681a68 | 116 |
| expr_233 | ExprNode | (unique, 0x10000816, 8) (unique, 0x1000080e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x681a68 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000816, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x681a74 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | call | 0x681a78 | 119 |
| expr_239 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_240 | StmtNode | call | 0x681a80 | 120 |
| expr_241 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | call | 0x681a88 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x681a8c | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x681a8c | 123 |
| expr_247 | ExprNode | (unique, 0x10000506, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x681a8c | 124 |
| expr_249 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000506, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x681a8c | 125 |
| expr_251 | ExprNode | (unique, 0x1000082e, 8) (unique, 0x10000826, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x681a8c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000082e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x681a98 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | call | 0x681a9c | 128 |
| expr_257 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | call | 0x681aa4 | 129 |
| expr_259 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | call | 0x681aac | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x681ab0 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x681ab0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000516, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x681ab0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x10000516, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x681ab0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000846, 8) (unique, 0x1000083e, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x681ab0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000846, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x681abc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | call | 0x681ac0 | 137 |
| expr_275 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | call | 0x681ac8 | 138 |
| expr_277 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | call | 0x681ad0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x681ad4 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x681ad4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000526, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x681ad4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000856, 8) (unique, 0x10000526, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x681ad4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x10000856, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x681ad4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x681ae0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | call | 0x681ae4 | 146 |
| expr_293 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | call | 0x681aec | 147 |
| expr_295 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | call | 0x681af4 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x681af8 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x681af8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000536, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x681af8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x10000536, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x681af8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000876, 8) (unique, 0x1000086e, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x681af8 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000876, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x681b04 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | call | 0x681b08 | 155 |
| expr_311 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | call | 0x681b10 | 156 |
| expr_313 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | call | 0x681b18 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x681b1c | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x681b1c | 159 |
| expr_319 | ExprNode | (unique, 0x10000546, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x681b1c | 160 |
| expr_321 | ExprNode | (unique, 0x10000886, 8) (unique, 0x10000546, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x681b1c | 161 |
| expr_323 | ExprNode | (unique, 0x1000088e, 8) (unique, 0x10000886, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x681b1c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000088e, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | store | 0x681b28 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | call | 0x681b2c | 164 |
| expr_329 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | call | 0x681b34 | 165 |
| expr_331 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | call | 0x681b3c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x681b40 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x681b40 | 168 |
| expr_337 | ExprNode | (unique, 0x10000556, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x681b40 | 169 |
| expr_339 | ExprNode | (unique, 0x1000089e, 8) (unique, 0x10000556, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x681b40 | 170 |
| expr_341 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x1000089e, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x681b40 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a6, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | store | 0x681b4c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | call | 0x681b50 | 173 |
| expr_347 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | call | 0x681b58 | 174 |
| expr_349 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x681b5c | 175 |
| expr_351 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x681b60 | 176 |
| expr_353 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | call | 0x681b64 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x681b68 | 178 |
| expr_357 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x681b68 | 179 |
| expr_359 | ExprNode | (unique, 0x100008f6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x681b68 | 180 |
| expr_361 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x10000926, 8), (register, 0x40d0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x681b68 | 181 |
| expr_363 | ExprNode | (unique, 0x10000926, 8) (unique, 0x100008f6, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x681b68 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000092e, 8) | — | — |
| stmt_366 | StmtNode | store | 0x681b74 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_368 | StmtNode | call | 0x681b78 | 184 |
| expr_369 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_370 | StmtNode | call | 0x681b80 | 185 |
| expr_371 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x681b84 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x681b88 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x681b8c | 188 |
| expr_377 | ExprNode | None (ram, 0x681b60, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x681b90 | 189 |
| expr_379 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x681b94 | 190 |
| expr_381 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | call | 0x681b98 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x681b9c | 192 |
| expr_385 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x681b9c | 193 |
| expr_387 | ExprNode | (unique, 0x10000906, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x681b9c | 194 |
| expr_389 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x10000936, 8), (register, 0x40d0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x681b9c | 195 |
| expr_391 | ExprNode | (unique, 0x10000936, 8) (unique, 0x10000906, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x681b9c | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000093e, 8) | — | — |
| stmt_394 | StmtNode | store | 0x681ba8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_396 | StmtNode | call | 0x681bac | 198 |
| expr_397 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_398 | StmtNode | call | 0x681bb4 | 199 |
| expr_399 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x681bb8 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x681bbc | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3c, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x681bc0 | 202 |
| expr_405 | ExprNode | None (ram, 0x681b94, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x681bc4 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x681bc8 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x681bcc | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xe, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x681bd0 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x681bd4 | 207 |
| expr_415 | ExprNode | None (ram, 0x681944, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | call | 0x681be4 | 208 |
| expr_417 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100002e6, 8), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x681be4 | 209 |
| expr_419 | ExprNode | (unique, 0x100002e6, 8) (const, 0x0, 8), (const, 0xcaba02, 8) | — | — |
| stmt_420 | StmtNode | call | 0x681bf4 | 210 |
| expr_421 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100002ee, 8), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x681bf4 | 211 |
| expr_423 | ExprNode | (unique, 0x100002ee, 8) (const, 0x0, 8), (const, 0xcaba03, 8) | — | — |
| stmt_424 | StmtNode | call | 0x681c04 | 212 |
| expr_425 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100002f6, 8), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x681c04 | 213 |
| expr_427 | ExprNode | (unique, 0x100002f6, 8) (const, 0x0, 8), (const, 0xcaba04, 8) | — | — |
| stmt_428 | StmtNode | call | 0x681c14 | 214 |
| expr_429 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100002fe, 8), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x681c14 | 215 |
| expr_431 | ExprNode | (unique, 0x100002fe, 8) (const, 0x0, 8), (const, 0xcaba05, 8) | — | — |
| stmt_432 | StmtNode | call | 0x681c24 | 216 |
| expr_433 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000306, 8), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x681c24 | 217 |
| expr_435 | ExprNode | (unique, 0x10000306, 8) (const, 0x0, 8), (const, 0xcaba06, 8) | — | — |
| stmt_436 | StmtNode | call | 0x681c34 | 218 |
| expr_437 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000030e, 8), (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x681c34 | 219 |
| expr_439 | ExprNode | (unique, 0x1000030e, 8) (const, 0x0, 8), (const, 0xcaba07, 8) | — | — |
| stmt_440 | StmtNode | call | 0x681c44 | 220 |
| expr_441 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000316, 8), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x681c44 | 221 |
| expr_443 | ExprNode | (unique, 0x10000316, 8) (const, 0x0, 8), (const, 0xcaba08, 8) | — | — |
| stmt_444 | StmtNode | call | 0x681c54 | 222 |
| expr_445 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000031e, 8), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x681c54 | 223 |
| expr_447 | ExprNode | (unique, 0x1000031e, 8) (const, 0x0, 8), (const, 0xcaba09, 8) | — | — |
| stmt_448 | StmtNode | call | 0x681c64 | 224 |
| expr_449 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000326, 8), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x681c64 | 225 |
| expr_451 | ExprNode | (unique, 0x10000326, 8) (const, 0x0, 8), (const, 0xcaba0a, 8) | — | — |
| stmt_452 | StmtNode | call | 0x681c74 | 226 |
| expr_453 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000032e, 8), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x681c74 | 227 |
| expr_455 | ExprNode | (unique, 0x1000032e, 8) (const, 0x0, 8), (const, 0xcaba0b, 8) | — | — |
| stmt_456 | StmtNode | call | 0x681c84 | 228 |
| expr_457 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000336, 8), (const, 0x1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x681c84 | 229 |
| expr_459 | ExprNode | (unique, 0x10000336, 8) (const, 0x0, 8), (const, 0xcaba0c, 8) | — | — |
| stmt_460 | StmtNode | call | 0x681c94 | 230 |
| expr_461 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000033e, 8), (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x681c94 | 231 |
| expr_463 | ExprNode | (unique, 0x1000033e, 8) (const, 0x0, 8), (const, 0xcaba0d, 8) | — | — |
| stmt_464 | StmtNode | call | 0x681ca4 | 232 |
| expr_465 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000346, 8), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x681ca4 | 233 |
| expr_467 | ExprNode | (unique, 0x10000346, 8) (const, 0x0, 8), (const, 0xcaba0e, 8) | — | — |
| stmt_468 | StmtNode | call | 0x681cb4 | 234 |
| expr_469 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000034e, 8), (const, 0x1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x681cb4 | 235 |
| expr_471 | ExprNode | (unique, 0x1000034e, 8) (const, 0x0, 8), (const, 0xcaba0f, 8) | — | — |
| stmt_472 | StmtNode | call | 0x681cc4 | 236 |
| expr_473 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000356, 8), (const, 0x1, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x681cc4 | 237 |
| expr_475 | ExprNode | (unique, 0x10000356, 8) (const, 0x0, 8), (const, 0xcaba10, 8) | — | — |
| stmt_476 | StmtNode | call | 0x681cd4 | 238 |
| expr_477 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000035e, 8), (const, 0x1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x681cd4 | 239 |
| expr_479 | ExprNode | (unique, 0x1000035e, 8) (const, 0x0, 8), (const, 0xcaba11, 8) | — | — |
| stmt_480 | StmtNode | call | 0x681ce4 | 240 |
| expr_481 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000366, 8), (const, 0x1, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x681ce4 | 241 |
| expr_483 | ExprNode | (unique, 0x10000366, 8) (const, 0x0, 8), (const, 0xcaba12, 8) | — | — |
| stmt_484 | StmtNode | call | 0x681cf4 | 242 |
| expr_485 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000036e, 8), (const, 0x1, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x681cf4 | 243 |
| expr_487 | ExprNode | (unique, 0x1000036e, 8) (const, 0x0, 8), (const, 0xcaba13, 8) | — | — |
| stmt_488 | StmtNode | call | 0x681d04 | 244 |
| expr_489 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000376, 8), (const, 0x1, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x681d04 | 245 |
| expr_491 | ExprNode | (unique, 0x10000376, 8) (const, 0x0, 8), (const, 0xcaba14, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68192c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcabcf4, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xcabcf4, 8) | inferred |
| 1 | 0x681930 | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 2 | 0x68193c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x681944 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x681944 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x681944 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x681944 | (unique, 0x100003b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003b6, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 7 | 0x681944 | (register, 0x4098, 8) = ptradd((unique, 0x100003b6, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (register, 0x4098, 8) | (unique, 0x100003b6, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 8 | 0x681950 | (ram, 0x32eaa0, 8)((register, 0x4098, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4098, 8), (const, 0x1, 4) | inferred |
| 9 | 0x681954 | (unique, 0x100003be, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003be, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 10 | 0x681954 | (unique, 0x10000646, 8) = ptradd((unique, 0x100003be, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000646, 8) | (unique, 0x100003be, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 11 | 0x681954 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 12 | 0x681954 | (unique, 0x23700, 8) = ptradd((unique, 0x1000064e, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000064e, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x68195c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 14 | 0x681960 | (unique, 0x100003ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003ce, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 15 | 0x681960 | (unique, 0x1000065e, 8) = ptradd((unique, 0x100003ce, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000065e, 8) | (unique, 0x100003ce, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 16 | 0x681960 | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x681960 | (unique, 0x23700, 8) = ptradd((unique, 0x10000666, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000666, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 18 | 0x681968 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 19 | 0x68196c | (unique, 0x100003de, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003de, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 20 | 0x68196c | (unique, 0x10000676, 8) = ptradd((unique, 0x100003de, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000676, 8) | (unique, 0x100003de, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 21 | 0x68196c | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 22 | 0x68196c | (unique, 0x23700, 8) = ptradd((unique, 0x1000067e, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067e, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 23 | 0x681974 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 24 | 0x681978 | (unique, 0x100003ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003ee, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 25 | 0x681978 | (unique, 0x1000068e, 8) = ptradd((unique, 0x100003ee, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000068e, 8) | (unique, 0x100003ee, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 26 | 0x681978 | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x681978 | (unique, 0x23700, 8) = ptradd((unique, 0x10000696, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000696, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 28 | 0x681980 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 29 | 0x681984 | (unique, 0x100003fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100003fe, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 30 | 0x681984 | (unique, 0x100006a6, 8) = ptradd((unique, 0x100003fe, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100003fe, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 31 | 0x681984 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x681984 | (unique, 0x23700, 8) = ptradd((unique, 0x100006ae, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ae, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 33 | 0x68198c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 34 | 0x681990 | (unique, 0x1000040e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000040e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 35 | 0x681990 | (unique, 0x100006be, 8) = ptradd((unique, 0x1000040e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100006be, 8) | (unique, 0x1000040e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 36 | 0x681990 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 37 | 0x681990 | (unique, 0x23700, 8) = ptradd((unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 38 | 0x681998 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 39 | 0x68199c | (unique, 0x1000041e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000041e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 40 | 0x68199c | (unique, 0x100006d6, 8) = ptradd((unique, 0x1000041e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100006d6, 8) | (unique, 0x1000041e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 41 | 0x68199c | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x68199c | (unique, 0x23700, 8) = ptradd((unique, 0x100006de, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006de, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 43 | 0x6819a4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 44 | 0x6819a8 | (unique, 0x1000042e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000042e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 45 | 0x6819a8 | (unique, 0x100006ee, 8) = ptradd((unique, 0x1000042e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100006ee, 8) | (unique, 0x1000042e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 46 | 0x6819a8 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6819a8 | (unique, 0x23700, 8) = ptradd((unique, 0x100006f6, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006f6, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x6819b0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 49 | 0x6819b4 | (unique, 0x1000043e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000043e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 50 | 0x6819b4 | (unique, 0x10000706, 8) = ptradd((unique, 0x1000043e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000706, 8) | (unique, 0x1000043e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 51 | 0x6819b4 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6819b4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000070e, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070e, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6819bc | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x6819c0 | (unique, 0x1000044e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000044e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 55 | 0x6819c0 | (unique, 0x1000071e, 8) = ptradd((unique, 0x1000044e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000044e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 56 | 0x6819c0 | (unique, 0x10000726, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6819c0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6819c8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 59 | 0x6819cc | (unique, 0x1000045e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000045e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 60 | 0x6819cc | (unique, 0x10000736, 8) = ptradd((unique, 0x1000045e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000736, 8) | (unique, 0x1000045e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 61 | 0x6819cc | (unique, 0x1000073e, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6819cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000073e, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000073e, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 63 | 0x6819d4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 64 | 0x6819d8 | (unique, 0x1000046e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000046e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 65 | 0x6819d8 | (unique, 0x1000074e, 8) = ptradd((unique, 0x1000046e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000074e, 8) | (unique, 0x1000046e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 66 | 0x6819d8 | (unique, 0x10000756, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6819d8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6819e0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 69 | 0x6819e4 | (unique, 0x1000047e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000047e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 70 | 0x6819e4 | (unique, 0x10000766, 8) = ptradd((unique, 0x1000047e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000766, 8) | (unique, 0x1000047e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 71 | 0x6819e4 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000766, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6819e4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000076e, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000076e, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 73 | 0x6819ec | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 74 | 0x6819f0 | (unique, 0x1000048e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000048e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 75 | 0x6819f0 | (unique, 0x1000077e, 8) = ptradd((unique, 0x1000048e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000077e, 8) | (unique, 0x1000048e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 76 | 0x6819f0 | (unique, 0x10000786, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x1000077e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6819f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000786, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000786, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 78 | 0x6819f8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 79 | 0x6819fc | (unique, 0x1000049e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000049e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 80 | 0x6819fc | (unique, 0x10000796, 8) = ptradd((unique, 0x1000049e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000796, 8) | (unique, 0x1000049e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 81 | 0x6819fc | (unique, 0x1000079e, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000796, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6819fc | (unique, 0x23700, 8) = ptradd((unique, 0x1000079e, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079e, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 83 | 0x681a04 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 84 | 0x681a08 | (unique, 0x100004ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100004ae, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 85 | 0x681a08 | (unique, 0x100007ae, 8) = ptradd((unique, 0x100004ae, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100004ae, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 86 | 0x681a08 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 87 | 0x681a08 | (unique, 0x23700, 8) = ptradd((unique, 0x100007b6, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b6, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 88 | 0x681a10 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 89 | 0x681a14 | (unique, 0x100004be, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100004be, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 90 | 0x681a14 | (unique, 0x100007c6, 8) = ptradd((unique, 0x100004be, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100004be, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 91 | 0x681a14 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100007c6, 8), (const, 0x0, 8) | inferred |
| 92 | 0x681a14 | (unique, 0x23700, 8) = ptradd((unique, 0x100007ce, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ce, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 93 | 0x681a1c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 94 | 0x681a20 | (unique, 0x100004ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100004ce, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 95 | 0x681a20 | (unique, 0x100007de, 8) = ptradd((unique, 0x100004ce, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007de, 8) | (unique, 0x100004ce, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 96 | 0x681a20 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100007de, 8), (const, 0x0, 8) | inferred |
| 97 | 0x681a20 | (unique, 0x23700, 8) = ptradd((unique, 0x100007e6, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007e6, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 98 | 0x681a28 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 99 | 0x681a2c | (unique, 0x100004de, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100004de, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 100 | 0x681a2c | (unique, 0x100007f6, 8) = ptradd((unique, 0x100004de, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100004de, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 101 | 0x681a2c | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 102 | 0x681a2c | (unique, 0x23700, 8) = ptradd((unique, 0x100007fe, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fe, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 103 | 0x681a34 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 104 | 0x681a3c | (unique, 0x100004ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004ee, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 105 | 0x681a3c | (unique, 0x24100, 8) = ptradd((unique, 0x100004ee, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100004ee, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 106 | 0x681a40 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 107 | 0x681a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b6, 8) | exact |
| 108 | 0x681a44 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 109 | 0x681a50 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x681a54 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 111 | 0x681a5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x681a64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 113 | 0x681a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x681a68 | (unique, 0x100004f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100004f6, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 115 | 0x681a68 | (unique, 0x1000080e, 8) = ptradd((unique, 0x100004f6, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000080e, 8) | (unique, 0x100004f6, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 116 | 0x681a68 | (unique, 0x10000816, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x1000080e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x681a68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000816, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000816, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 118 | 0x681a74 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x681a78 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 120 | 0x681a80 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x681a88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 122 | 0x681a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x681a8c | (unique, 0x10000506, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000506, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 124 | 0x681a8c | (unique, 0x10000826, 8) = ptradd((unique, 0x10000506, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000506, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 125 | 0x681a8c | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x0, 8) | inferred |
| 126 | 0x681a8c | (unique, 0xc000, 8) = ptradd((unique, 0x1000082e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 127 | 0x681a98 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 128 | 0x681a9c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 129 | 0x681aa4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x681aac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 131 | 0x681ab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x681ab0 | (unique, 0x10000516, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000516, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 133 | 0x681ab0 | (unique, 0x1000083e, 8) = ptradd((unique, 0x10000516, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000516, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 134 | 0x681ab0 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 135 | 0x681ab0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000846, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000846, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 136 | 0x681abc | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 137 | 0x681ac0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 138 | 0x681ac8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x681ad0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 140 | 0x681ad4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x681ad4 | (unique, 0x10000526, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000526, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 142 | 0x681ad4 | (unique, 0x10000856, 8) = ptradd((unique, 0x10000526, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000856, 8) | (unique, 0x10000526, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 143 | 0x681ad4 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 144 | 0x681ad4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 145 | 0x681ae0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 146 | 0x681ae4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 147 | 0x681aec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x681af4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 149 | 0x681af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x681af8 | (unique, 0x10000536, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000536, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 151 | 0x681af8 | (unique, 0x1000086e, 8) = ptradd((unique, 0x10000536, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000536, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 152 | 0x681af8 | (unique, 0x10000876, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x1000086e, 8), (const, 0x0, 8) | inferred |
| 153 | 0x681af8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000876, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000876, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 154 | 0x681b04 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x681b08 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 156 | 0x681b10 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x681b18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 158 | 0x681b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x681b1c | (unique, 0x10000546, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000546, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 160 | 0x681b1c | (unique, 0x10000886, 8) = ptradd((unique, 0x10000546, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000886, 8) | (unique, 0x10000546, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 161 | 0x681b1c | (unique, 0x1000088e, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x10000886, 8), (const, 0x0, 8) | inferred |
| 162 | 0x681b1c | (unique, 0xc000, 8) = ptradd((unique, 0x1000088e, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000088e, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 163 | 0x681b28 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 164 | 0x681b2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 165 | 0x681b34 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x681b3c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 167 | 0x681b40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x681b40 | (unique, 0x10000556, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000556, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 169 | 0x681b40 | (unique, 0x1000089e, 8) = ptradd((unique, 0x10000556, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000089e, 8) | (unique, 0x10000556, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 170 | 0x681b40 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000089e, 8), (const, 0x0, 8) | inferred |
| 171 | 0x681b40 | (unique, 0xc000, 8) = ptradd((unique, 0x100008a6, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a6, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 172 | 0x681b4c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 173 | 0x681b50 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 174 | 0x681b58 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x681b5c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x681b60 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x681b64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 178 | 0x681b68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 179 | 0x681b68 | (unique, 0x100008f6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x681b68 | (unique, 0x1000092e, 8) = (unique, 0x10000926, 8) + (register, 0x40d0, 8) | (unique, 0x1000092e, 8) | (unique, 0x10000926, 8), (register, 0x40d0, 8) | exact |
| 181 | 0x681b68 | (unique, 0x10000926, 8) = cast((unique, 0x100008f6, 8)) | (unique, 0x10000926, 8) | (unique, 0x100008f6, 8) | inferred |
| 182 | 0x681b68 | (unique, 0xe300, 8) = cast((unique, 0x1000092e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000092e, 8) | inferred |
| 183 | 0x681b74 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 184 | 0x681b78 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 185 | 0x681b80 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x681b84 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | exact |
| 187 | 0x681b88 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa0, 8) | inferred |
| 188 | 0x681b8c | if ((register, 0x108, 1)) goto (ram, 0x681b60, 1) |  | (ram, 0x681b60, 1), (register, 0x108, 1) | inferred |
| 189 | 0x681b90 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 190 | 0x681b94 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x681b98 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 192 | 0x681b9c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x681b9c | (unique, 0x10000906, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 194 | 0x681b9c | (unique, 0x1000093e, 8) = (unique, 0x10000936, 8) + (register, 0x40d0, 8) | (unique, 0x1000093e, 8) | (unique, 0x10000936, 8), (register, 0x40d0, 8) | exact |
| 195 | 0x681b9c | (unique, 0x10000936, 8) = cast((unique, 0x10000906, 8)) | (unique, 0x10000936, 8) | (unique, 0x10000906, 8) | inferred |
| 196 | 0x681b9c | (unique, 0xe300, 8) = cast((unique, 0x1000093e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000093e, 8) | inferred |
| 197 | 0x681ba8 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 198 | 0x681bac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 199 | 0x681bb4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x681bb8 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | exact |
| 201 | 0x681bbc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c, 8) | inferred |
| 202 | 0x681bc0 | if ((register, 0x108, 1)) goto (ram, 0x681b94, 1) |  | (ram, 0x681b94, 1), (register, 0x108, 1) | inferred |
| 203 | 0x681bc4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 204 | 0x681bc8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xa0, 8) | inferred |
| 205 | 0x681bcc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xe, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xe, 8) | inferred |
| 206 | 0x681bd0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8) | inferred |
| 207 | 0x681bd4 | if ((register, 0x108, 1)) goto (ram, 0x681944, 1) |  | (ram, 0x681944, 1), (register, 0x108, 1) | inferred |
| 208 | 0x681be4 | (ram, 0x32eaa0, 8)((unique, 0x100002e6, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100002e6, 8), (const, 0x1, 4) | inferred |
| 209 | 0x681be4 | (unique, 0x100002e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba02, 8)) | (unique, 0x100002e6, 8) | (const, 0x0, 8), (const, 0xcaba02, 8) | inferred |
| 210 | 0x681bf4 | (ram, 0x32eaa0, 8)((unique, 0x100002ee, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100002ee, 8), (const, 0x1, 4) | inferred |
| 211 | 0x681bf4 | (unique, 0x100002ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba03, 8)) | (unique, 0x100002ee, 8) | (const, 0x0, 8), (const, 0xcaba03, 8) | inferred |
| 212 | 0x681c04 | (ram, 0x32eaa0, 8)((unique, 0x100002f6, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100002f6, 8), (const, 0x1, 4) | inferred |
| 213 | 0x681c04 | (unique, 0x100002f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba04, 8)) | (unique, 0x100002f6, 8) | (const, 0x0, 8), (const, 0xcaba04, 8) | inferred |
| 214 | 0x681c14 | (ram, 0x32eaa0, 8)((unique, 0x100002fe, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100002fe, 8), (const, 0x1, 4) | inferred |
| 215 | 0x681c14 | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba05, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0xcaba05, 8) | inferred |
| 216 | 0x681c24 | (ram, 0x32eaa0, 8)((unique, 0x10000306, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000306, 8), (const, 0x1, 4) | inferred |
| 217 | 0x681c24 | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba06, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0xcaba06, 8) | inferred |
| 218 | 0x681c34 | (ram, 0x32eaa0, 8)((unique, 0x1000030e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000030e, 8), (const, 0x1, 4) | inferred |
| 219 | 0x681c34 | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba07, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0xcaba07, 8) | inferred |
| 220 | 0x681c44 | (ram, 0x32eaa0, 8)((unique, 0x10000316, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000316, 8), (const, 0x1, 4) | inferred |
| 221 | 0x681c44 | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba08, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0xcaba08, 8) | inferred |
| 222 | 0x681c54 | (ram, 0x32eaa0, 8)((unique, 0x1000031e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000031e, 8), (const, 0x1, 4) | inferred |
| 223 | 0x681c54 | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba09, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0xcaba09, 8) | inferred |
| 224 | 0x681c64 | (ram, 0x32eaa0, 8)((unique, 0x10000326, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000326, 8), (const, 0x1, 4) | inferred |
| 225 | 0x681c64 | (unique, 0x10000326, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0a, 8)) | (unique, 0x10000326, 8) | (const, 0x0, 8), (const, 0xcaba0a, 8) | inferred |
| 226 | 0x681c74 | (ram, 0x32eaa0, 8)((unique, 0x1000032e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000032e, 8), (const, 0x1, 4) | inferred |
| 227 | 0x681c74 | (unique, 0x1000032e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0b, 8)) | (unique, 0x1000032e, 8) | (const, 0x0, 8), (const, 0xcaba0b, 8) | inferred |
| 228 | 0x681c84 | (ram, 0x32eaa0, 8)((unique, 0x10000336, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000336, 8), (const, 0x1, 4) | inferred |
| 229 | 0x681c84 | (unique, 0x10000336, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0c, 8)) | (unique, 0x10000336, 8) | (const, 0x0, 8), (const, 0xcaba0c, 8) | inferred |
| 230 | 0x681c94 | (ram, 0x32eaa0, 8)((unique, 0x1000033e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000033e, 8), (const, 0x1, 4) | inferred |
| 231 | 0x681c94 | (unique, 0x1000033e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0d, 8)) | (unique, 0x1000033e, 8) | (const, 0x0, 8), (const, 0xcaba0d, 8) | inferred |
| 232 | 0x681ca4 | (ram, 0x32eaa0, 8)((unique, 0x10000346, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000346, 8), (const, 0x1, 4) | inferred |
| 233 | 0x681ca4 | (unique, 0x10000346, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0e, 8)) | (unique, 0x10000346, 8) | (const, 0x0, 8), (const, 0xcaba0e, 8) | inferred |
| 234 | 0x681cb4 | (ram, 0x32eaa0, 8)((unique, 0x1000034e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000034e, 8), (const, 0x1, 4) | inferred |
| 235 | 0x681cb4 | (unique, 0x1000034e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba0f, 8)) | (unique, 0x1000034e, 8) | (const, 0x0, 8), (const, 0xcaba0f, 8) | inferred |
| 236 | 0x681cc4 | (ram, 0x32eaa0, 8)((unique, 0x10000356, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000356, 8), (const, 0x1, 4) | inferred |
| 237 | 0x681cc4 | (unique, 0x10000356, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba10, 8)) | (unique, 0x10000356, 8) | (const, 0x0, 8), (const, 0xcaba10, 8) | inferred |
| 238 | 0x681cd4 | (ram, 0x32eaa0, 8)((unique, 0x1000035e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000035e, 8), (const, 0x1, 4) | inferred |
| 239 | 0x681cd4 | (unique, 0x1000035e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba11, 8)) | (unique, 0x1000035e, 8) | (const, 0x0, 8), (const, 0xcaba11, 8) | inferred |
| 240 | 0x681ce4 | (ram, 0x32eaa0, 8)((unique, 0x10000366, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000366, 8), (const, 0x1, 4) | inferred |
| 241 | 0x681ce4 | (unique, 0x10000366, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba12, 8)) | (unique, 0x10000366, 8) | (const, 0x0, 8), (const, 0xcaba12, 8) | inferred |
| 242 | 0x681cf4 | (ram, 0x32eaa0, 8)((unique, 0x1000036e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000036e, 8), (const, 0x1, 4) | inferred |
| 243 | 0x681cf4 | (unique, 0x1000036e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba13, 8)) | (unique, 0x1000036e, 8) | (const, 0x0, 8), (const, 0xcaba13, 8) | inferred |
| 244 | 0x681d04 | (ram, 0x32eaa0, 8)((unique, 0x10000376, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000376, 8), (const, 0x1, 4) | inferred |
| 245 | 0x681d04 | (unique, 0x10000376, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba14, 8)) | (unique, 0x10000376, 8) | (const, 0x0, 8), (const, 0xcaba14, 8) | inferred |
| 246 | 0x681d14 | (ram, 0x32eaa0, 8)((unique, 0x1000037e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000037e, 8), (const, 0x1, 4) | inferred |
| 247 | 0x681d14 | (unique, 0x1000037e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba15, 8)) | (unique, 0x1000037e, 8) | (const, 0x0, 8), (const, 0xcaba15, 8) | inferred |
| 248 | 0x681d24 | (ram, 0x32eaa0, 8)((unique, 0x10000386, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000386, 8), (const, 0x1, 4) | inferred |
| 249 | 0x681d24 | (unique, 0x10000386, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba16, 8)) | (unique, 0x10000386, 8) | (const, 0x0, 8), (const, 0xcaba16, 8) | inferred |
| 250 | 0x681d34 | (ram, 0x32eaa0, 8)((unique, 0x1000038e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000038e, 8), (const, 0x1, 4) | inferred |
| 251 | 0x681d34 | (unique, 0x1000038e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba17, 8)) | (unique, 0x1000038e, 8) | (const, 0x0, 8), (const, 0xcaba17, 8) | inferred |
| 252 | 0x681d44 | (ram, 0x32eaa0, 8)((unique, 0x10000396, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000396, 8), (const, 0x1, 4) | inferred |
| 253 | 0x681d44 | (unique, 0x10000396, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba18, 8)) | (unique, 0x10000396, 8) | (const, 0x0, 8), (const, 0xcaba18, 8) | inferred |
| 254 | 0x681d54 | (ram, 0x32eaa0, 8)((unique, 0x1000039e, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000039e, 8), (const, 0x1, 4) | inferred |
| 255 | 0x681d54 | (unique, 0x1000039e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba19, 8)) | (unique, 0x1000039e, 8) | (const, 0x0, 8), (const, 0xcaba19, 8) | inferred |
| 256 | 0x681d64 | (ram, 0x32eaa0, 8)((unique, 0x100003a6, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100003a6, 8), (const, 0x1, 4) | inferred |
| 257 | 0x681d64 | (unique, 0x100003a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1a, 8)) | (unique, 0x100003a6, 8) | (const, 0x0, 8), (const, 0xcaba1a, 8) | inferred |
| 258 | 0x681d74 | (ram, 0x32eaa0, 8)((unique, 0x100003ae, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100003ae, 8), (const, 0x1, 4) | inferred |
| 259 | 0x681d74 | (unique, 0x100003ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1b, 8)) | (unique, 0x100003ae, 8) | (const, 0x0, 8), (const, 0xcaba1b, 8) | inferred |
| 260 | 0x681d84 | (ram, 0x32eaa0, 8)((unique, 0x100002d6, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100002d6, 8), (const, 0x1, 4) | inferred |
| 261 | 0x681d84 | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba00, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0xcaba00, 8) | inferred |
| 262 | 0x681d94 | (ram, 0x32eaa0, 8)((unique, 0x100002de, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100002de, 8), (const, 0x1, 4) | inferred |
| 263 | 0x681d94 | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba01, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0xcaba01, 8) | inferred |
| 264 | 0x681db0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 265 | 0x681db0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x681904\n0x681940"]
    BB1["Block 1\n0x681944\n0x681b5c"]
    BB2["Block 2\n0x681b60\n0x681b8c"]
    BB3["Block 3\n0x681b90\n0x681b90"]
    BB4["Block 4\n0x681b94\n0x681bc0"]
    BB5["Block 5\n0x681bc4\n0x681bd4"]
    BB6["Block 6\n0x681bd8\n0x681db0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681904 | 0x681940 | 0 | 1 |
| 1 | 0x681944 | 0x681b5c | 2 | 1 |
| 2 | 0x681b60 | 0x681b8c | 2 | 2 |
| 3 | 0x681b90 | 0x681b90 | 1 | 1 |
| 4 | 0x681b94 | 0x681bc0 | 2 | 2 |
| 5 | 0x681bc4 | 0x681bd4 | 1 | 2 |
| 6 | 0x681bd8 | 0x681db0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x681904\n0x681943"]
    BB1["Block 1\n0x681944\n0x681b5f"]
    BB2["Block 2\n0x681b60\n0x681b8f"]
    BB3["Block 3\n0x681b90\n0x681b93"]
    BB4["Block 4\n0x681b94\n0x681bc3"]
    BB5["Block 5\n0x681bc4\n0x681bd7"]
    BB6["Block 6\n0x681bd8\n0x681db3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x681904 | 0x681943 | 16 |
| 1 | 0x681944 | 0x681b5f | 135 |
| 2 | 0x681b60 | 0x681b8f | 12 |
| 3 | 0x681b90 | 0x681b93 | 1 |
| 4 | 0x681b94 | 0x681bc3 | 12 |
| 5 | 0x681bc4 | 0x681bd7 | 5 |
| 6 | 0x681bd8 | 0x681db3 | 119 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CAERadioTrackManager` | `0x323c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681950` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68195c` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681968` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681974` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681980` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68198c` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681998` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819a4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819b0` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819bc` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819c8` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819d4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819e0` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819ec` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6819f8` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a04` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a10` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a1c` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a28` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a34` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681a40` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a54` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681a5c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681a64` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a78` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681a80` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681a88` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681a9c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681aa4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681aac` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681ac0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681ac8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681ad0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681ae4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681aec` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681af4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681b08` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681b10` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681b18` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681b2c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681b34` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681b3c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681b50` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681b58` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681b64` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681b78` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681b80` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681b98` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681bac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681bb4` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681be4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681bf4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c04` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c14` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c24` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c34` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c44` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c54` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c64` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c74` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c84` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681c94` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681ca4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681cb4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681cc4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681cd4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681ce4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681cf4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d04` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d14` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d24` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d34` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d44` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d54` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d64` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d74` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d84` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681d94` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ec8` | — | — | DATA | No | Yes |
| `0x323c3c` | CAERadioTrackManager::Save | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x87c298` | — | — | INDIRECTION | No | Yes |
| `0x8dfe20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAERadioTrackManager::Save | CAERadioTrackManager | WRITE | Yes | Yes |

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

