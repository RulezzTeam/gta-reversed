# Function: `Init`

> **Qualified Name:** `CStats::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa6e4` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x5fa6e4` .. `0x5fa85b` |

## Function Metadata

**Comment:**

Stats.cpp:147
DWARF DIE: a974ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa6e4
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: GetRadioStationListenTimes @ 0x323720 | CAudioEngine
 * CALLEE: LoadActionReactionStats @ 0x5fab1c | CStats
 * CALLEE: LoadStatUpdateConditions @ 0x5fabf0 | CStats
 * TYPE: Int32 * | Int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:147
   DWARF DIE: a974ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::Init(void)

{
  Int32 *pIVar1;
  
                    /* Unresolved local var: UInt32 C@[???] */
  CTimer::m_snTimeInMilliseconds = 0;
  memset(StatTypesFloat,0,0x148);
  memset(StatTypesInt,0,0x37c);
  CheckForStatsMessage(true);
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
  StatTypesFloat[0x18] = 569.0;
  CheckForStatsMessage(false);
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
  StatTypesFloat[0x16] = 100.0;
  CheckForStatsMessage(false);
  memset(PedsKilledOfThisType,0,0x80);
  memset(TimesMissionAttempted,0,400);
  LastMissionPassedName[0] = '\0';
  LastMissionPassedName[1] = '\0';
  LastMissionPassedName[2] = '\0';
  LastMissionPassedName[3] = '\0';
  LastMissionPassedName[4] = '\0';
  LastMissionPassedName[5] = '\0';
  LastMissionPassedName[6] = '\0';
  LastMissionPassedName[7] = '\0';
                    /* Begin: inline bool8 PopulateFavoriteRadioStationList(void)
                       Unresolved local var: Bool8 bStillZero@[???]
                       Unresolved local var: Int32 * pStationListenTimes@[???] */
  pIVar1 = CAudioEngine::GetRadioStationListenTimes(&AudioEngine);
  FavoriteRadioStationList._8_8_ = *(undefined8 *)(pIVar1 + 2);
  FavoriteRadioStationList._0_8_ = *(undefined8 *)pIVar1;
  FavoriteRadioStationList._24_8_ = *(undefined8 *)(pIVar1 + 6);
  FavoriteRadioStationList._16_8_ = *(undefined8 *)(pIVar1 + 4);
  FavoriteRadioStationList._40_8_ = *(undefined8 *)(pIVar1 + 10);
  FavoriteRadioStationList._32_8_ = *(undefined8 *)(pIVar1 + 8);
  FavoriteRadioStationList[0xc] = pIVar1[0xc];
  FavoriteRadioStationList[0xd] = pIVar1[0xd];
  LoadActionReactionStats();
  LoadStatUpdateConditions();
  usingSexCheat = false;
  usingRespectCheat = false;
  m_SprintStaminaCounter = 0;
  m_CycleStaminaCounter = 0;
  m_SwimStaminaCounter = 0;
  m_DrivingCounter = 0;
  m_FlyingCounter = 0;
  m_BoatCounter = 0;
  m_BikeCounter = 0;
  m_FatCounter = 0;
  m_RunningCounter = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa704` | **COPY** | `(ram, 0xcdc558, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5fa710` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000092, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 2 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fa710` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fa710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fa710` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5fa724` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000009a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 27 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5fa724` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5fa724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5fa724` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5fa72c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x1, 1)` | Direct function call |
