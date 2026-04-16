# Function: `Save`

> **Qualified Name:** `CStats::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680720` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x680720` .. `0x68088f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3891
DWARF DIE: cf6f11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680720
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: PopulateFavoriteRadioStationList @ 0x3294d0 | CStats
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: Int32 * | Int32
 * TYPE: void * | void
 */

/* savegame_overlay.cpp:3891
   DWARF DIE: cf6f11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStats::Save(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  Int32 *pData;
  long lVar8;
  float amount;
  
  amount = GetStatValue(0xb0);
  IncrementStat(0xb1,amount);
  SetStatValue(0xb0,0.0);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pvVar7 = malloc(0x148);
  memcpy(pvVar7,StatTypesFloat,0x148);
  CGenericGameStorage::_SaveDataToWorkBuffer(pvVar7,0x148);
  free(pvVar7);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pvVar7 = malloc(0x37c);
  memcpy(pvVar7,StatTypesInt,0x37c);
  CGenericGameStorage::_SaveDataToWorkBuffer(pvVar7,0x37c);
  free(pvVar7);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pvVar7 = malloc(0x80);
  memcpy(pvVar7,PedsKilledOfThisType,0x80);
  CGenericGameStorage::_SaveDataToWorkBuffer(pvVar7,0x80);
  free(pvVar7);
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(LastMissionPassedName,8);
  PopulateFavoriteRadioStationList();
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(0x38);
  uVar6 = FavoriteRadioStationList._40_8_;
  uVar5 = FavoriteRadioStationList._32_8_;
  uVar4 = FavoriteRadioStationList._24_8_;
  uVar3 = FavoriteRadioStationList._16_8_;
  uVar2 = FavoriteRadioStationList._8_8_;
  uVar1 = FavoriteRadioStationList._0_8_;
  *(undefined8 *)(pData + 0xc) = FavoriteRadioStationList._48_8_;
  *(undefined8 *)(pData + 6) = uVar4;
  *(undefined8 *)(pData + 4) = uVar3;
  *(undefined8 *)(pData + 10) = uVar6;
  *(undefined8 *)(pData + 8) = uVar5;
  *(undefined8 *)(pData + 2) = uVar2;
  *(undefined8 *)pData = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x38);
  free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pvVar7 = malloc(400);
  memcpy(pvVar7,TimesMissionAttempted,400);
  CGenericGameStorage::_SaveDataToWorkBuffer(pvVar7,400);
  free(pvVar7);
  lVar8 = 0;
  do {
                    /* Begin: lexical_block_6
                       Unresolved local var: uint32 c@[???]
                       Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
    CGenericGameStorage::_SaveDataToWorkBuffer(StatMessage[0].TextLabel + lVar8 + -6,1);
    lVar8 = lVar8 + 0x10;
  } while (lVar8 != 0x800);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680730` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb0, 2)` | Direct function call |
| 1 | `0x680730` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x680730` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x680730` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x680730` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x680730` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x680730` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x680730` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x680738` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xb1, 2), (register, 0x5000, 4)` | Direct function call |
| 9 | `0x680738` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x680738` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x680738` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x680738` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x680738` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x680738` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x680738` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x680744` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xb0, 2), (const, 0x0, 4)` | Direct function call |
| 17 | `0x680744` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x680744` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x680744` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x680744` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x680744` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x680744` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x680744` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68074c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x148, 8)` | Direct function call |
| 25 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68074c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x680760` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000125, 8), (...` | Direct function call |
| 33 | `0x680760` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x680760` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x680760` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x680760` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x680760` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x680760` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x680760` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x680760` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68076c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x148, 4)` | Direct function call |
| 42 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68076c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x680774` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x680774` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x680774` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x680774` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x680774` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x680774` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x680774` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x680774` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68077c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x37c, 8)` | Direct function call |
| 58 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68077c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x680790` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8), (...` | Direct function call |
| 66 | `0x680790` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x680790` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x680790` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x680790` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x680790` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x680790` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x680790` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x680790` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x68079c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x37c, 4)` | Direct function call |
| 75 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68079c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6807a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6807a4` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6807ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x80, 8)` | Direct function call |
| 91 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6807ac` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6807c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000135, 8), (...` | Direct function call |
| 99 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6807c0` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6807c0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xcd5e10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6807cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x80, 4)` | Direct function call |
| 108 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6807cc` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6807d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6807d4` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6807e4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000145, 8), (const, 0x8, 4)` | Direct function call |
| 124 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6807e4` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6807e4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xcd630f, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6807e8` | **CALL** | `` | `(ram, 0x3294d0, 8)` | Direct function call |
| 133 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6807e8` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6807f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x38, 8)` | Direct function call |
| 141 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6807f0` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6807f0` | **COPY** | `(unique, 0x100001ad, 8)` | `(ram, 0xcd5e90, 8)` | Direct copy/assignment of a value |
| 149 | `0x6807f0` | **COPY** | `(unique, 0x100001b5, 8)` | `(ram, 0xcd5e98, 8)` | Direct copy/assignment of a value |
| 150 | `0x6807f0` | **COPY** | `(unique, 0x100001bd, 8)` | `(ram, 0xcd5ea0, 8)` | Direct copy/assignment of a value |
| 151 | `0x6807f0` | **COPY** | `(unique, 0x100001c5, 8)` | `(ram, 0xcd5ea8, 8)` | Direct copy/assignment of a value |
| 152 | `0x6807f0` | **COPY** | `(unique, 0x100001cd, 8)` | `(ram, 0xcd5eb0, 8)` | Direct copy/assignment of a value |
| 153 | `0x6807f0` | **COPY** | `(unique, 0x100001d5, 8)` | `(ram, 0xcd5eb8, 8)` | Direct copy/assignment of a value |
| 154 | `0x680810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (ram, 0xcd5ec0, 8)` | Store value to memory address |
| 155 | `0x680810` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x680810` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x680810` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x680810` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x680810` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x680810` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x680810` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x680810` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x680810` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 164 | `0x680814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x100001c5, 8)` | Store value to memory address |
| 165 | `0x680814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (unique, 0x100001bd, 8)` | Store value to memory address |
| 166 | `0x680814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001d5, 8)` | Store value to memory address |
| 167 | `0x680814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x100001cd, 8)` | Store value to memory address |
| 168 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x680814` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x680814` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x680814` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x680814` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x680814` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x680814` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x680814` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x680814` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 201 | `0x680814` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 202 | `0x680814` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 203 | `0x680814` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 204 | `0x680818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001b5, 8)` | Store value to memory address |
| 205 | `0x680818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x100001ad, 8)` | Store value to memory address |
| 206 | `0x680818` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x680818` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x680818` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x680818` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x680818` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x680818` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x680818` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x680818` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x680818` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x680818` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x680818` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x680818` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x680818` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x680818` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x680818` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x680818` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 222 | `0x680818` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 223 | `0x68081c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x38, 4)` | Direct function call |
| 224 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x68081c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x680824` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x680824` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x680824` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x680824` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x680824` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x680824` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x680824` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x680824` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68082c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x190, 8)` | Direct function call |
| 240 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x68082c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x680840` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8), (...` | Direct function call |
| 248 | `0x680840` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x680840` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x680840` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x680840` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x680840` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x680840` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x680840` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x680840` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xcd5ec8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x68084c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x190, 4)` | Direct function call |
| 257 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x68084c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x680854` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 265 | `0x680854` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x680854` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x680854` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x680854` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x680854` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x680854` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x680854` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x680860` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x680864` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x680864` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x680868` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x680868` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 283 | `0x680868` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x680868` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (unique, 0x10000195, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x680870` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 286 | `0x680870` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x680870` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x680870` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x680870` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x680870` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x680870` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x680870` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x680874` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 294 | `0x680878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x800, 8)` | Integer inequality comparison (!=) |
| 295 | `0x68087c` | **CBRANCH** | `` | `(ram, 0x680864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x68088c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 297 | `0x68088c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 298 | `0x68088c` | **COPY** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8)` | Direct copy/assignment of a value |
| 299 | `0x68088c` | **COPY** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8)` | Direct copy/assignment of a value |
| 300 | `0x68088c` | **COPY** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8)` | Direct copy/assignment of a value |
| 301 | `0x68088c` | **COPY** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8)` | Direct copy/assignment of a value |
| 302 | `0x68088c` | **COPY** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8)` | Direct copy/assignment of a value |
| 303 | `0x68088c` | **COPY** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8)` | Direct copy/assignment of a value |
| 304 | `0x68088c` | **COPY** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x100001c5, 8) | ? | — | 266 | 1368 | 1102 |
| uVar3 | (unique, 0x100001bd, 8) | ? | — | 267 | 1367 | 1100 |
| uVar2 | (unique, 0x100001b5, 8) | ? | — | 278 | 1366 | 1088 |
| uVar1 | (unique, 0x100001ad, 8) | ? | — | 279 | 1365 | 1086 |
| amount | (register, 0x5000, 4) | ? | — | 21 | 24 | 3 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 173 | 678 | 505 |
| lVar8 | (register, 0x4098, 8) | ? | — | 173 | 1362 | 1189 |
| lVar8 | (register, 0x4098, 8) | ? | — | 152 | 678 | 526 |
| pData | (register, 0x4000, 8) | ? | — | 97 | 1377 | 1280 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 36 | 50 | 14 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 53 | 67 | 14 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 70 | 84 | 14 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 134 | 148 | 14 |
| uVar6 | (unique, 0x100001d5, 8) | ? | — | 272 | 1370 | 1098 |
| uVar5 | (unique, 0x100001cd, 8) | ? | — | 273 | 1369 | 1096 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4098, 8) | 0x680864 | INT_ADD@0x680868, INT_ADD@0x680874 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 614 | Edges: 613

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680720 | — |
| block_1 | BlockNode | B1 | 0x680864 | — |
| block_2 | BlockNode | B2 | 0x680880 | — |
| stmt_0 | StmtNode | call | 0x680730 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x680730 | 1 |
| expr_3 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x680730 | 2 |
| expr_5 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x680730 | 3 |
| expr_7 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x680730 | 4 |
| expr_9 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x680730 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x680730 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x680730 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | call | 0x680738 | 8 |
| expr_17 | ExprNode | None (ram, 0x324570, 8), (const, 0xb1, 2), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x680738 | 9 |
| expr_19 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x680738 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x680738 | 11 |
| expr_23 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x680738 | 12 |
| expr_25 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x680738 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x680738 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680738 | 15 |
| expr_31 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | call | 0x680744 | 16 |
| expr_33 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xb0, 2), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x680744 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x680744 | 18 |
| expr_37 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x680744 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x680744 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x21, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x680744 | 21 |
| expr_43 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x680744 | 22 |
| expr_45 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x680744 | 23 |
| expr_47 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | call | 0x68074c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x148, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x68074c | 25 |
| expr_51 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68074c | 26 |
| expr_53 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x24, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68074c | 27 |
| expr_55 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x24, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68074c | 28 |
| expr_57 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x24, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68074c | 29 |
| expr_59 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x24, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68074c | 30 |
| expr_61 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x24, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68074c | 31 |
| expr_63 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x24, 4) | — | — |
| stmt_64 | StmtNode | call | 0x680760 | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000125, 8), (con... | — | — |
| stmt_66 | StmtNode | assignment | 0x680760 | 33 |
| expr_67 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x2b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x680760 | 34 |
| expr_69 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x2b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x680760 | 35 |
| expr_71 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x2b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x680760 | 36 |
| expr_73 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x2b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x680760 | 37 |
| expr_75 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x2b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x680760 | 38 |
| expr_77 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x2b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x680760 | 39 |
| expr_79 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x2b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680760 | 40 |
| expr_81 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_82 | StmtNode | call | 0x68076c | 41 |
| expr_83 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x148, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68076c | 42 |
| expr_85 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x2f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68076c | 43 |
| expr_87 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x2f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68076c | 44 |
| expr_89 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x2f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68076c | 45 |
| expr_91 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68076c | 46 |
| expr_93 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x2f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68076c | 47 |
| expr_95 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x2f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68076c | 48 |
| expr_97 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x2f, 4) | — | — |
| stmt_98 | StmtNode | call | 0x680774 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x680774 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x32, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x680774 | 51 |
| expr_103 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x32, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x680774 | 52 |
| expr_105 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x32, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x680774 | 53 |
| expr_107 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x32, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x680774 | 54 |
| expr_109 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x32, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x680774 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x32, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x680774 | 56 |
| expr_113 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x32, 4) | — | — |
| stmt_114 | StmtNode | call | 0x68077c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x37c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68077c | 58 |
| expr_117 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x35, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68077c | 59 |
| expr_119 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x35, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68077c | 60 |
| expr_121 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x35, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68077c | 61 |
| expr_123 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x35, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68077c | 62 |
| expr_125 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x35, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68077c | 63 |
| expr_127 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x35, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68077c | 64 |
| expr_129 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x35, 4) | — | — |
| stmt_130 | StmtNode | call | 0x680790 | 65 |
| expr_131 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8), (con... | — | — |
| stmt_132 | StmtNode | assignment | 0x680790 | 66 |
| expr_133 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x3c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x680790 | 67 |
| expr_135 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x3c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x680790 | 68 |
| expr_137 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x3c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x680790 | 69 |
| expr_139 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x3c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x680790 | 70 |
| expr_141 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x3c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x680790 | 71 |
| expr_143 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x3c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x680790 | 72 |
| expr_145 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x3c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x680790 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xcd59a4, 8) | — | — |
| stmt_148 | StmtNode | call | 0x68079c | 74 |
| expr_149 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x37c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68079c | 75 |
| expr_151 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68079c | 76 |
| expr_153 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68079c | 77 |
| expr_155 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68079c | 78 |
| expr_157 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68079c | 79 |
| expr_159 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68079c | 80 |
| expr_161 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x40, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68079c | 81 |
| expr_163 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x40, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6807a4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6807a4 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x43, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6807a4 | 84 |
| expr_169 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x43, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6807a4 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x43, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6807a4 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x43, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6807a4 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x43, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6807a4 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x43, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6807a4 | 89 |
| expr_179 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x43, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6807ac | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6807ac | 91 |
| expr_183 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x46, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6807ac | 92 |
| expr_185 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x46, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6807ac | 93 |
| expr_187 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x46, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6807ac | 94 |
| expr_189 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x46, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6807ac | 95 |
| expr_191 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x46, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6807ac | 96 |
| expr_193 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x46, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6807ac | 97 |
| expr_195 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x46, 4) | — | — |
| stmt_196 | StmtNode | call | 0x6807c0 | 98 |
| expr_197 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000135, 8), (con... | — | — |
| stmt_198 | StmtNode | assignment | 0x6807c0 | 99 |
| expr_199 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x4d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6807c0 | 100 |
| expr_201 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x4d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6807c0 | 101 |
| expr_203 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x4d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6807c0 | 102 |
| expr_205 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x4d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6807c0 | 103 |
| expr_207 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x4d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6807c0 | 104 |
| expr_209 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x4d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6807c0 | 105 |
| expr_211 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x4d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6807c0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xcd5e10, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6807cc | 107 |
| expr_215 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6807cc | 108 |
| expr_217 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x51, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6807cc | 109 |
| expr_219 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x51, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6807cc | 110 |
| expr_221 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x51, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6807cc | 111 |
| expr_223 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x51, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6807cc | 112 |
| expr_225 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x51, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6807cc | 113 |
| expr_227 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x51, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6807cc | 114 |
| expr_229 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x51, 4) | — | — |
| stmt_230 | StmtNode | call | 0x6807d4 | 115 |
| expr_231 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6807d4 | 116 |
| expr_233 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x54, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6807d4 | 117 |
| expr_235 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x54, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6807d4 | 118 |
| expr_237 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x54, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6807d4 | 119 |
| expr_239 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x54, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6807d4 | 120 |
| expr_241 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x54, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6807d4 | 121 |
| expr_243 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x54, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6807d4 | 122 |
| expr_245 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x54, 4) | — | — |
| stmt_246 | StmtNode | call | 0x6807e4 | 123 |
| expr_247 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000145, 8), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6807e4 | 124 |
| expr_249 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x5a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6807e4 | 125 |
| expr_251 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x5a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6807e4 | 126 |
| expr_253 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x5a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6807e4 | 127 |
| expr_255 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x5a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6807e4 | 128 |
| expr_257 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x5a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6807e4 | 129 |
| expr_259 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x5a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6807e4 | 130 |
| expr_261 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x5a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6807e4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xcd630f, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6807e8 | 132 |
| expr_265 | ExprNode | None (ram, 0x3294d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6807e8 | 133 |
| expr_267 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x5c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6807e8 | 134 |
| expr_269 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x5c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6807e8 | 135 |
| expr_271 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x5c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6807e8 | 136 |
| expr_273 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x5c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6807e8 | 137 |
| expr_275 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x5c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6807e8 | 138 |
| expr_277 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x5c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6807e8 | 139 |
| expr_279 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x5c, 4) | — | — |
| stmt_280 | StmtNode | call | 0x6807f0 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6807f0 | 141 |
| expr_283 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x61, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6807f0 | 142 |
| expr_285 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x61, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6807f0 | 143 |
| expr_287 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x61, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6807f0 | 144 |
| expr_289 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x61, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6807f0 | 145 |
| expr_291 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x61, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6807f0 | 146 |
| expr_293 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x61, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6807f0 | 147 |
| expr_295 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x61, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6807f0 | 148 |
| expr_297 | ExprNode | (unique, 0x100001ad, 8) (ram, 0xcd5e90, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6807f0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001b5, 8) (ram, 0xcd5e98, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6807f0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001bd, 8) (ram, 0xcd5ea0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6807f0 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c5, 8) (ram, 0xcd5ea8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6807f0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001cd, 8) (ram, 0xcd5eb0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6807f0 | 153 |
| expr_307 | ExprNode | (unique, 0x100001d5, 8) (ram, 0xcd5eb8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x680810 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (ram, 0xcd5ec0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x680810 | 155 |
| expr_311 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x78, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x680810 | 156 |
| expr_313 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x78, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x680810 | 157 |
| expr_315 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x78, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x680810 | 158 |
| expr_317 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x78, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x680810 | 159 |
| expr_319 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x78, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x680810 | 160 |
| expr_321 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x78, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x680810 | 161 |
| expr_323 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x78, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x680810 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x680810 | 163 |
| expr_327 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | store | 0x680814 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_330 | StmtNode | store | 0x680814 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_332 | StmtNode | store | 0x680814 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001d5, 8) | — | — |
| stmt_334 | StmtNode | store | 0x680814 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x680814 | 168 |
| expr_337 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x10a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x680814 | 169 |
| expr_339 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x10b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x680814 | 170 |
| expr_341 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x110, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x680814 | 171 |
| expr_343 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x111, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x680814 | 172 |
| expr_345 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x10a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x680814 | 173 |
| expr_347 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x10b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x680814 | 174 |
| expr_349 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x110, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x680814 | 175 |
| expr_351 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x111, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x680814 | 176 |
| expr_353 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x10a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x680814 | 177 |
| expr_355 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x10b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x680814 | 178 |
| expr_357 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x110, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x680814 | 179 |
| expr_359 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x111, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x680814 | 180 |
| expr_361 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x10a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x680814 | 181 |
| expr_363 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x10b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x680814 | 182 |
| expr_365 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x110, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x680814 | 183 |
| expr_367 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x111, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x680814 | 184 |
| expr_369 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x10a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x680814 | 185 |
| expr_371 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x10b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x680814 | 186 |
| expr_373 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x110, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x680814 | 187 |
| expr_375 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x111, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x680814 | 188 |
| expr_377 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x10a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x680814 | 189 |
| expr_379 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x10b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x680814 | 190 |
| expr_381 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x110, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x680814 | 191 |
| expr_383 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x111, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x680814 | 192 |
| expr_385 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x10a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x680814 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x10b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x680814 | 194 |
| expr_389 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x110, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x680814 | 195 |
| expr_391 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x111, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x680814 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x680814 | 197 |
| expr_395 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x680814 | 198 |
| expr_397 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x680814 | 199 |
| expr_399 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x680814 | 200 |
| expr_401 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x680814 | 201 |
| expr_403 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xef00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x680814 | 202 |
| expr_405 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x680814 | 203 |
| expr_407 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x282300, 8) | — | — |
| stmt_408 | StmtNode | store | 0x680818 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_410 | StmtNode | store | 0x680818 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x680818 | 206 |
| expr_413 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x116, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x680818 | 207 |
| expr_415 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x117, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x680818 | 208 |
| expr_417 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x116, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x680818 | 209 |
| expr_419 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x117, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x680818 | 210 |
| expr_421 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x116, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x680818 | 211 |
| expr_423 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x117, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x680818 | 212 |
| expr_425 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x116, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x680818 | 213 |
| expr_427 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x117, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x680818 | 214 |
| expr_429 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x116, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x680818 | 215 |
| expr_431 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x117, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x680818 | 216 |
| expr_433 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x116, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x680818 | 217 |
| expr_435 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x117, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x680818 | 218 |
| expr_437 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x116, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x680818 | 219 |
| expr_439 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x117, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x680818 | 220 |
| expr_441 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x680818 | 221 |
| expr_443 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000109, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x680818 | 222 |
| expr_445 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | call | 0x68081c | 223 |
| expr_447 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x38, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68081c | 224 |
| expr_449 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x80, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x68081c | 225 |
| expr_451 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x80, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x68081c | 226 |
| expr_453 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x80, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x68081c | 227 |
| expr_455 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x80, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x68081c | 228 |
| expr_457 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x80, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x68081c | 229 |
| expr_459 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x80, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x68081c | 230 |
| expr_461 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x80, 4) | — | — |
| stmt_462 | StmtNode | call | 0x680824 | 231 |
| expr_463 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x680824 | 232 |
| expr_465 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x83, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x680824 | 233 |
| expr_467 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x83, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x680824 | 234 |
| expr_469 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x83, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x680824 | 235 |
| expr_471 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x83, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x680824 | 236 |
| expr_473 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x83, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x680824 | 237 |
| expr_475 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x83, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x680824 | 238 |
| expr_477 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x83, 4) | — | — |
| stmt_478 | StmtNode | call | 0x68082c | 239 |
| expr_479 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x190, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x68082c | 240 |
| expr_481 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x86, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x68082c | 241 |
| expr_483 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x86, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x68082c | 242 |
| expr_485 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x86, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x68082c | 243 |
| expr_487 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x86, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x68082c | 244 |
| expr_489 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x86, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x68082c | 245 |
| expr_491 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x86, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x68082c | 246 |
| expr_493 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x86, 4) | — | — |
| stmt_494 | StmtNode | call | 0x680840 | 247 |
| expr_495 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8), (con... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680730 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb0, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb0, 2) | inferred |
| 1 | 0x680730 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x15, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x15, 4) | inferred |
| 2 | 0x680730 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x15, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x15, 4) | inferred |
| 3 | 0x680730 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x15, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x15, 4) | inferred |
| 4 | 0x680730 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x15, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x15, 4) | inferred |
| 5 | 0x680730 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x15, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x15, 4) | inferred |
| 6 | 0x680730 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x15, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x15, 4) | inferred |
| 7 | 0x680730 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x15, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x15, 4) | inferred |
| 8 | 0x680738 | (ram, 0x324570, 8)((const, 0xb1, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0xb1, 2), (register, 0x5000, 4) | inferred |
| 9 | 0x680738 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x18, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x18, 4) | inferred |
| 10 | 0x680738 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x18, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x18, 4) | inferred |
| 11 | 0x680738 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x18, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x18, 4) | inferred |
| 12 | 0x680738 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x18, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x18, 4) | inferred |
| 13 | 0x680738 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x18, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x18, 4) | inferred |
| 14 | 0x680738 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x18, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x18, 4) | inferred |
| 15 | 0x680738 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x18, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x18, 4) | inferred |
| 16 | 0x680744 | (ram, 0x3257a0, 8)((const, 0xb0, 2), (const, 0x0, 4)) |  | (ram, 0x3257a0, 8), (const, 0xb0, 2), (const, 0x0, 4) | inferred |
| 17 | 0x680744 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x21, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x21, 4) | inferred |
| 18 | 0x680744 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x21, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x21, 4) | inferred |
| 19 | 0x680744 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x21, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x21, 4) | inferred |
| 20 | 0x680744 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x21, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x21, 4) | inferred |
| 21 | 0x680744 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x21, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x21, 4) | inferred |
| 22 | 0x680744 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x21, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x21, 4) | inferred |
| 23 | 0x680744 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x21, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x21, 4) | inferred |
| 24 | 0x68074c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x148, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x148, 8) | inferred |
| 25 | 0x68074c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x24, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x24, 4) | inferred |
| 26 | 0x68074c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x24, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x24, 4) | inferred |
| 27 | 0x68074c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x24, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x24, 4) | inferred |
| 28 | 0x68074c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x24, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x24, 4) | inferred |
| 29 | 0x68074c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x24, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x24, 4) | inferred |
| 30 | 0x68074c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x24, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x24, 4) | inferred |
| 31 | 0x68074c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x24, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x24, 4) | inferred |
| 32 | 0x680760 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000125, 8), (const, 0x148, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000125, 8),... | inferred |
| 33 | 0x680760 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x2b, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x2b, 4) | inferred |
| 34 | 0x680760 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x2b, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x2b, 4) | inferred |
| 35 | 0x680760 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x2b, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x2b, 4) | inferred |
| 36 | 0x680760 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x2b, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x2b, 4) | inferred |
| 37 | 0x680760 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x2b, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x2b, 4) | inferred |
| 38 | 0x680760 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x2b, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x2b, 4) | inferred |
| 39 | 0x680760 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x2b, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x2b, 4) | inferred |
| 40 | 0x680760 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 41 | 0x68076c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x148, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x148, 4) | inferred |
| 42 | 0x68076c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x2f, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x2f, 4) | inferred |
| 43 | 0x68076c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x2f, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x2f, 4) | inferred |
| 44 | 0x68076c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x2f, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x2f, 4) | inferred |
| 45 | 0x68076c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x2f, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x2f, 4) | inferred |
| 46 | 0x68076c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x2f, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x2f, 4) | inferred |
| 47 | 0x68076c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x2f, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x2f, 4) | inferred |
| 48 | 0x68076c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x2f, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x2f, 4) | inferred |
| 49 | 0x680774 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x680774 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x32, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x32, 4) | inferred |
| 51 | 0x680774 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x32, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x32, 4) | inferred |
| 52 | 0x680774 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x32, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x32, 4) | inferred |
| 53 | 0x680774 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x32, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x32, 4) | inferred |
| 54 | 0x680774 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x32, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x32, 4) | inferred |
| 55 | 0x680774 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x32, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x32, 4) | inferred |
| 56 | 0x680774 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x32, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x32, 4) | inferred |
| 57 | 0x68077c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x37c, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x37c, 8) | inferred |
| 58 | 0x68077c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x35, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x35, 4) | inferred |
| 59 | 0x68077c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x35, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x35, 4) | inferred |
| 60 | 0x68077c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x35, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x35, 4) | inferred |
| 61 | 0x68077c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x35, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x35, 4) | inferred |
| 62 | 0x68077c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x35, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x35, 4) | inferred |
| 63 | 0x68077c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x35, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x35, 4) | inferred |
| 64 | 0x68077c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x35, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x35, 4) | inferred |
| 65 | 0x680790 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000012d, 8), (const, 0x37c, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8),... | inferred |
| 66 | 0x680790 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x3c, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x3c, 4) | inferred |
| 67 | 0x680790 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x3c, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x3c, 4) | inferred |
| 68 | 0x680790 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x3c, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x3c, 4) | inferred |
| 69 | 0x680790 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x3c, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x3c, 4) | inferred |
| 70 | 0x680790 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x3c, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x3c, 4) | inferred |
| 71 | 0x680790 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x3c, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x3c, 4) | inferred |
| 72 | 0x680790 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x3c, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x3c, 4) | inferred |
| 73 | 0x680790 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 74 | 0x68079c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x37c, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x37c, 4) | inferred |
| 75 | 0x68079c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x40, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x40, 4) | inferred |
| 76 | 0x68079c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x40, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x40, 4) | inferred |
| 77 | 0x68079c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x40, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x40, 4) | inferred |
| 78 | 0x68079c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x40, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x40, 4) | inferred |
| 79 | 0x68079c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x40, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x40, 4) | inferred |
| 80 | 0x68079c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x40, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x40, 4) | inferred |
| 81 | 0x68079c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x40, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x40, 4) | inferred |
| 82 | 0x6807a4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6807a4 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x43, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x43, 4) | inferred |
| 84 | 0x6807a4 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x43, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x43, 4) | inferred |
| 85 | 0x6807a4 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x43, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x43, 4) | inferred |
| 86 | 0x6807a4 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x43, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x43, 4) | inferred |
| 87 | 0x6807a4 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x43, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x43, 4) | inferred |
| 88 | 0x6807a4 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x43, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x43, 4) | inferred |
| 89 | 0x6807a4 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x43, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x43, 4) | inferred |
| 90 | 0x6807ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x80, 8) | inferred |
| 91 | 0x6807ac | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x46, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x46, 4) | inferred |
| 92 | 0x6807ac | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x46, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x46, 4) | inferred |
| 93 | 0x6807ac | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x46, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x46, 4) | inferred |
| 94 | 0x6807ac | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x46, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x46, 4) | inferred |
| 95 | 0x6807ac | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x46, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x46, 4) | inferred |
| 96 | 0x6807ac | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x46, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x46, 4) | inferred |
| 97 | 0x6807ac | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x46, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x46, 4) | inferred |
| 98 | 0x6807c0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000135, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000135, 8),... | inferred |
| 99 | 0x6807c0 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x4d, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x4d, 4) | inferred |
| 100 | 0x6807c0 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x4d, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x4d, 4) | inferred |
| 101 | 0x6807c0 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x4d, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x4d, 4) | inferred |
| 102 | 0x6807c0 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x4d, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x4d, 4) | inferred |
| 103 | 0x6807c0 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x4d, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x4d, 4) | inferred |
| 104 | 0x6807c0 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x4d, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x4d, 4) | inferred |
| 105 | 0x6807c0 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x4d, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x4d, 4) | inferred |
| 106 | 0x6807c0 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e10, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xcd5e10, 8) | inferred |
| 107 | 0x6807cc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x80, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x80, 4) | inferred |
| 108 | 0x6807cc | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x51, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x51, 4) | inferred |
| 109 | 0x6807cc | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x51, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x51, 4) | inferred |
| 110 | 0x6807cc | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x51, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x51, 4) | inferred |
| 111 | 0x6807cc | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x51, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x51, 4) | inferred |
| 112 | 0x6807cc | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x51, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x51, 4) | inferred |
| 113 | 0x6807cc | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x51, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x51, 4) | inferred |
| 114 | 0x6807cc | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x51, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x51, 4) | inferred |
| 115 | 0x6807d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x6807d4 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x54, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x54, 4) | inferred |
| 117 | 0x6807d4 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x54, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x54, 4) | inferred |
| 118 | 0x6807d4 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x54, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x54, 4) | inferred |
| 119 | 0x6807d4 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x54, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x54, 4) | inferred |
| 120 | 0x6807d4 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x54, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x54, 4) | inferred |
| 121 | 0x6807d4 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x54, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x54, 4) | inferred |
| 122 | 0x6807d4 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x54, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x54, 4) | inferred |
| 123 | 0x6807e4 | (ram, 0x32eaa0, 8)((unique, 0x10000145, 8), (const, 0x8, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000145, 8), (const, 0x8, 4) | inferred |
| 124 | 0x6807e4 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x5a, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x5a, 4) | inferred |
| 125 | 0x6807e4 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x5a, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x5a, 4) | inferred |
| 126 | 0x6807e4 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x5a, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x5a, 4) | inferred |
| 127 | 0x6807e4 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x5a, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x5a, 4) | inferred |
| 128 | 0x6807e4 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x5a, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x5a, 4) | inferred |
| 129 | 0x6807e4 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x5a, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x5a, 4) | inferred |
| 130 | 0x6807e4 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x5a, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x5a, 4) | inferred |
| 131 | 0x6807e4 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xcd630f, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xcd630f, 8) | inferred |
| 132 | 0x6807e8 | (ram, 0x3294d0, 8)() |  | (ram, 0x3294d0, 8) | inferred |
| 133 | 0x6807e8 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x5c, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x5c, 4) | inferred |
| 134 | 0x6807e8 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x5c, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x5c, 4) | inferred |
| 135 | 0x6807e8 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x5c, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x5c, 4) | inferred |
| 136 | 0x6807e8 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x5c, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x5c, 4) | inferred |
| 137 | 0x6807e8 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x5c, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x5c, 4) | inferred |
| 138 | 0x6807e8 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x5c, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x5c, 4) | inferred |
| 139 | 0x6807e8 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x5c, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x5c, 4) | inferred |
| 140 | 0x6807f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x38, 8) | inferred |
| 141 | 0x6807f0 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x61, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x61, 4) | inferred |
| 142 | 0x6807f0 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x61, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x61, 4) | inferred |
| 143 | 0x6807f0 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x61, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x61, 4) | inferred |
| 144 | 0x6807f0 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x61, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x61, 4) | inferred |
| 145 | 0x6807f0 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x61, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x61, 4) | inferred |
| 146 | 0x6807f0 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x61, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x61, 4) | inferred |
| 147 | 0x6807f0 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x61, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x61, 4) | inferred |
| 148 | 0x6807f0 | (unique, 0x100001ad, 8) = copy((ram, 0xcd5e90, 8)) | (unique, 0x100001ad, 8) | (ram, 0xcd5e90, 8) | inferred |
| 149 | 0x6807f0 | (unique, 0x100001b5, 8) = copy((ram, 0xcd5e98, 8)) | (unique, 0x100001b5, 8) | (ram, 0xcd5e98, 8) | inferred |
| 150 | 0x6807f0 | (unique, 0x100001bd, 8) = copy((ram, 0xcd5ea0, 8)) | (unique, 0x100001bd, 8) | (ram, 0xcd5ea0, 8) | inferred |
| 151 | 0x6807f0 | (unique, 0x100001c5, 8) = copy((ram, 0xcd5ea8, 8)) | (unique, 0x100001c5, 8) | (ram, 0xcd5ea8, 8) | inferred |
| 152 | 0x6807f0 | (unique, 0x100001cd, 8) = copy((ram, 0xcd5eb0, 8)) | (unique, 0x100001cd, 8) | (ram, 0xcd5eb0, 8) | inferred |
| 153 | 0x6807f0 | (unique, 0x100001d5, 8) = copy((ram, 0xcd5eb8, 8)) | (unique, 0x100001d5, 8) | (ram, 0xcd5eb8, 8) | inferred |
| 154 | 0x680810 | *((unique, 0x100001dd, 8)) = (ram, 0xcd5ec0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (ram, 0xcd5ec0, 8) | exact |
| 155 | 0x680810 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x78, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x78, 4) | inferred |
| 156 | 0x680810 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x78, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x78, 4) | inferred |
| 157 | 0x680810 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x78, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x78, 4) | inferred |
| 158 | 0x680810 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x78, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x78, 4) | inferred |
| 159 | 0x680810 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x78, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x78, 4) | inferred |
| 160 | 0x680810 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x78, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x78, 4) | inferred |
| 161 | 0x680810 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x78, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x78, 4) | inferred |
| 162 | 0x680810 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 163 | 0x680810 | (unique, 0x100001dd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc200, 8) | inferred |
| 164 | 0x680814 | *((unique, 0x100001e5, 8)) = (unique, 0x100001c5, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x100001c5, 8) | exact |
| 165 | 0x680814 | *((unique, 0x100001ed, 8)) = (unique, 0x100001bd, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (unique, 0x100001bd, 8) | exact |
| 166 | 0x680814 | *((unique, 0x100001f5, 8)) = (unique, 0x100001d5, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001d5, 8) | exact |
| 167 | 0x680814 | *((unique, 0x100001fd, 8)) = (unique, 0x100001cd, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x100001cd, 8) | exact |
| 168 | 0x680814 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x10a, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x10a, 4) | inferred |
| 169 | 0x680814 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x10b, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x10b, 4) | inferred |
| 170 | 0x680814 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x110, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x110, 4) | inferred |
| 171 | 0x680814 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x111, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x111, 4) | inferred |
| 172 | 0x680814 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x10a, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x10a, 4) | inferred |
| 173 | 0x680814 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x10b, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x10b, 4) | inferred |
| 174 | 0x680814 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x110, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x110, 4) | inferred |
| 175 | 0x680814 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x111, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x111, 4) | inferred |
| 176 | 0x680814 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x10a, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x10a, 4) | inferred |
| 177 | 0x680814 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x10b, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x10b, 4) | inferred |
| 178 | 0x680814 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x110, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x110, 4) | inferred |
| 179 | 0x680814 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x111, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x111, 4) | inferred |
| 180 | 0x680814 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x10a, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x10a, 4) | inferred |
| 181 | 0x680814 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x10b, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x10b, 4) | inferred |
| 182 | 0x680814 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x110, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x110, 4) | inferred |
| 183 | 0x680814 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x111, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x111, 4) | inferred |
| 184 | 0x680814 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x10a, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x10a, 4) | inferred |
| 185 | 0x680814 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x10b, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x10b, 4) | inferred |
| 186 | 0x680814 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x110, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x110, 4) | inferred |
| 187 | 0x680814 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x111, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x111, 4) | inferred |
| 188 | 0x680814 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x10a, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x10a, 4) | inferred |
| 189 | 0x680814 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x10b, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x10b, 4) | inferred |
| 190 | 0x680814 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x110, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x110, 4) | inferred |
| 191 | 0x680814 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x111, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x111, 4) | inferred |
| 192 | 0x680814 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x10a, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x10a, 4) | inferred |
| 193 | 0x680814 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x10b, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x10b, 4) | inferred |
| 194 | 0x680814 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x110, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x110, 4) | inferred |
| 195 | 0x680814 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x111, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x111, 4) | inferred |
| 196 | 0x680814 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 197 | 0x680814 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 198 | 0x680814 | (unique, 0x100000e9, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 199 | 0x680814 | (unique, 0x100000f9, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 200 | 0x680814 | (unique, 0x100001e5, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000e9, 8) | inferred |
| 201 | 0x680814 | (unique, 0x100001ed, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ed, 8) | (unique, 0xef00, 8) | inferred |
| 202 | 0x680814 | (unique, 0x100001f5, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000f9, 8) | inferred |
| 203 | 0x680814 | (unique, 0x100001fd, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100001fd, 8) | (unique, 0x282300, 8) | inferred |
| 204 | 0x680818 | *((unique, 0x10000205, 8)) = (unique, 0x100001b5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001b5, 8) | exact |
| 205 | 0x680818 | *((unique, 0x1000020d, 8)) = (unique, 0x100001ad, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x100001ad, 8) | exact |
| 206 | 0x680818 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x116, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x116, 4) | inferred |
| 207 | 0x680818 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x117, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x117, 4) | inferred |
| 208 | 0x680818 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x116, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x116, 4) | inferred |
| 209 | 0x680818 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x117, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x117, 4) | inferred |
| 210 | 0x680818 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x116, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x116, 4) | inferred |
| 211 | 0x680818 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x117, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x117, 4) | inferred |
| 212 | 0x680818 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x116, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x116, 4) | inferred |
| 213 | 0x680818 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x117, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x117, 4) | inferred |
| 214 | 0x680818 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x116, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x116, 4) | inferred |
| 215 | 0x680818 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x117, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x117, 4) | inferred |
| 216 | 0x680818 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x116, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x116, 4) | inferred |
| 217 | 0x680818 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x117, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x117, 4) | inferred |
| 218 | 0x680818 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x116, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x116, 4) | inferred |
| 219 | 0x680818 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x117, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x117, 4) | inferred |
| 220 | 0x680818 | (unique, 0x10000109, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 221 | 0x680818 | (unique, 0x10000205, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000109, 8) | inferred |
| 222 | 0x680818 | (unique, 0x1000020d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8) | inferred |
| 223 | 0x68081c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x38, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x38, 4) | inferred |
| 224 | 0x68081c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x80, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x80, 4) | inferred |
| 225 | 0x68081c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x80, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x80, 4) | inferred |
| 226 | 0x68081c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x80, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x80, 4) | inferred |
| 227 | 0x68081c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x80, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x80, 4) | inferred |
| 228 | 0x68081c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x80, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x80, 4) | inferred |
| 229 | 0x68081c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x80, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x80, 4) | inferred |
| 230 | 0x68081c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x80, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x80, 4) | inferred |
| 231 | 0x680824 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x680824 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x83, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x83, 4) | inferred |
| 233 | 0x680824 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x83, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x83, 4) | inferred |
| 234 | 0x680824 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x83, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x83, 4) | inferred |
| 235 | 0x680824 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x83, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x83, 4) | inferred |
| 236 | 0x680824 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x83, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x83, 4) | inferred |
| 237 | 0x680824 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x83, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x83, 4) | inferred |
| 238 | 0x680824 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x83, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x83, 4) | inferred |
| 239 | 0x68082c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x190, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x190, 8) | inferred |
| 240 | 0x68082c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x86, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x86, 4) | inferred |
| 241 | 0x68082c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x86, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x86, 4) | inferred |
| 242 | 0x68082c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x86, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x86, 4) | inferred |
| 243 | 0x68082c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x86, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x86, 4) | inferred |
| 244 | 0x68082c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x86, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x86, 4) | inferred |
| 245 | 0x68082c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x86, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x86, 4) | inferred |
| 246 | 0x68082c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x86, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x86, 4) | inferred |
| 247 | 0x680840 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000013d, 8), (const, 0x190, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8),... | inferred |
| 248 | 0x680840 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x8d, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x8d, 4) | inferred |
| 249 | 0x680840 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x8d, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x8d, 4) | inferred |
| 250 | 0x680840 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x8d, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x8d, 4) | inferred |
| 251 | 0x680840 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x8d, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x8d, 4) | inferred |
| 252 | 0x680840 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x8d, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x8d, 4) | inferred |
| 253 | 0x680840 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x8d, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x8d, 4) | inferred |
| 254 | 0x680840 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x8d, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x8d, 4) | inferred |
| 255 | 0x680840 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5ec8, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xcd5ec8, 8) | inferred |
| 256 | 0x68084c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x190, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x190, 4) | inferred |
| 257 | 0x68084c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x91, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x91, 4) | inferred |
| 258 | 0x68084c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x91, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x91, 4) | inferred |
| 259 | 0x68084c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x91, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x91, 4) | inferred |
| 260 | 0x68084c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x91, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x91, 4) | inferred |
| 261 | 0x68084c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x91, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x91, 4) | inferred |
| 262 | 0x68084c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x91, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x91, 4) | inferred |
| 263 | 0x68084c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x91, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x91, 4) | inferred |
| 264 | 0x680854 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x680854 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x94, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x94, 4) | inferred |
| 266 | 0x680854 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x94, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x94, 4) | inferred |
| 267 | 0x680854 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x94, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x94, 4) | inferred |
| 268 | 0x680854 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x94, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x94, 4) | inferred |
| 269 | 0x680854 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x94, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x94, 4) | inferred |
| 270 | 0x680854 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x94, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x94, 4) | inferred |
| 271 | 0x680854 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x94, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x94, 4) | inferred |
| 272 | 0x680860 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x680864 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 274 | 0x680864 | (ram, 0xcd5e90, 8) = phi((ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8) | inferred |
| 275 | 0x680864 | (ram, 0xcd5e98, 8) = phi((ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8) | inferred |
| 276 | 0x680864 | (ram, 0xcd5ea0, 8) = phi((ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8) | inferred |
| 277 | 0x680864 | (ram, 0xcd5ea8, 8) = phi((ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8) | inferred |
| 278 | 0x680864 | (ram, 0xcd5eb0, 8) = phi((ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8) | inferred |
| 279 | 0x680864 | (ram, 0xcd5eb8, 8) = phi((ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8) | inferred |
| 280 | 0x680864 | (ram, 0xcd5ec0, 8) = phi((ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8) | inferred |
| 281 | 0x680868 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 282 | 0x680868 | (unique, 0x10000195, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x10000195, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 283 | 0x680868 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 284 | 0x680868 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019d, 8), (unique, 0x10000195, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (unique, 0x10000195, 8), (const, 0x1, 8) | inferred |
| 285 | 0x680870 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 286 | 0x680870 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0xa9, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0xa9, 4) | inferred |
| 287 | 0x680870 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0xa9, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0xa9, 4) | inferred |
| 288 | 0x680870 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0xa9, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0xa9, 4) | inferred |
| 289 | 0x680870 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0xa9, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0xa9, 4) | inferred |
| 290 | 0x680870 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0xa9, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0xa9, 4) | inferred |
| 291 | 0x680870 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0xa9, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0xa9, 4) | inferred |
| 292 | 0x680870 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0xa9, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0xa9, 4) | inferred |
| 293 | 0x680874 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 294 | 0x680878 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x800, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x800, 8) | inferred |
| 295 | 0x68087c | if ((register, 0x108, 1)) goto (ram, 0x680864, 1) |  | (ram, 0x680864, 1), (register, 0x108, 1) | inferred |
| 296 | 0x68088c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 297 | 0x68088c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 298 | 0x68088c | (ram, 0xcd5e90, 8) = copy((ram, 0xcd5e90, 8)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8) | inferred |
| 299 | 0x68088c | (ram, 0xcd5e98, 8) = copy((ram, 0xcd5e98, 8)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8) | inferred |
| 300 | 0x68088c | (ram, 0xcd5ea0, 8) = copy((ram, 0xcd5ea0, 8)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8) | inferred |
| 301 | 0x68088c | (ram, 0xcd5ea8, 8) = copy((ram, 0xcd5ea8, 8)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8) | inferred |
| 302 | 0x68088c | (ram, 0xcd5eb0, 8) = copy((ram, 0xcd5eb0, 8)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8) | inferred |
| 303 | 0x68088c | (ram, 0xcd5eb8, 8) = copy((ram, 0xcd5eb8, 8)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8) | inferred |
| 304 | 0x68088c | (ram, 0xcd5ec0, 8) = copy((ram, 0xcd5ec0, 8)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x680720\n0x680860"]
    BB1["Block 1\n0x680864\n0x68087c"]
    BB2["Block 2\n0x680880\n0x68088c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680720 | 0x680860 | 0 | 1 |
| 1 | 0x680864 | 0x68087c | 2 | 2 |
| 2 | 0x680880 | 0x68088c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x680720\n0x680863"]
    BB1["Block 1\n0x680864\n0x68087f"]
    BB2["Block 2\n0x680880\n0x68088f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680720 | 0x680863 | 81 |
| 1 | 0x680864 | 0x68087f | 7 |
| 2 | 0x680880 | 0x68088f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x3294d0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    GetStatValue_callee["GetStatValue"]
    Save -->|"call"| GetStatValue_callee
    IncrementStat_callee["IncrementStat"]
    Save -->|"call"| IncrementStat_callee
    SetStatValue_callee["SetStatValue"]
    Save -->|"call"| SetStatValue_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    PopulateFavoriteRadioStationList_callee["PopulateFavoriteRadioStationList"]
    Save -->|"call"| PopulateFavoriteRadioStationList_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CStats` | `0x31f3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x680730` | No | Yes | GetStatValue |
| `IncrementStat` | `CStats` | `0x324570` | `0x680738` | No | Yes | IncrementStat |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x680744` | No | Yes | SetStatValue |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68074c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x680760` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68076c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680774` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68077c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x680790` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68079c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6807a4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6807ac` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6807c0` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6807cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6807d4` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6807e4` | No | Yes | _SaveDataToWorkBuffer |
| `PopulateFavoriteRadioStationList` | `CStats` | `0x3294d0` | `0x6807e8` | No | Yes | PopulateFavoriteRadioStationList |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6807f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68081c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680824` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68082c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x680840` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68084c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680854` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680870` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a80` | — | — | DATA | No | Yes |
| `0x31f3ac` | CStats::Save | CStats | COMPUTED_CALL | Yes | Yes |
| `0x87c208` | — | — | INDIRECTION | No | Yes |
| `0x8dfba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::Save | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