| 52 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5fa72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5fa73c` | **COPY** | `(ram, 0xcd58bc, 4)` | `(const, 0x440e4000, 4)` | Direct copy/assignment of a value |
| 76 | `0x5fa740` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 77 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5fa740` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5fa740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5fa74c` | **COPY** | `(ram, 0xcd58b4, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 101 | `0x5fa750` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 102 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5fa750` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5fa750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5fa764` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000a2, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 126 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5fa764` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5fa764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5fa764` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcd5e10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5fa778` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000aa, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 151 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5fa778` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5fa778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5fa778` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcd5ec8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5fa788` | **PIECE** | `(ram, 0xcd6315, 2)` | `(ram, 0xcd6316, 1), (ram, 0xcd6315, 1)` | Concatenate two values into a larger one |
| 176 | `0x5fa788` | **PIECE** | `(ram, 0xcd6314, 3)` | `(ram, 0xcd6315, 2), (ram, 0xcd6314, 1)` | Concatenate two values into a larger one |
| 177 | `0x5fa788` | **PIECE** | `(ram, 0xcd6313, 4)` | `(ram, 0xcd6314, 3), (ram, 0xcd6313, 1)` | Concatenate two values into a larger one |
| 178 | `0x5fa788` | **PIECE** | `(ram, 0xcd6312, 5)` | `(ram, 0xcd6313, 4), (ram, 0xcd6312, 1)` | Concatenate two values into a larger one |
| 179 | `0x5fa788` | **PIECE** | `(ram, 0xcd6311, 6)` | `(ram, 0xcd6312, 5), (ram, 0xcd6311, 1)` | Concatenate two values into a larger one |
| 180 | `0x5fa788` | **PIECE** | `(ram, 0xcd6310, 7)` | `(ram, 0xcd6311, 6), (ram, 0xcd6310, 1)` | Concatenate two values into a larger one |
| 181 | `0x5fa788` | **PIECE** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd6310, 7), (ram, 0xcd630f, 1)` | Concatenate two values into a larger one |
| 182 | `0x5fa788` | **COPY** | `(ram, 0xcd630f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x5fa788` | **COPY** | `(ram, 0xcd6310, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x5fa788` | **COPY** | `(ram, 0xcd6311, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x5fa788` | **COPY** | `(ram, 0xcd6312, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x5fa788` | **COPY** | `(ram, 0xcd6313, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x5fa788` | **COPY** | `(ram, 0xcd6314, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 188 | `0x5fa788` | **COPY** | `(ram, 0xcd6315, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x5fa788` | **COPY** | `(ram, 0xcd6316, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 190 | `0x5fa790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323720, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 191 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5fa790` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5fa790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5fa790` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5fa798` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 216 | `0x5fa798` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 217 | `0x5fa798` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5fa798` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 219 | `0x5fa798` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 220 | `0x5fa7a4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 221 | `0x5fa7a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 222 | `0x5fa7a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5fa7a4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5fa7a4` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 225 | `0x5fa7a4` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 226 | `0x5fa7ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 227 | `0x5fa7ac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 228 | `0x5fa7ac` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x5fa7ac` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5fa7ac` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 231 | `0x5fa7ac` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 232 | `0x5fa7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x5fa7b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5fa7bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x5fa7bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5fa7c4` | **CALL** | `` | `(ram, 0x5fab1c, 8)` | Direct function call |
| 237 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(register, 0x5000, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(register, 0x5008, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(register, 0x5000, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(register, 0x5008, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(register, 0x5000, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(register, 0x5008, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(unique, 0x48f00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(unique, 0x48f00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5fa7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5fa7c8` | **CALL** | `` | `(ram, 0x5fabf0, 8)` | Direct function call |
| 261 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5fa7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5fa7d4` | **COPY** | `(ram, 0xcd6b1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 285 | `0x5fa7e0` | **COPY** | `(ram, 0xcd6b1d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 286 | `0x5fa7ec` | **COPY** | `(ram, 0xcd6b20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x5fa7f8` | **COPY** | `(ram, 0xcd6b24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x5fa804` | **COPY** | `(ram, 0xcd6b2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x5fa810` | **COPY** | `(ram, 0xcd6b34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x5fa81c` | **COPY** | `(ram, 0xcd6b38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x5fa828` | **COPY** | `(ram, 0xcd6b3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x5fa834` | **COPY** | `(ram, 0xcd6b40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x5fa840` | **COPY** | `(ram, 0xcd6b44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x5fa850` | **COPY** | `(ram, 0xcd6b48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 295 | `0x5fa858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 296 | `0x5fa858` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 297 | `0x5fa858` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 298 | `0x5fa858` | **COPY** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8)` | Direct copy/assignment of a value |
| 299 | `0x5fa858` | **COPY** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8)` | Direct copy/assignment of a value |
| 300 | `0x5fa858` | **COPY** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8)` | Direct copy/assignment of a value |
| 301 | `0x5fa858` | **COPY** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8)` | Direct copy/assignment of a value |
| 302 | `0x5fa858` | **COPY** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8)` | Direct copy/assignment of a value |
| 303 | `0x5fa858` | **COPY** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8)` | Direct copy/assignment of a value |
| 304 | `0x5fa858` | **COPY** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4)` | Direct copy/assignment of a value |
| 305 | `0x5fa858` | **COPY** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4)` | Direct copy/assignment of a value |
| 306 | `0x5fa858` | **COPY** | `(ram, 0xcd630f, 8)` | `(ram, 0xcd630f, 8)` | Direct copy/assignment of a value |
| 307 | `0x5fa858` | **COPY** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1)` | Direct copy/assignment of a value |
| 308 | `0x5fa858` | **COPY** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1)` | Direct copy/assignment of a value |
| 309 | `0x5fa858` | **COPY** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4)` | Direct copy/assignment of a value |
| 310 | `0x5fa858` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 311 | `0x5fa858` | **COPY** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4)` | Direct copy/assignment of a value |
| 312 | `0x5fa858` | **COPY** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4)` | Direct copy/assignment of a value |
| 313 | `0x5fa858` | **COPY** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4)` | Direct copy/assignment of a value |
| 314 | `0x5fa858` | **COPY** | `(ram, 0xcd6b3c, 4)` | `(ram, 0xcd6b3c, 4)` | Direct copy/assignment of a value |
| 315 | `0x5fa858` | **COPY** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4)` | Direct copy/assignment of a value |
| 316 | `0x5fa858` | **COPY** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4)` | Direct copy/assignment of a value |
| 317 | `0x5fa858` | **COPY** | `(ram, 0xcd6b48, 4)` | `(ram, 0xcd6b48, 4)` | Direct copy/assignment of a value |
| 318 | `0x5fa858` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (register, 0x4000, 8) | ? | — | 85 | 707 | 622 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 640 | Edges: 639

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa6e4 | — |
| stmt_0 | StmtNode | assignment | 0x5fa704 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc558, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5fa710 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000092, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa710 | 2 |
| expr_5 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fa710 | 3 |
| expr_7 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fa710 | 4 |
| expr_9 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa710 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fa710 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa710 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fa710 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa710 | 9 |
| expr_19 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa710 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa710 | 11 |
| expr_23 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa710 | 12 |
| expr_25 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa710 | 13 |
| expr_27 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fa710 | 14 |
| expr_29 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x1e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa710 | 15 |
| expr_31 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa710 | 16 |
| expr_33 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa710 | 17 |
| expr_35 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fa710 | 18 |
| expr_37 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fa710 | 19 |
| expr_39 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fa710 | 20 |
| expr_41 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa710 | 21 |
| expr_43 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fa710 | 22 |
| expr_45 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fa710 | 23 |
| expr_47 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fa710 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa710 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5fa724 | 26 |
| expr_53 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000009a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa724 | 27 |
| expr_55 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fa724 | 28 |
| expr_57 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa724 | 29 |
| expr_59 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fa724 | 30 |
| expr_61 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa724 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fa724 | 32 |
| expr_65 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa724 | 33 |
| expr_67 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x26, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fa724 | 34 |
| expr_69 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x26, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fa724 | 35 |
| expr_71 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x26, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fa724 | 36 |
| expr_73 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x26, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fa724 | 37 |
| expr_75 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fa724 | 38 |
| expr_77 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x26, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fa724 | 39 |
| expr_79 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x26, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fa724 | 40 |
| expr_81 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x26, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fa724 | 41 |
| expr_83 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x26, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fa724 | 42 |
| expr_85 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x26, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fa724 | 43 |
| expr_87 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x26, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fa724 | 44 |
| expr_89 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x26, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fa724 | 45 |
| expr_91 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x26, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fa724 | 46 |
| expr_93 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x26, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fa724 | 47 |
| expr_95 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x26, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fa724 | 48 |
| expr_97 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x26, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fa724 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fa724 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcd59a4, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5fa72c | 51 |
| expr_103 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fa72c | 52 |
| expr_105 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x29, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fa72c | 53 |
| expr_107 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x29, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fa72c | 54 |
| expr_109 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x29, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fa72c | 55 |
| expr_111 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x29, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fa72c | 56 |
| expr_113 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x29, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fa72c | 57 |
| expr_115 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x29, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fa72c | 58 |
| expr_117 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x29, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa72c | 59 |
| expr_119 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x29, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa72c | 60 |
| expr_121 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x29, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa72c | 61 |
| expr_123 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x29, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fa72c | 62 |
| expr_125 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x29, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fa72c | 63 |
| expr_127 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x29, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fa72c | 64 |
| expr_129 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x29, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fa72c | 65 |
| expr_131 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x29, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa72c | 66 |
| expr_133 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x29, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fa72c | 67 |
| expr_135 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x29, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa72c | 68 |
| expr_137 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x29, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fa72c | 69 |
| expr_139 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x29, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fa72c | 70 |
| expr_141 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x29, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fa72c | 71 |
| expr_143 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x29, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fa72c | 72 |
| expr_145 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x29, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fa72c | 73 |
| expr_147 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x29, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fa72c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fa73c | 75 |
| expr_151 | ExprNode | (ram, 0xcd58bc, 4) (const, 0x440e4000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x5fa740 | 76 |
| expr_153 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fa740 | 77 |
| expr_155 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x33, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fa740 | 78 |
| expr_157 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x33, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fa740 | 79 |
| expr_159 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x33, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fa740 | 80 |
| expr_161 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x33, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fa740 | 81 |
| expr_163 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x33, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fa740 | 82 |
| expr_165 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x33, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fa740 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x33, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fa740 | 84 |
| expr_169 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x33, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fa740 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x33, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fa740 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x33, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fa740 | 87 |
| expr_175 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x33, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fa740 | 88 |
| expr_177 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x33, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fa740 | 89 |
| expr_179 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x33, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fa740 | 90 |
| expr_181 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x33, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fa740 | 91 |
| expr_183 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x33, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fa740 | 92 |
| expr_185 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x33, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fa740 | 93 |
| expr_187 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x33, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fa740 | 94 |
| expr_189 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x33, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fa740 | 95 |
| expr_191 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x33, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fa740 | 96 |
| expr_193 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x33, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fa740 | 97 |
| expr_195 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x33, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fa740 | 98 |
| expr_197 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x33, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fa740 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fa74c | 100 |
| expr_201 | ExprNode | (ram, 0xcd58b4, 4) (const, 0x42c80000, 4) | — | — |
| stmt_202 | StmtNode | call | 0x5fa750 | 101 |
| expr_203 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fa750 | 102 |
| expr_205 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x3a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fa750 | 103 |
| expr_207 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x3a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fa750 | 104 |
| expr_209 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x3a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fa750 | 105 |
| expr_211 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x3a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fa750 | 106 |
| expr_213 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x3a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fa750 | 107 |
| expr_215 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x3a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fa750 | 108 |
| expr_217 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x3a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fa750 | 109 |
| expr_219 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x3a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fa750 | 110 |
| expr_221 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x3a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fa750 | 111 |
| expr_223 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x3a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fa750 | 112 |
| expr_225 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x3a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fa750 | 113 |
| expr_227 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x3a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fa750 | 114 |
| expr_229 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x3a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fa750 | 115 |
| expr_231 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x3a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fa750 | 116 |
| expr_233 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x3a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fa750 | 117 |
| expr_235 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x3a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5fa750 | 118 |
| expr_237 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x3a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fa750 | 119 |
| expr_239 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x3a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fa750 | 120 |
| expr_241 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x3a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fa750 | 121 |
| expr_243 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x3a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fa750 | 122 |
| expr_245 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x3a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fa750 | 123 |
| expr_247 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x3a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fa750 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_250 | StmtNode | call | 0x5fa764 | 125 |
| expr_251 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000a2, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x5fa764 | 126 |
| expr_253 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x42, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fa764 | 127 |
| expr_255 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x42, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fa764 | 128 |
| expr_257 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x42, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fa764 | 129 |
| expr_259 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x42, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fa764 | 130 |
| expr_261 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x42, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fa764 | 131 |
| expr_263 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x42, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fa764 | 132 |
| expr_265 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x42, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fa764 | 133 |
| expr_267 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x42, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fa764 | 134 |
| expr_269 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x42, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fa764 | 135 |
| expr_271 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x42, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fa764 | 136 |
| expr_273 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x42, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fa764 | 137 |
| expr_275 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x42, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fa764 | 138 |
| expr_277 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x42, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fa764 | 139 |
| expr_279 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x42, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fa764 | 140 |
| expr_281 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x42, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fa764 | 141 |
| expr_283 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x42, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fa764 | 142 |
| expr_285 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x42, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fa764 | 143 |
| expr_287 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x42, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fa764 | 144 |
| expr_289 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x42, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fa764 | 145 |
| expr_291 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x42, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fa764 | 146 |
| expr_293 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x42, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fa764 | 147 |
| expr_295 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x42, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fa764 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fa764 | 149 |
| expr_299 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcd5e10, 8) | — | — |
| stmt_300 | StmtNode | call | 0x5fa778 | 150 |
| expr_301 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000aa, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x5fa778 | 151 |
| expr_303 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x4a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fa778 | 152 |
| expr_305 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x4a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fa778 | 153 |
| expr_307 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x4a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fa778 | 154 |
| expr_309 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x4a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fa778 | 155 |
| expr_311 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x4a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fa778 | 156 |
| expr_313 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x4a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5fa778 | 157 |
| expr_315 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x4a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fa778 | 158 |
| expr_317 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x4a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5fa778 | 159 |
| expr_319 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x4a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fa778 | 160 |
| expr_321 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x4a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5fa778 | 161 |
| expr_323 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x4a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fa778 | 162 |
| expr_325 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x4a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fa778 | 163 |
| expr_327 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x4a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fa778 | 164 |
| expr_329 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x4a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fa778 | 165 |
| expr_331 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x4a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fa778 | 166 |
| expr_333 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x4a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fa778 | 167 |
| expr_335 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x4a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fa778 | 168 |
| expr_337 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x4a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fa778 | 169 |
| expr_339 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x4a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fa778 | 170 |
| expr_341 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x4a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fa778 | 171 |
| expr_343 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x4a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fa778 | 172 |
| expr_345 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x4a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fa778 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fa778 | 174 |
| expr_349 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcd5ec8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fa788 | 175 |
| expr_351 | ExprNode | (ram, 0xcd6315, 2) (ram, 0xcd6316, 1), (ram, 0xcd6315, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fa788 | 176 |
| expr_353 | ExprNode | (ram, 0xcd6314, 3) (ram, 0xcd6315, 2), (ram, 0xcd6314, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fa788 | 177 |
| expr_355 | ExprNode | (ram, 0xcd6313, 4) (ram, 0xcd6314, 3), (ram, 0xcd6313, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fa788 | 178 |
| expr_357 | ExprNode | (ram, 0xcd6312, 5) (ram, 0xcd6313, 4), (ram, 0xcd6312, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5fa788 | 179 |
| expr_359 | ExprNode | (ram, 0xcd6311, 6) (ram, 0xcd6312, 5), (ram, 0xcd6311, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fa788 | 180 |
| expr_361 | ExprNode | (ram, 0xcd6310, 7) (ram, 0xcd6311, 6), (ram, 0xcd6310, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fa788 | 181 |
| expr_363 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd6310, 7), (ram, 0xcd630f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fa788 | 182 |
| expr_365 | ExprNode | (ram, 0xcd630f, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5fa788 | 183 |
| expr_367 | ExprNode | (ram, 0xcd6310, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5fa788 | 184 |
| expr_369 | ExprNode | (ram, 0xcd6311, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5fa788 | 185 |
| expr_371 | ExprNode | (ram, 0xcd6312, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5fa788 | 186 |
| expr_373 | ExprNode | (ram, 0xcd6313, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5fa788 | 187 |
| expr_375 | ExprNode | (ram, 0xcd6314, 1) (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5fa788 | 188 |
| expr_377 | ExprNode | (ram, 0xcd6315, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5fa788 | 189 |
| expr_379 | ExprNode | (ram, 0xcd6316, 1) (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | call | 0x5fa790 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x323720, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5fa790 | 191 |
| expr_383 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x55, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5fa790 | 192 |
| expr_385 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x55, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5fa790 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x55, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5fa790 | 194 |
| expr_389 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x55, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5fa790 | 195 |
| expr_391 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x55, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5fa790 | 196 |
| expr_393 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x55, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5fa790 | 197 |
| expr_395 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x55, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5fa790 | 198 |
| expr_397 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x55, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5fa790 | 199 |
| expr_399 | ExprNode | (ram, 0xcd5ec0, 4) (ram, 0xcd5ec0, 4), (const, 0x55, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5fa790 | 200 |
| expr_401 | ExprNode | (ram, 0xcd5ec4, 4) (ram, 0xcd5ec4, 4), (const, 0x55, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5fa790 | 201 |
| expr_403 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x55, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5fa790 | 202 |
| expr_405 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x55, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5fa790 | 203 |
| expr_407 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x55, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5fa790 | 204 |
| expr_409 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x55, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5fa790 | 205 |
| expr_411 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x55, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5fa790 | 206 |
| expr_413 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x55, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5fa790 | 207 |
| expr_415 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x55, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5fa790 | 208 |
| expr_417 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x55, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5fa790 | 209 |
| expr_419 | ExprNode | (ram, 0xcd6b3c, 4) (ram, 0xcd6b3c, 4), (const, 0x55, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5fa790 | 210 |
| expr_421 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x55, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5fa790 | 211 |
| expr_423 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x55, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5fa790 | 212 |
| expr_425 | ExprNode | (ram, 0xcd6b48, 4) (ram, 0xcd6b48, 4), (const, 0x55, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5fa790 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5fa790 | 214 |
| expr_429 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x5fa798 | 215 |
| expr_431 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_432 | StmtNode | load | 0x5fa798 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5fa798 | 217 |
| expr_435 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5fa798 | 218 |
| expr_437 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5fa798 | 219 |
| expr_439 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5fa7a4 | 220 |
| expr_441 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_442 | StmtNode | load | 0x5fa7a4 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5fa7a4 | 222 |
| expr_445 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5fa7a4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5fa7a4 | 224 |
| expr_449 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000062, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5fa7a4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000102, 8) (unique, 0xc400, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5fa7ac | 226 |
| expr_453 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_454 | StmtNode | load | 0x5fa7ac | 227 |
| expr_455 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5fa7ac | 228 |
| expr_457 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5fa7ac | 229 |
| expr_459 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5fa7ac | 230 |
| expr_461 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5fa7ac | 231 |
| expr_463 | ExprNode | (unique, 0x10000112, 8) (unique, 0xc400, 8) | — | — |
| stmt_464 | StmtNode | load | 0x5fa7b4 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5fa7b4 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | load | 0x5fa7bc | 234 |
| expr_469 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5fa7bc | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | call | 0x5fa7c4 | 236 |
| expr_473 | ExprNode | None (ram, 0x5fab1c, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5fa7c4 | 237 |
| expr_475 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x76, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5fa7c4 | 238 |
| expr_477 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x76, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5fa7c4 | 239 |
| expr_479 | ExprNode | (ram, 0xcd5e90, 8) (register, 0x5000, 8), (const, 0x76, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5fa7c4 | 240 |
| expr_481 | ExprNode | (ram, 0xcd5e98, 8) (register, 0x5008, 8), (const, 0x76, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5fa7c4 | 241 |
| expr_483 | ExprNode | (ram, 0xcd5ea0, 8) (register, 0x5000, 8), (const, 0x76, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5fa7c4 | 242 |
| expr_485 | ExprNode | (ram, 0xcd5ea8, 8) (register, 0x5008, 8), (const, 0x76, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5fa7c4 | 243 |
| expr_487 | ExprNode | (ram, 0xcd5eb0, 8) (register, 0x5000, 8), (const, 0x76, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5fa7c4 | 244 |
| expr_489 | ExprNode | (ram, 0xcd5eb8, 8) (register, 0x5008, 8), (const, 0x76, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5fa7c4 | 245 |
| expr_491 | ExprNode | (ram, 0xcd5ec0, 4) (unique, 0x48f00, 4), (const, 0x76, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x5fa7c4 | 246 |
| expr_493 | ExprNode | (ram, 0xcd5ec4, 4) (unique, 0x48f00, 4), (const, 0x76, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x5fa7c4 | 247 |
| expr_495 | ExprNode | (ram, 0xcd630f, 8) (ram, 0xcd630f, 8), (const, 0x76, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x5fa7c4 | 248 |
| expr_497 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x76, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa704 | (ram, 0xcdc558, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc558, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5fa710 | (ram, 0x31fff0, 8)((unique, 0x10000092, 8), (const, 0x0, 4), (const, 0x148, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000092, 8), (const, 0x0, 4), (cons... | inferred |
| 2 | 0x5fa710 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x1e, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x5fa710 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x1e, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x5fa710 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x1e, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x5fa710 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x1e, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x5fa710 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x1e, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x5fa710 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x1e, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x5fa710 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x1e, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x5fa710 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x1e, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x5fa710 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x1e, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x5fa710 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x1e, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x1e, 4) | inferred |
| 12 | 0x5fa710 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x1e, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x1e, 4) | inferred |
| 13 | 0x5fa710 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x1e, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x1e, 4) | inferred |
| 14 | 0x5fa710 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x1e, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x1e, 4) | inferred |
| 15 | 0x5fa710 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x1e, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x1e, 4) | inferred |
| 16 | 0x5fa710 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x1e, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x1e, 4) | inferred |
| 17 | 0x5fa710 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x1e, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x1e, 4) | inferred |
| 18 | 0x5fa710 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x1e, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x1e, 4) | inferred |
| 19 | 0x5fa710 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x1e, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x5fa710 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x1e, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x1e, 4) | inferred |
| 21 | 0x5fa710 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x1e, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x1e, 4) | inferred |
| 22 | 0x5fa710 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x1e, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x1e, 4) | inferred |
| 23 | 0x5fa710 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x1e, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x1e, 4) | inferred |
| 24 | 0x5fa710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 25 | 0x5fa710 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 26 | 0x5fa724 | (ram, 0x31fff0, 8)((unique, 0x1000009a, 8), (const, 0x0, 4), (const, 0x37c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000009a, 8), (const, 0x0, 4), (cons... | inferred |
| 27 | 0x5fa724 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x26, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x26, 4) | inferred |
| 28 | 0x5fa724 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x26, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x26, 4) | inferred |
| 29 | 0x5fa724 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x26, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x26, 4) | inferred |
| 30 | 0x5fa724 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x26, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x26, 4) | inferred |
| 31 | 0x5fa724 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x26, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x26, 4) | inferred |
| 32 | 0x5fa724 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x26, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x26, 4) | inferred |
| 33 | 0x5fa724 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x26, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x26, 4) | inferred |
| 34 | 0x5fa724 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x26, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x26, 4) | inferred |
| 35 | 0x5fa724 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x26, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x26, 4) | inferred |
| 36 | 0x5fa724 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x26, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x26, 4) | inferred |
| 37 | 0x5fa724 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x26, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x26, 4) | inferred |
| 38 | 0x5fa724 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x26, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x26, 4) | inferred |
| 39 | 0x5fa724 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x26, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x26, 4) | inferred |
| 40 | 0x5fa724 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x26, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x26, 4) | inferred |
| 41 | 0x5fa724 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x26, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x26, 4) | inferred |
| 42 | 0x5fa724 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x26, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x26, 4) | inferred |
| 43 | 0x5fa724 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x26, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x26, 4) | inferred |
| 44 | 0x5fa724 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x26, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x26, 4) | inferred |
| 45 | 0x5fa724 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x26, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x26, 4) | inferred |
| 46 | 0x5fa724 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x26, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x26, 4) | inferred |
| 47 | 0x5fa724 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x26, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x26, 4) | inferred |
| 48 | 0x5fa724 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x26, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x26, 4) | inferred |
| 49 | 0x5fa724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 50 | 0x5fa724 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 51 | 0x5fa72c | (ram, 0x5fa85c, 8)((const, 0x1, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x1, 1) | inferred |
| 52 | 0x5fa72c | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x29, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x29, 4) | inferred |
| 53 | 0x5fa72c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x29, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x29, 4) | inferred |
| 54 | 0x5fa72c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x29, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x29, 4) | inferred |
| 55 | 0x5fa72c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x29, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x29, 4) | inferred |
| 56 | 0x5fa72c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x29, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x29, 4) | inferred |
| 57 | 0x5fa72c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x29, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x29, 4) | inferred |
| 58 | 0x5fa72c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x29, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x29, 4) | inferred |
| 59 | 0x5fa72c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x29, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x29, 4) | inferred |
| 60 | 0x5fa72c | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x29, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x29, 4) | inferred |
| 61 | 0x5fa72c | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x29, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x29, 4) | inferred |
| 62 | 0x5fa72c | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x29, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x29, 4) | inferred |
| 63 | 0x5fa72c | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x29, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x29, 4) | inferred |
| 64 | 0x5fa72c | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x29, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x29, 4) | inferred |
| 65 | 0x5fa72c | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x29, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x29, 4) | inferred |
| 66 | 0x5fa72c | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x29, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x29, 4) | inferred |
| 67 | 0x5fa72c | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x29, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x29, 4) | inferred |
| 68 | 0x5fa72c | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x29, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x29, 4) | inferred |
| 69 | 0x5fa72c | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x29, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x29, 4) | inferred |
| 70 | 0x5fa72c | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x29, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x29, 4) | inferred |
| 71 | 0x5fa72c | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x29, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x29, 4) | inferred |
| 72 | 0x5fa72c | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x29, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x29, 4) | inferred |
| 73 | 0x5fa72c | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x29, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x29, 4) | inferred |
| 74 | 0x5fa72c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 75 | 0x5fa73c | (ram, 0xcd58bc, 4) = copy((const, 0x440e4000, 4)) | (ram, 0xcd58bc, 4) | (const, 0x440e4000, 4) | inferred |
| 76 | 0x5fa740 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 77 | 0x5fa740 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x33, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x33, 4) | inferred |
| 78 | 0x5fa740 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x33, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x33, 4) | inferred |
| 79 | 0x5fa740 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x33, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x33, 4) | inferred |
| 80 | 0x5fa740 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x33, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x33, 4) | inferred |
| 81 | 0x5fa740 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x33, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x33, 4) | inferred |
| 82 | 0x5fa740 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x33, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x33, 4) | inferred |
| 83 | 0x5fa740 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x33, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x33, 4) | inferred |
| 84 | 0x5fa740 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x33, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x33, 4) | inferred |
| 85 | 0x5fa740 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x33, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x33, 4) | inferred |
| 86 | 0x5fa740 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x33, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x33, 4) | inferred |
| 87 | 0x5fa740 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x33, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x33, 4) | inferred |
| 88 | 0x5fa740 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x33, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x33, 4) | inferred |
| 89 | 0x5fa740 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x33, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x33, 4) | inferred |
| 90 | 0x5fa740 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x33, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x33, 4) | inferred |
| 91 | 0x5fa740 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x33, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x33, 4) | inferred |
| 92 | 0x5fa740 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x33, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x33, 4) | inferred |
| 93 | 0x5fa740 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x33, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x33, 4) | inferred |
| 94 | 0x5fa740 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x33, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x33, 4) | inferred |
| 95 | 0x5fa740 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x33, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x33, 4) | inferred |
| 96 | 0x5fa740 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x33, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x33, 4) | inferred |
| 97 | 0x5fa740 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x33, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x33, 4) | inferred |
| 98 | 0x5fa740 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x33, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x33, 4) | inferred |
| 99 | 0x5fa740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 100 | 0x5fa74c | (ram, 0xcd58b4, 4) = copy((const, 0x42c80000, 4)) | (ram, 0xcd58b4, 4) | (const, 0x42c80000, 4) | inferred |
| 101 | 0x5fa750 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 102 | 0x5fa750 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x3a, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x3a, 4) | inferred |
| 103 | 0x5fa750 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x3a, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x3a, 4) | inferred |
| 104 | 0x5fa750 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x3a, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x3a, 4) | inferred |
| 105 | 0x5fa750 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x3a, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x3a, 4) | inferred |
| 106 | 0x5fa750 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x3a, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x3a, 4) | inferred |
| 107 | 0x5fa750 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x3a, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x3a, 4) | inferred |
| 108 | 0x5fa750 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x3a, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x3a, 4) | inferred |
| 109 | 0x5fa750 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x3a, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x3a, 4) | inferred |
| 110 | 0x5fa750 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x3a, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x3a, 4) | inferred |
| 111 | 0x5fa750 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x3a, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x3a, 4) | inferred |
| 112 | 0x5fa750 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x3a, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x3a, 4) | inferred |
| 113 | 0x5fa750 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x3a, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x3a, 4) | inferred |
| 114 | 0x5fa750 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x3a, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x3a, 4) | inferred |
| 115 | 0x5fa750 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x3a, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x3a, 4) | inferred |
| 116 | 0x5fa750 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x3a, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x3a, 4) | inferred |
| 117 | 0x5fa750 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x3a, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x3a, 4) | inferred |
| 118 | 0x5fa750 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x3a, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x3a, 4) | inferred |
| 119 | 0x5fa750 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x3a, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x3a, 4) | inferred |
| 120 | 0x5fa750 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x3a, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x3a, 4) | inferred |
| 121 | 0x5fa750 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x3a, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x3a, 4) | inferred |
| 122 | 0x5fa750 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x3a, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x3a, 4) | inferred |
| 123 | 0x5fa750 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x3a, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x3a, 4) | inferred |
| 124 | 0x5fa750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 125 | 0x5fa764 | (ram, 0x31fff0, 8)((unique, 0x100000a2, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000a2, 8), (const, 0x0, 4), (cons... | inferred |
| 126 | 0x5fa764 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x42, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x42, 4) | inferred |
| 127 | 0x5fa764 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x42, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x42, 4) | inferred |
| 128 | 0x5fa764 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x42, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x42, 4) | inferred |
| 129 | 0x5fa764 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x42, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x42, 4) | inferred |
| 130 | 0x5fa764 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x42, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x42, 4) | inferred |
| 131 | 0x5fa764 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x42, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x42, 4) | inferred |
| 132 | 0x5fa764 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x42, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x42, 4) | inferred |
| 133 | 0x5fa764 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x42, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x42, 4) | inferred |
| 134 | 0x5fa764 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x42, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x42, 4) | inferred |
| 135 | 0x5fa764 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x42, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x42, 4) | inferred |
| 136 | 0x5fa764 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x42, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x42, 4) | inferred |
| 137 | 0x5fa764 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x42, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x42, 4) | inferred |
| 138 | 0x5fa764 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x42, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x42, 4) | inferred |
| 139 | 0x5fa764 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x42, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x42, 4) | inferred |
| 140 | 0x5fa764 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x42, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x42, 4) | inferred |
| 141 | 0x5fa764 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x42, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x42, 4) | inferred |
| 142 | 0x5fa764 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x42, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x42, 4) | inferred |
| 143 | 0x5fa764 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x42, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x42, 4) | inferred |
| 144 | 0x5fa764 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x42, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x42, 4) | inferred |
| 145 | 0x5fa764 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x42, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x42, 4) | inferred |
| 146 | 0x5fa764 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x42, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x42, 4) | inferred |
| 147 | 0x5fa764 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x42, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x42, 4) | inferred |
| 148 | 0x5fa764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 149 | 0x5fa764 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e10, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcd5e10, 8) | inferred |
| 150 | 0x5fa778 | (ram, 0x31fff0, 8)((unique, 0x100000aa, 8), (const, 0x0, 4), (const, 0x190, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000aa, 8), (const, 0x0, 4), (cons... | inferred |
| 151 | 0x5fa778 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x4a, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x4a, 4) | inferred |
| 152 | 0x5fa778 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x4a, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x4a, 4) | inferred |
| 153 | 0x5fa778 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x4a, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x4a, 4) | inferred |
| 154 | 0x5fa778 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x4a, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x4a, 4) | inferred |
| 155 | 0x5fa778 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x4a, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x4a, 4) | inferred |
| 156 | 0x5fa778 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x4a, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x4a, 4) | inferred |
| 157 | 0x5fa778 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x4a, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x4a, 4) | inferred |
| 158 | 0x5fa778 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x4a, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x4a, 4) | inferred |
| 159 | 0x5fa778 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x4a, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x4a, 4) | inferred |
| 160 | 0x5fa778 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x4a, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x4a, 4) | inferred |
| 161 | 0x5fa778 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x4a, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x4a, 4) | inferred |
| 162 | 0x5fa778 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x4a, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x4a, 4) | inferred |
| 163 | 0x5fa778 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x4a, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x4a, 4) | inferred |
| 164 | 0x5fa778 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x4a, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x4a, 4) | inferred |
| 165 | 0x5fa778 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x4a, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x4a, 4) | inferred |
| 166 | 0x5fa778 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x4a, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x4a, 4) | inferred |
| 167 | 0x5fa778 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x4a, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x4a, 4) | inferred |
| 168 | 0x5fa778 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x4a, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x4a, 4) | inferred |
| 169 | 0x5fa778 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x4a, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x4a, 4) | inferred |
| 170 | 0x5fa778 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x4a, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x4a, 4) | inferred |
| 171 | 0x5fa778 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x4a, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x4a, 4) | inferred |
| 172 | 0x5fa778 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x4a, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x4a, 4) | inferred |
| 173 | 0x5fa778 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 174 | 0x5fa778 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5ec8, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcd5ec8, 8) | inferred |
| 175 | 0x5fa788 | (ram, 0xcd6315, 2) = piece((ram, 0xcd6316, 1), (ram, 0xcd6315, 1)) | (ram, 0xcd6315, 2) | (ram, 0xcd6316, 1), (ram, 0xcd6315, 1) | inferred |
| 176 | 0x5fa788 | (ram, 0xcd6314, 3) = piece((ram, 0xcd6315, 2), (ram, 0xcd6314, 1)) | (ram, 0xcd6314, 3) | (ram, 0xcd6315, 2), (ram, 0xcd6314, 1) | inferred |
| 177 | 0x5fa788 | (ram, 0xcd6313, 4) = piece((ram, 0xcd6314, 3), (ram, 0xcd6313, 1)) | (ram, 0xcd6313, 4) | (ram, 0xcd6314, 3), (ram, 0xcd6313, 1) | inferred |
| 178 | 0x5fa788 | (ram, 0xcd6312, 5) = piece((ram, 0xcd6313, 4), (ram, 0xcd6312, 1)) | (ram, 0xcd6312, 5) | (ram, 0xcd6313, 4), (ram, 0xcd6312, 1) | inferred |
| 179 | 0x5fa788 | (ram, 0xcd6311, 6) = piece((ram, 0xcd6312, 5), (ram, 0xcd6311, 1)) | (ram, 0xcd6311, 6) | (ram, 0xcd6312, 5), (ram, 0xcd6311, 1) | inferred |
| 180 | 0x5fa788 | (ram, 0xcd6310, 7) = piece((ram, 0xcd6311, 6), (ram, 0xcd6310, 1)) | (ram, 0xcd6310, 7) | (ram, 0xcd6311, 6), (ram, 0xcd6310, 1) | inferred |
| 181 | 0x5fa788 | (ram, 0xcd630f, 8) = piece((ram, 0xcd6310, 7), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 8) | (ram, 0xcd6310, 7), (ram, 0xcd630f, 1) | inferred |
| 182 | 0x5fa788 | (ram, 0xcd630f, 1) = copy((const, 0x0, 1)) | (ram, 0xcd630f, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x5fa788 | (ram, 0xcd6310, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6310, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x5fa788 | (ram, 0xcd6311, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6311, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x5fa788 | (ram, 0xcd6312, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6312, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x5fa788 | (ram, 0xcd6313, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6313, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x5fa788 | (ram, 0xcd6314, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6314, 1) | (const, 0x0, 1) | inferred |
| 188 | 0x5fa788 | (ram, 0xcd6315, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6315, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x5fa788 | (ram, 0xcd6316, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6316, 1) | (const, 0x0, 1) | inferred |
| 190 | 0x5fa790 | (register, 0x4000, 8) = (ram, 0x323720, 8)((unique, 0x1000008a, 8)) | (register, 0x4000, 8) | (ram, 0x323720, 8), (unique, 0x1000008a, 8) | inferred |
| 191 | 0x5fa790 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x55, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x55, 4) | inferred |
| 192 | 0x5fa790 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x55, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x55, 4) | inferred |
| 193 | 0x5fa790 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x55, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x55, 4) | inferred |
| 194 | 0x5fa790 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x55, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x55, 4) | inferred |
| 195 | 0x5fa790 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x55, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x55, 4) | inferred |
| 196 | 0x5fa790 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x55, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x55, 4) | inferred |
| 197 | 0x5fa790 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x55, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x55, 4) | inferred |
| 198 | 0x5fa790 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x55, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x55, 4) | inferred |
| 199 | 0x5fa790 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x55, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x55, 4) | inferred |
| 200 | 0x5fa790 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x55, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x55, 4) | inferred |
| 201 | 0x5fa790 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x55, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x55, 4) | inferred |
| 202 | 0x5fa790 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x55, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x55, 4) | inferred |
| 203 | 0x5fa790 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x55, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x55, 4) | inferred |
| 204 | 0x5fa790 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x55, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x55, 4) | inferred |
| 205 | 0x5fa790 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x55, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x55, 4) | inferred |
| 206 | 0x5fa790 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x55, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x55, 4) | inferred |
| 207 | 0x5fa790 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x55, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x55, 4) | inferred |
| 208 | 0x5fa790 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x55, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x55, 4) | inferred |
| 209 | 0x5fa790 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x55, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x55, 4) | inferred |
| 210 | 0x5fa790 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x55, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x55, 4) | inferred |
| 211 | 0x5fa790 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x55, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x55, 4) | inferred |
| 212 | 0x5fa790 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x55, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x55, 4) | inferred |
| 213 | 0x5fa790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 214 | 0x5fa790 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 215 | 0x5fa798 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 216 | 0x5fa798 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 217 | 0x5fa798 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 218 | 0x5fa798 | (unique, 0x100000ea, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000005a, 8) | inferred |
| 219 | 0x5fa798 | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 220 | 0x5fa7a4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 221 | 0x5fa7a4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 222 | 0x5fa7a4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 223 | 0x5fa7a4 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 224 | 0x5fa7a4 | (unique, 0x100000fa, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000062, 8) | inferred |
| 225 | 0x5fa7a4 | (unique, 0x10000102, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000102, 8) | (unique, 0xc400, 8) | inferred |
| 226 | 0x5fa7ac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 227 | 0x5fa7ac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 228 | 0x5fa7ac | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 229 | 0x5fa7ac | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 230 | 0x5fa7ac | (unique, 0x1000010a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000006a, 8) | inferred |
| 231 | 0x5fa7ac | (unique, 0x10000112, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000112, 8) | (unique, 0xc400, 8) | inferred |
| 232 | 0x5fa7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x5fa7b4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 234 | 0x5fa7bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x5fa7bc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 236 | 0x5fa7c4 | (ram, 0x5fab1c, 8)() |  | (ram, 0x5fab1c, 8) | inferred |
| 237 | 0x5fa7c4 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x76, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x76, 4) | inferred |
| 238 | 0x5fa7c4 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x76, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x76, 4) | inferred |
| 239 | 0x5fa7c4 | (ram, 0xcd5e90, 8) = indirect((register, 0x5000, 8), (const, 0x76, 4)) | (ram, 0xcd5e90, 8) | (register, 0x5000, 8), (const, 0x76, 4) | inferred |
| 240 | 0x5fa7c4 | (ram, 0xcd5e98, 8) = indirect((register, 0x5008, 8), (const, 0x76, 4)) | (ram, 0xcd5e98, 8) | (register, 0x5008, 8), (const, 0x76, 4) | inferred |
| 241 | 0x5fa7c4 | (ram, 0xcd5ea0, 8) = indirect((register, 0x5000, 8), (const, 0x76, 4)) | (ram, 0xcd5ea0, 8) | (register, 0x5000, 8), (const, 0x76, 4) | inferred |
| 242 | 0x5fa7c4 | (ram, 0xcd5ea8, 8) = indirect((register, 0x5008, 8), (const, 0x76, 4)) | (ram, 0xcd5ea8, 8) | (register, 0x5008, 8), (const, 0x76, 4) | inferred |
| 243 | 0x5fa7c4 | (ram, 0xcd5eb0, 8) = indirect((register, 0x5000, 8), (const, 0x76, 4)) | (ram, 0xcd5eb0, 8) | (register, 0x5000, 8), (const, 0x76, 4) | inferred |
| 244 | 0x5fa7c4 | (ram, 0xcd5eb8, 8) = indirect((register, 0x5008, 8), (const, 0x76, 4)) | (ram, 0xcd5eb8, 8) | (register, 0x5008, 8), (const, 0x76, 4) | inferred |
| 245 | 0x5fa7c4 | (ram, 0xcd5ec0, 4) = indirect((unique, 0x48f00, 4), (const, 0x76, 4)) | (ram, 0xcd5ec0, 4) | (unique, 0x48f00, 4), (const, 0x76, 4) | inferred |
| 246 | 0x5fa7c4 | (ram, 0xcd5ec4, 4) = indirect((unique, 0x48f00, 4), (const, 0x76, 4)) | (ram, 0xcd5ec4, 4) | (unique, 0x48f00, 4), (const, 0x76, 4) | inferred |
| 247 | 0x5fa7c4 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x76, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x76, 4) | inferred |
| 248 | 0x5fa7c4 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x76, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x76, 4) | inferred |
| 249 | 0x5fa7c4 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x76, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x76, 4) | inferred |
| 250 | 0x5fa7c4 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x76, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x76, 4) | inferred |
| 251 | 0x5fa7c4 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x76, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x76, 4) | inferred |
| 252 | 0x5fa7c4 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x76, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x76, 4) | inferred |
| 253 | 0x5fa7c4 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x76, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x76, 4) | inferred |
| 254 | 0x5fa7c4 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x76, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x76, 4) | inferred |
| 255 | 0x5fa7c4 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x76, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x76, 4) | inferred |
| 256 | 0x5fa7c4 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x76, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x76, 4) | inferred |
| 257 | 0x5fa7c4 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x76, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x76, 4) | inferred |
| 258 | 0x5fa7c4 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x76, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x76, 4) | inferred |
| 259 | 0x5fa7c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 260 | 0x5fa7c8 | (ram, 0x5fabf0, 8)() |  | (ram, 0x5fabf0, 8) | inferred |
| 261 | 0x5fa7c8 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x78, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x78, 4) | inferred |
| 262 | 0x5fa7c8 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x78, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x78, 4) | inferred |
| 263 | 0x5fa7c8 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x78, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x78, 4) | inferred |
| 264 | 0x5fa7c8 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x78, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x78, 4) | inferred |
| 265 | 0x5fa7c8 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x78, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x78, 4) | inferred |
| 266 | 0x5fa7c8 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x78, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x78, 4) | inferred |
| 267 | 0x5fa7c8 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x78, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x78, 4) | inferred |
| 268 | 0x5fa7c8 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x78, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x78, 4) | inferred |
| 269 | 0x5fa7c8 | (ram, 0xcd5ec0, 4) = indirect((ram, 0xcd5ec0, 4), (const, 0x78, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4), (const, 0x78, 4) | inferred |
| 270 | 0x5fa7c8 | (ram, 0xcd5ec4, 4) = indirect((ram, 0xcd5ec4, 4), (const, 0x78, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4), (const, 0x78, 4) | inferred |
| 271 | 0x5fa7c8 | (ram, 0xcd630f, 8) = indirect((ram, 0xcd630f, 8), (const, 0x78, 4)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8), (const, 0x78, 4) | inferred |
| 272 | 0x5fa7c8 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x78, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x78, 4) | inferred |
| 273 | 0x5fa7c8 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x78, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x78, 4) | inferred |
| 274 | 0x5fa7c8 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x78, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x78, 4) | inferred |
| 275 | 0x5fa7c8 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x78, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x78, 4) | inferred |
| 276 | 0x5fa7c8 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x78, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x78, 4) | inferred |
| 277 | 0x5fa7c8 | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x78, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x78, 4) | inferred |
| 278 | 0x5fa7c8 | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x78, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x78, 4) | inferred |
| 279 | 0x5fa7c8 | (ram, 0xcd6b3c, 4) = indirect((ram, 0xcd6b3c, 4), (const, 0x78, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4), (const, 0x78, 4) | inferred |
| 280 | 0x5fa7c8 | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x78, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x78, 4) | inferred |
| 281 | 0x5fa7c8 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x78, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x78, 4) | inferred |
| 282 | 0x5fa7c8 | (ram, 0xcd6b48, 4) = indirect((ram, 0xcd6b48, 4), (const, 0x78, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4), (const, 0x78, 4) | inferred |
| 283 | 0x5fa7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 284 | 0x5fa7d4 | (ram, 0xcd6b1c, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6b1c, 1) | (const, 0x0, 1) | inferred |
| 285 | 0x5fa7e0 | (ram, 0xcd6b1d, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6b1d, 1) | (const, 0x0, 1) | inferred |
| 286 | 0x5fa7ec | (ram, 0xcd6b20, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b20, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x5fa7f8 | (ram, 0xcd6b24, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b24, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x5fa804 | (ram, 0xcd6b2c, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b2c, 4) | (const, 0x0, 4) | inferred |
| 289 | 0x5fa810 | (ram, 0xcd6b34, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b34, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x5fa81c | (ram, 0xcd6b38, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b38, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x5fa828 | (ram, 0xcd6b3c, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b3c, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x5fa834 | (ram, 0xcd6b40, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b40, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x5fa840 | (ram, 0xcd6b44, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b44, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x5fa850 | (ram, 0xcd6b48, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b48, 4) | (const, 0x0, 4) | inferred |
| 295 | 0x5fa858 | return  |  | (const, 0x0, 8) | inferred |
| 296 | 0x5fa858 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 297 | 0x5fa858 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 298 | 0x5fa858 | (ram, 0xcd5e90, 8) = copy((ram, 0xcd5e90, 8)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8) | inferred |
| 299 | 0x5fa858 | (ram, 0xcd5e98, 8) = copy((ram, 0xcd5e98, 8)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8) | inferred |
| 300 | 0x5fa858 | (ram, 0xcd5ea0, 8) = copy((ram, 0xcd5ea0, 8)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8) | inferred |
| 301 | 0x5fa858 | (ram, 0xcd5ea8, 8) = copy((ram, 0xcd5ea8, 8)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8) | inferred |
| 302 | 0x5fa858 | (ram, 0xcd5eb0, 8) = copy((ram, 0xcd5eb0, 8)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8) | inferred |
| 303 | 0x5fa858 | (ram, 0xcd5eb8, 8) = copy((ram, 0xcd5eb8, 8)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8) | inferred |
| 304 | 0x5fa858 | (ram, 0xcd5ec0, 4) = copy((ram, 0xcd5ec0, 4)) | (ram, 0xcd5ec0, 4) | (ram, 0xcd5ec0, 4) | inferred |
| 305 | 0x5fa858 | (ram, 0xcd5ec4, 4) = copy((ram, 0xcd5ec4, 4)) | (ram, 0xcd5ec4, 4) | (ram, 0xcd5ec4, 4) | inferred |
| 306 | 0x5fa858 | (ram, 0xcd630f, 8) = copy((ram, 0xcd630f, 8)) | (ram, 0xcd630f, 8) | (ram, 0xcd630f, 8) | inferred |
| 307 | 0x5fa858 | (ram, 0xcd6b1c, 1) = copy((ram, 0xcd6b1c, 1)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1) | inferred |
| 308 | 0x5fa858 | (ram, 0xcd6b1d, 1) = copy((ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1) | inferred |
| 309 | 0x5fa858 | (ram, 0xcd6b20, 4) = copy((ram, 0xcd6b20, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4) | inferred |
| 310 | 0x5fa858 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 311 | 0x5fa858 | (ram, 0xcd6b2c, 4) = copy((ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4) | inferred |
| 312 | 0x5fa858 | (ram, 0xcd6b34, 4) = copy((ram, 0xcd6b34, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4) | inferred |
| 313 | 0x5fa858 | (ram, 0xcd6b38, 4) = copy((ram, 0xcd6b38, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4) | inferred |
| 314 | 0x5fa858 | (ram, 0xcd6b3c, 4) = copy((ram, 0xcd6b3c, 4)) | (ram, 0xcd6b3c, 4) | (ram, 0xcd6b3c, 4) | inferred |
| 315 | 0x5fa858 | (ram, 0xcd6b40, 4) = copy((ram, 0xcd6b40, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4) | inferred |
| 316 | 0x5fa858 | (ram, 0xcd6b44, 4) = copy((ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4) | inferred |
| 317 | 0x5fa858 | (ram, 0xcd6b48, 4) = copy((ram, 0xcd6b48, 4)) | (ram, 0xcd6b48, 4) | (ram, 0xcd6b48, 4) | inferred |
| 318 | 0x5fa858 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa6e4\n0x5fa858"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa6e4 | 0x5fa858 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa6e4\n0x5fa85b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa6e4 | 0x5fa85b | 94 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x323720, 8) |
| call_arg | callee: (ram, 0x5fab1c, 8) |
| call_arg | callee: (ram, 0x5fabf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    Init -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    Init -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    Init -->|"call"| CheckForStatsMessage_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    GetRadioStationListenTimes_callee["GetRadioStationListenTimes"]
    Init -->|"call"| GetRadioStationListenTimes_callee
    LoadActionReactionStats_callee["LoadActionReactionStats"]
    Init -->|"call"| LoadActionReactionStats_callee
    LoadStatUpdateConditions_callee["LoadStatUpdateConditions"]
    Init -->|"call"| LoadStatUpdateConditions_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CStats` | `0x31b970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5fa710` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5fa724` | No | Yes | memset |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fa72c` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fa740` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fa750` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5fa764` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5fa778` | No | Yes | memset |
| `GetRadioStationListenTimes` | `CAudioEngine` | `0x323720` | `0x5fa790` | No | Yes | GetRadioStationListenTimes |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` | `0x5fa7c4` | No | No |  |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` | `0x5fa7c8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed68` | — | — | DATA | No | Yes |
| `0x31b97c` | CStats::Init | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8795d0` | — | — | INDIRECTION | No | Yes |
| `0x8d3a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::Init | CStats | WRITE | Yes | Yes |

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

