# Function: `CheckForMissionStatsChanges`

> **Qualified Name:** `CAERadioTrackManager::CheckForMissionStatsChanges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57bbb0` |
| **Signature** | `void CheckForMissionStatsChanges(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 876 |
| **Body Range** | `0x57bbb0` .. `0x57c95f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1530
DWARF DIE: 8e068f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckForMissionStatsChanges(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57bbb0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void CheckForMissionStatsChanges(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 */

/* AERadioTrackManager.cpp:1530
   DWARF DIE: 8e068f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckForMissionStatsChanges(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::CheckForMissionStatsChanges(CAERadioTrackManager *this)

{
  char cVar1;
  int iVar2;
  float fVar3;
  
                    /* Unresolved local var: Int32 GameClockDaysPassed@[???]
                       Unresolved local var: Int32 GameClockHoursPassed@[???]
                       Unresolved local var: Int8 LastMonth@[???] */
  if (m_nSpecialDJBanterPending != '\x03') {
                    /* Begin: inline uint8 GetGameClockDays(void) */
    iVar2 = (uint)CClock::ms_nGameClockDays - (int)m_nStatsLastHitGameClockDays;
    if (iVar2 < 0) {
                    /* Begin: inline uint8 GetGameClockMonths(void) */
      cVar1 = CClock::ms_nGameClockMonths + '\v';
      if (-1 < (char)(CClock::ms_nGameClockMonths + 0xff)) {
        cVar1 = CClock::ms_nGameClockMonths + 0xff;
      }
      iVar2 = iVar2 + (uint)CClock::daysInMonth[cVar1];
    }
                    /* Begin: inline uint8 GetGameClockHours(void) */
    if ((int)(uint)m_nStatsLastHitTimeOutHours <=
        (int)(((uint)CClock::ms_nGameClockHours + iVar2 * 0x18) - (int)m_nStatsLastHitGameClockHours
             )) {
      m_nSpecialDJBanterPending = '\x03';
    }
  }
  fVar3 = CStats::GetStatValue(0xb5);
  if ((float)(int)m_nStatsCitiesPassed < fVar3) {
    fVar3 = CStats::GetStatValue(0xb5);
    m_nStatsCitiesPassed = (Int8)(int)fVar3;
    if ((int)fVar3 - 1U < 2) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nSpecialDJBanterIndex = m_nStatsCitiesPassed + -1;
      m_nStatsLastHitTimeOutHours = '\x18';
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x01';
    }
  }
  fVar3 = CStats::GetStatValue(0x147);
  if ((float)(int)m_nStatsPassedCasino3 < fVar3) {
    fVar3 = CStats::GetStatValue(0x147);
    m_nStatsPassedCasino3 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
      m_nSpecialDJBanterPending = '\x02';
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterIndex = '\0';
    }
  }
  fVar3 = CStats::GetStatValue(0x148);
  if ((float)(int)m_nStatsPassedCasino6 < fVar3) {
    fVar3 = CStats::GetStatValue(0x148);
    m_nStatsPassedCasino6 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x01';
    }
  }
  fVar3 = CStats::GetStatValue(0x149);
  if ((float)(int)m_nStatsPassedCasino10 < fVar3) {
    fVar3 = CStats::GetStatValue(0x149);
    m_nStatsPassedCasino10 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
      m_nSpecialDJBanterPending = '\x02';
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterIndex = '\x02';
    }
  }
  fVar3 = CStats::GetStatValue(0x13e);
  if ((float)(int)m_nStatsPassedCat1 < fVar3) {
    fVar3 = CStats::GetStatValue(0x13e);
    m_nStatsPassedCat1 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x03';
    }
  }
  fVar3 = CStats::GetStatValue(0x140);
  if ((float)(int)m_nStatsPassedDesert1 < fVar3) {
    fVar3 = CStats::GetStatValue(0x140);
    m_nStatsPassedDesert1 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x04';
    }
  }
  fVar3 = CStats::GetStatValue(0x14a);
  if ((float)(int)m_nStatsPassedDesert3 < fVar3) {
    fVar3 = CStats::GetStatValue(0x14a);
    m_nStatsPassedDesert3 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x05';
    }
  }
  fVar3 = CStats::GetStatValue(0x14b);
  if ((float)(int)m_nStatsPassedDesert5 < fVar3) {
    fVar3 = CStats::GetStatValue(0x14b);
    m_nStatsPassedDesert5 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x06';
    }
  }
  fVar3 = CStats::GetStatValue(0x14c);
  if ((float)(int)m_nStatsPassedDesert8 < fVar3) {
    fVar3 = CStats::GetStatValue(0x14c);
    m_nStatsPassedDesert8 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\a';
    }
  }
  fVar3 = CStats::GetStatValue(0x14d);
  if ((float)(int)m_nStatsPassedDesert10 < fVar3) {
    fVar3 = CStats::GetStatValue(0x14d);
    m_nStatsPassedDesert10 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\b';
    }
  }
  fVar3 = CStats::GetStatValue(0x137);
  if ((float)(int)m_nStatsPassedFarlie3 < fVar3) {
    fVar3 = CStats::GetStatValue(0x137);
    m_nStatsPassedFarlie3 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\t';
    }
  }
  fVar3 = CStats::GetStatValue(0x143);
  if ((float)(int)m_nStatsPassedLAFin2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x143);
    m_nStatsPassedLAFin2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\n';
    }
  }
  fVar3 = CStats::GetStatValue(0x134);
  if ((float)(int)m_nStatsPassedMansion2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x134);
    m_nStatsPassedMansion2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\v';
    }
  }
  fVar3 = CStats::GetStatValue(0x136);
  if ((float)(int)m_nStatsPassedRyder2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x136);
    m_nStatsPassedRyder2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\f';
    }
  }
  fVar3 = CStats::GetStatValue(0x14f);
  if ((float)(int)m_nStatsPassedRiot1 < fVar3) {
    fVar3 = CStats::GetStatValue(0x14f);
    m_nStatsPassedRiot1 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\r';
    }
  }
  fVar3 = CStats::GetStatValue(0x150);
  if ((float)(int)m_nStatsPassedSCrash1 < fVar3) {
    fVar3 = CStats::GetStatValue(0x150);
    m_nStatsPassedSCrash1 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x0e';
    }
  }
  fVar3 = CStats::GetStatValue(0x151);
  if ((float)(int)m_nStatsPassedStrap4 < fVar3) {
    fVar3 = CStats::GetStatValue(0x151);
    m_nStatsPassedStrap4 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x0f';
    }
  }
  fVar3 = CStats::GetStatValue(0x12e);
  if ((float)(int)m_nStatsPassedSweet2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x12e);
    m_nStatsPassedSweet2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x10';
    }
  }
  fVar3 = CStats::GetStatValue(0x152);
  if ((float)(int)m_nStatsPassedTruth2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x152);
    m_nStatsPassedTruth2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x11';
    }
  }
  fVar3 = CStats::GetStatValue(0x153);
  if ((float)(int)m_nStatsPassedVCrash2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x153);
    m_nStatsPassedVCrash2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x12';
    }
  }
  fVar3 = CStats::GetStatValue(0x154);
  if ((float)(int)m_nStatsStartedBadlands < fVar3) {
    fVar3 = CStats::GetStatValue(0x154);
    m_nStatsStartedBadlands = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x13';
    }
  }
  fVar3 = CStats::GetStatValue(0x155);
  if ((float)(int)m_nStatsStartedCat2 < fVar3) {
    fVar3 = CStats::GetStatValue(0x155);
    m_nStatsStartedCat2 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterPending = '\x02';
      m_nSpecialDJBanterIndex = '\x14';
    }
  }
  fVar3 = CStats::GetStatValue(0x156);
  if ((float)(int)m_nStatsStartedCrash1 < fVar3) {
    fVar3 = CStats::GetStatValue(0x156);
    m_nStatsStartedCrash1 = (Int8)(int)fVar3;
    if ((int)fVar3 == 1) {
                    /* Begin: inline uint8 GetGameClockHours(void) */
      m_nStatsLastHitTimeOutHours = 0xa8;
                    /* Begin: inline uint8 GetGameClockDays(void) */
      m_nSpecialDJBanterPending = '\x02';
      m_nStatsLastHitGameClockDays = CClock::ms_nGameClockDays;
      m_nStatsLastHitGameClockHours = CClock::ms_nGameClockHours;
      m_nSpecialDJBanterIndex = '\x15';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57bbc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaba00, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1 | `0x57bbcc` | **CBRANCH** | `` | `(ram, 0x57bc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57bbe8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 3 | `0x57bbe8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x57bbe8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xcaba19, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x57bbec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x57bbec` | **CBRANCH** | `` | `(ram, 0x57bc28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57bbfc` | **INT_ADD** | `(unique, 0x7bf00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff, 1)` | Integer addition |
| 8 | `0x57bc04` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff, 1)` | Integer addition |
| 9 | `0x57bc08` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb, 1)` | Integer addition |
| 10 | `0x57bc0c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000329, 1)` | Signed integer less-than (<) |
| 11 | `0x57bc0c` | **CAST** | `(unique, 0x10000329, 1)` | `(unique, 0x7bf00, 1)` | Type cast without changing bit representation |
| 12 | `0x57bc10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 13 | `0x57bc10` | **MULTIEQUAL** | `(unique, 0x3b500, 1)` | `(unique, 0x10000327, 1), (unique, 0x10000328, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x57bc10` | **COPY** | `(unique, 0x10000327, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 15 | `0x57bc10` | **COPY** | `(unique, 0x10000328, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 16 | `0x57bc1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b500, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x57bc20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x57bc20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x57bc20` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0x985cc8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57bc24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer addition |
| 21 | `0x57bc24` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x57bc28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x57bc4c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Integer multiplication |
| 24 | `0x57bc4c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4048, 4), (unique, 0x51200, 4)` | Integer addition |
| 25 | `0x57bc4c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x57bc50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4050, 4)` | Integer subtraction |
| 27 | `0x57bc50` | **INT_SEXT** | `(register, 0x4050, 4)` | `(ram, 0xcaba1a, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x57bc58` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcaba1b, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x57bc5c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x57bc5c` | **CBRANCH** | `` | `(ram, 0x57bc68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x57bc5c` | **CAST** | `(unique, 0x1000032a, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 32 | `0x57bc5c` | **CAST** | `(unique, 0x1000032e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 33 | `0x57bc64` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 34 | `0x57bc68` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x57bc6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 36 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57bc6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x57bc7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 68 | `0x57bc7c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba02, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x57bc84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x57bc84` | **CBRANCH** | `` | `(ram, 0x57bcfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x57bc8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 72 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x57bc8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57bc90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 104 | `0x57bc94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x57bc9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x57bca0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 107 | `0x57bca0` | **CBRANCH** | `` | `(ram, 0x57bcfc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x57bcb8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x74700, 1), (const, 0xff, 1)` | Integer addition |
| 109 | `0x57bcc0` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| 110 | `0x57bcd8` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 111 | `0x57bce4` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 112 | `0x57bcf4` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x57bcfc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x57bd00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x147, 2)` | Direct function call |
| 145 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x57bd00` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x57bd00` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x57bd00` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57bd00` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x57bd10` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 177 | `0x57bd10` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba03, 1)` | Sign-extend integer to a larger bit-width |
| 178 | `0x57bd18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 179 | `0x57bd18` | **CBRANCH** | `` | `(ram, 0x57bd88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x57bd20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x147, 2)` | Direct function call |
| 181 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57bd20` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x57bd20` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x57bd20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x57bd20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x57bd24` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 213 | `0x57bd28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 214 | `0x57bd2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x57bd30` | **CBRANCH** | `` | `(ram, 0x57bd88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x57bd74` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 217 | `0x57bd78` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 218 | `0x57bd7c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 219 | `0x57bd80` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 220 | `0x57bd84` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 221 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x57bd88` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x57bd8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x148, 2)` | Direct function call |
| 253 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x57bd8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x57bd9c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 285 | `0x57bd9c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba04, 1)` | Sign-extend integer to a larger bit-width |
| 286 | `0x57bda4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 287 | `0x57bda4` | **CBRANCH** | `` | `(ram, 0x57be18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x57bdac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x148, 2)` | Direct function call |
| 289 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x57bdac` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x57bdac` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x57bdac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x57bdac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x57bdb0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 321 | `0x57bdb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 322 | `0x57bdb8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x57bdbc` | **CBRANCH** | `` | `(ram, 0x57be18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x57bdd8` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 325 | `0x57bdf0` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 326 | `0x57bdfc` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 327 | `0x57be0c` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 328 | `0x57be14` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 329 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x57be18` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x57be1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x149, 2)` | Direct function call |
| 361 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57be1c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x57be1c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x57be1c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57be1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x57be2c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 393 | `0x57be2c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba05, 1)` | Sign-extend integer to a larger bit-width |
| 394 | `0x57be34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 395 | `0x57be34` | **CBRANCH** | `` | `(ram, 0x57bea4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x57be3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x149, 2)` | Direct function call |
| 397 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x57be3c` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x57be3c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x57be3c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x57be3c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x57be40` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 429 | `0x57be44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 430 | `0x57be48` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x57be4c` | **CBRANCH** | `` | `(ram, 0x57bea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x57be90` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 433 | `0x57be94` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 434 | `0x57be98` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 435 | `0x57be9c` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 436 | `0x57bea0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 437 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x57bea4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x57bea8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13e, 2)` | Direct function call |
| 469 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x57bea8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x57bea8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x57bea8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x57bea8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x57beb8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 501 | `0x57beb8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba06, 1)` | Sign-extend integer to a larger bit-width |
| 502 | `0x57bec0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 503 | `0x57bec0` | **CBRANCH** | `` | `(ram, 0x57bf34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x57bec8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13e, 2)` | Direct function call |
| 505 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x57bec8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x57bec8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x57bec8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x57bec8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x57becc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 537 | `0x57bed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 538 | `0x57bed4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x57bed8` | **CBRANCH** | `` | `(ram, 0x57bf34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 540 | `0x57bef4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 541 | `0x57bf0c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 542 | `0x57bf18` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 543 | `0x57bf28` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 544 | `0x57bf30` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 545 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x57bf34` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x57bf38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x140, 2)` | Direct function call |
| 577 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x57bf38` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x57bf38` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x57bf38` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x57bf38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x57bf48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 609 | `0x57bf48` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba07, 1)` | Sign-extend integer to a larger bit-width |
| 610 | `0x57bf50` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 611 | `0x57bf50` | **CBRANCH** | `` | `(ram, 0x57bfc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x57bf58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x140, 2)` | Direct function call |
| 613 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x57bf58` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x57bf58` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x57bf58` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x57bf58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x57bf5c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 645 | `0x57bf60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 646 | `0x57bf64` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x57bf68` | **CBRANCH** | `` | `(ram, 0x57bfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 648 | `0x57bf84` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 649 | `0x57bf9c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 650 | `0x57bfa8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 651 | `0x57bfb8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 652 | `0x57bfc0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 653 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x57bfc4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x57bfc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14a, 2)` | Direct function call |
| 685 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x57bfc8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x57bfd8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 717 | `0x57bfd8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba08, 1)` | Sign-extend integer to a larger bit-width |
| 718 | `0x57bfe0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 719 | `0x57bfe0` | **CBRANCH** | `` | `(ram, 0x57c054, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 720 | `0x57bfe8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14a, 2)` | Direct function call |
| 721 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x57bfe8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x57bfec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 753 | `0x57bff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 754 | `0x57bff4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x57bff8` | **CBRANCH** | `` | `(ram, 0x57c054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 756 | `0x57c014` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 757 | `0x57c02c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 758 | `0x57c038` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 759 | `0x57c048` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 760 | `0x57c050` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 761 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x57c054` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x57c058` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14b, 2)` | Direct function call |
| 793 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x57c058` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x57c058` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x57c058` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x57c058` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x57c068` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 825 | `0x57c068` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba09, 1)` | Sign-extend integer to a larger bit-width |
| 826 | `0x57c070` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 827 | `0x57c070` | **CBRANCH** | `` | `(ram, 0x57c0e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 828 | `0x57c078` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14b, 2)` | Direct function call |
| 829 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x57c078` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x57c078` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x57c078` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x57c078` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x57c07c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 861 | `0x57c080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 862 | `0x57c084` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x57c088` | **CBRANCH** | `` | `(ram, 0x57c0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 864 | `0x57c0a4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 865 | `0x57c0bc` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 866 | `0x57c0c8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 867 | `0x57c0d8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 868 | `0x57c0e0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 869 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x57c0e4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x57c0e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14c, 2)` | Direct function call |
| 901 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x57c0e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x57c0f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 933 | `0x57c0f8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba0a, 1)` | Sign-extend integer to a larger bit-width |
| 934 | `0x57c100` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 935 | `0x57c100` | **CBRANCH** | `` | `(ram, 0x57c174, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 936 | `0x57c108` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14c, 2)` | Direct function call |
| 937 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x57c108` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x57c108` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x57c108` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x57c108` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x57c10c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 969 | `0x57c110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 970 | `0x57c114` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 971 | `0x57c118` | **CBRANCH** | `` | `(ram, 0x57c174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 972 | `0x57c134` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 973 | `0x57c14c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 974 | `0x57c158` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 975 | `0x57c168` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 976 | `0x57c170` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 977 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x57c174` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x57c178` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14d, 2)` | Direct function call |
| 1009 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x57c178` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x57c178` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x57c178` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x57c178` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x57c188` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1041 | `0x57c188` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba0b, 1)` | Sign-extend integer to a larger bit-width |
| 1042 | `0x57c190` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1043 | `0x57c190` | **CBRANCH** | `` | `(ram, 0x57c204, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x57c198` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14d, 2)` | Direct function call |
| 1045 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x57c198` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x57c198` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x57c198` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x57c198` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x57c19c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1077 | `0x57c1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1078 | `0x57c1a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1079 | `0x57c1a8` | **CBRANCH** | `` | `(ram, 0x57c204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x57c1c4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1081 | `0x57c1dc` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1082 | `0x57c1e8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1083 | `0x57c1f8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1084 | `0x57c200` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 1085 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x57c204` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x57c208` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x137, 2)` | Direct function call |
| 1117 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x57c208` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x57c208` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x57c208` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x57c208` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x57c218` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1149 | `0x57c218` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba0c, 1)` | Sign-extend integer to a larger bit-width |
| 1150 | `0x57c220` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1151 | `0x57c220` | **CBRANCH** | `` | `(ram, 0x57c294, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x57c228` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x137, 2)` | Direct function call |
| 1153 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x57c228` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x57c228` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x57c228` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x57c228` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x57c22c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1185 | `0x57c230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1186 | `0x57c234` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1187 | `0x57c238` | **CBRANCH** | `` | `(ram, 0x57c294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x57c254` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1189 | `0x57c26c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1190 | `0x57c278` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1191 | `0x57c288` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1192 | `0x57c290` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1193 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x57c294` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x57c298` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x143, 2)` | Direct function call |
| 1225 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x57c298` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x57c298` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x57c298` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x57c298` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x57c2a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1257 | `0x57c2a8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba0d, 1)` | Sign-extend integer to a larger bit-width |
| 1258 | `0x57c2b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1259 | `0x57c2b0` | **CBRANCH** | `` | `(ram, 0x57c324, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x57c2b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x143, 2)` | Direct function call |
| 1261 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x57c2b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x57c2bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1293 | `0x57c2c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1294 | `0x57c2c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1295 | `0x57c2c8` | **CBRANCH** | `` | `(ram, 0x57c324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1296 | `0x57c2e4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1297 | `0x57c2fc` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1298 | `0x57c308` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1299 | `0x57c318` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1300 | `0x57c320` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 1301 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x57c324` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x57c328` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x134, 2)` | Direct function call |
| 1333 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x57c328` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x57c328` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x57c328` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x57c328` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x57c338` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1365 | `0x57c338` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba0e, 1)` | Sign-extend integer to a larger bit-width |
| 1366 | `0x57c340` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1367 | `0x57c340` | **CBRANCH** | `` | `(ram, 0x57c3b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x57c348` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x134, 2)` | Direct function call |
| 1369 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x57c348` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x57c348` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x57c348` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x57c348` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x57c34c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1401 | `0x57c350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1402 | `0x57c354` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1403 | `0x57c358` | **CBRANCH** | `` | `(ram, 0x57c3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1404 | `0x57c374` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1405 | `0x57c38c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1406 | `0x57c398` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1407 | `0x57c3a8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1408 | `0x57c3b0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1409 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x57c3b4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x57c3b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x136, 2)` | Direct function call |
| 1441 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x57c3b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x57c3c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1473 | `0x57c3c8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba0f, 1)` | Sign-extend integer to a larger bit-width |
| 1474 | `0x57c3d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1475 | `0x57c3d0` | **CBRANCH** | `` | `(ram, 0x57c444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x57c3d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x136, 2)` | Direct function call |
| 1477 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x57c3d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x57c3dc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1509 | `0x57c3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1510 | `0x57c3e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1511 | `0x57c3e8` | **CBRANCH** | `` | `(ram, 0x57c444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1512 | `0x57c404` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1513 | `0x57c41c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1514 | `0x57c428` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1515 | `0x57c438` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1516 | `0x57c440` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 1517 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x57c444` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x57c448` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14f, 2)` | Direct function call |
| 1549 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x57c448` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x57c448` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x57c448` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x57c448` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x57c458` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1581 | `0x57c458` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba10, 1)` | Sign-extend integer to a larger bit-width |
| 1582 | `0x57c460` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1583 | `0x57c460` | **CBRANCH** | `` | `(ram, 0x57c4d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x57c468` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x14f, 2)` | Direct function call |
| 1585 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x57c468` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x57c468` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x57c468` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x57c468` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x57c46c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1617 | `0x57c470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1618 | `0x57c474` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1619 | `0x57c478` | **CBRANCH** | `` | `(ram, 0x57c4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1620 | `0x57c494` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1621 | `0x57c4ac` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1622 | `0x57c4b8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1623 | `0x57c4c8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1624 | `0x57c4d0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 1625 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x57c4d4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x57c4d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x150, 2)` | Direct function call |
| 1657 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x57c4d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x57c4e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1689 | `0x57c4e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba11, 1)` | Sign-extend integer to a larger bit-width |
| 1690 | `0x57c4f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1691 | `0x57c4f0` | **CBRANCH** | `` | `(ram, 0x57c564, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x57c4f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x150, 2)` | Direct function call |
| 1693 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x57c4f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x57c4fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1725 | `0x57c500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1726 | `0x57c504` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1727 | `0x57c508` | **CBRANCH** | `` | `(ram, 0x57c564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x57c524` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1729 | `0x57c53c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1730 | `0x57c548` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1731 | `0x57c558` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1732 | `0x57c560` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 1733 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x57c564` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x57c568` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x151, 2)` | Direct function call |
| 1765 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x57c568` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x57c568` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x57c568` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x57c568` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x57c578` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1797 | `0x57c578` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba12, 1)` | Sign-extend integer to a larger bit-width |
| 1798 | `0x57c580` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1799 | `0x57c580` | **CBRANCH** | `` | `(ram, 0x57c5f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1800 | `0x57c588` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x151, 2)` | Direct function call |
| 1801 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x57c588` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x57c588` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x57c588` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x57c588` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x57c58c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1833 | `0x57c590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1834 | `0x57c594` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1835 | `0x57c598` | **CBRANCH** | `` | `(ram, 0x57c5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x57c5b4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1837 | `0x57c5cc` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1838 | `0x57c5d8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1839 | `0x57c5e8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1840 | `0x57c5f0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 1841 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x57c5f4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x57c5f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12e, 2)` | Direct function call |
| 1873 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x57c5f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x57c608` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1905 | `0x57c608` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba13, 1)` | Sign-extend integer to a larger bit-width |
| 1906 | `0x57c610` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1907 | `0x57c610` | **CBRANCH** | `` | `(ram, 0x57c684, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1908 | `0x57c618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12e, 2)` | Direct function call |
| 1909 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x57c618` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x57c618` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x57c618` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x57c618` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x57c61c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1941 | `0x57c620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1942 | `0x57c624` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1943 | `0x57c628` | **CBRANCH** | `` | `(ram, 0x57c684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x57c644` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 1945 | `0x57c65c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1946 | `0x57c668` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1947 | `0x57c678` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1948 | `0x57c680` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 1949 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x57c684` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x57c688` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x152, 2)` | Direct function call |
| 1981 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x57c688` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x57c688` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x57c688` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x57c688` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x57c698` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 2013 | `0x57c698` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba14, 1)` | Sign-extend integer to a larger bit-width |
| 2014 | `0x57c6a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2015 | `0x57c6a0` | **CBRANCH** | `` | `(ram, 0x57c714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2016 | `0x57c6a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x152, 2)` | Direct function call |
| 2017 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x57c6a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x57c6ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2049 | `0x57c6b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2050 | `0x57c6b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2051 | `0x57c6b8` | **CBRANCH** | `` | `(ram, 0x57c714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2052 | `0x57c6d4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 2053 | `0x57c6ec` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2054 | `0x57c6f8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2055 | `0x57c708` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2056 | `0x57c710` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| 2057 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x57c714` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x57c718` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x153, 2)` | Direct function call |
| 2089 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x57c718` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x57c718` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x57c718` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x57c718` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x57c728` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 2121 | `0x57c728` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba15, 1)` | Sign-extend integer to a larger bit-width |
| 2122 | `0x57c730` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2123 | `0x57c730` | **CBRANCH** | `` | `(ram, 0x57c7a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2124 | `0x57c738` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x153, 2)` | Direct function call |
| 2125 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x57c738` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x57c738` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x57c738` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x57c738` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x57c73c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2157 | `0x57c740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2158 | `0x57c744` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2159 | `0x57c748` | **CBRANCH** | `` | `(ram, 0x57c7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2160 | `0x57c764` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 2161 | `0x57c77c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2162 | `0x57c788` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2163 | `0x57c798` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2164 | `0x57c7a0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 2165 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x57c7a4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x57c7a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x154, 2)` | Direct function call |
| 2197 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x57c7a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x57c7b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 2229 | `0x57c7b8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba16, 1)` | Sign-extend integer to a larger bit-width |
| 2230 | `0x57c7c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2231 | `0x57c7c0` | **CBRANCH** | `` | `(ram, 0x57c834, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2232 | `0x57c7c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x154, 2)` | Direct function call |
| 2233 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x57c7c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x57c7cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2265 | `0x57c7d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2266 | `0x57c7d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2267 | `0x57c7d8` | **CBRANCH** | `` | `(ram, 0x57c834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2268 | `0x57c7f4` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 2269 | `0x57c80c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2270 | `0x57c818` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2271 | `0x57c828` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2272 | `0x57c830` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| 2273 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x57c834` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x57c838` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x155, 2)` | Direct function call |
| 2305 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x57c838` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x57c838` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x57c838` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x57c838` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x57c848` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 2337 | `0x57c848` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba17, 1)` | Sign-extend integer to a larger bit-width |
| 2338 | `0x57c850` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2339 | `0x57c850` | **CBRANCH** | `` | `(ram, 0x57c8c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2340 | `0x57c858` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x155, 2)` | Direct function call |
| 2341 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x57c858` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x57c858` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x57c858` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x57c858` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x57c85c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2373 | `0x57c860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2374 | `0x57c864` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2375 | `0x57c868` | **CBRANCH** | `` | `(ram, 0x57c8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2376 | `0x57c884` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 2377 | `0x57c89c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2378 | `0x57c8a8` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2379 | `0x57c8b8` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2380 | `0x57c8c0` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 2381 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x57c8c4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x57c8c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x156, 2)` | Direct function call |
| 2413 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x57c8c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x57c8d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 2445 | `0x57c8d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcaba18, 1)` | Sign-extend integer to a larger bit-width |
| 2446 | `0x57c8e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2447 | `0x57c8e0` | **CBRANCH** | `` | `(ram, 0x57c954, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2448 | `0x57c8e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x156, 2)` | Direct function call |
| 2449 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x57c8e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x57c8ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2481 | `0x57c8f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2482 | `0x57c8f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2483 | `0x57c8f8` | **CBRANCH** | `` | `(ram, 0x57c954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x57c90c` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 2485 | `0x57c91c` | **COPY** | `(ram, 0xcaba00, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2486 | `0x57c930` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2487 | `0x57c948` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2488 | `0x57c950` | **COPY** | `(ram, 0xcaba01, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| 2489 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x57c954` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x57c95c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2521 | `0x57c95c` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 2522 | `0x57c95c` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 2523 | `0x57c95c` | **COPY** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1)` | Direct copy/assignment of a value |
| 2524 | `0x57c95c` | **COPY** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1)` | Direct copy/assignment of a value |
| 2525 | `0x57c95c` | **COPY** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1)` | Direct copy/assignment of a value |
| 2526 | `0x57c95c` | **COPY** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1)` | Direct copy/assignment of a value |
| 2527 | `0x57c95c` | **COPY** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1)` | Direct copy/assignment of a value |
| 2528 | `0x57c95c` | **COPY** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1)` | Direct copy/assignment of a value |
| 2529 | `0x57c95c` | **COPY** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1)` | Direct copy/assignment of a value |
| 2530 | `0x57c95c` | **COPY** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1)` | Direct copy/assignment of a value |
| 2531 | `0x57c95c` | **COPY** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1)` | Direct copy/assignment of a value |
| 2532 | `0x57c95c` | **COPY** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1)` | Direct copy/assignment of a value |
| 2533 | `0x57c95c` | **COPY** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1)` | Direct copy/assignment of a value |
| 2534 | `0x57c95c` | **COPY** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1)` | Direct copy/assignment of a value |
| 2535 | `0x57c95c` | **COPY** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1)` | Direct copy/assignment of a value |
| 2536 | `0x57c95c` | **COPY** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1)` | Direct copy/assignment of a value |
| 2537 | `0x57c95c` | **COPY** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1)` | Direct copy/assignment of a value |
| 2538 | `0x57c95c` | **COPY** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1)` | Direct copy/assignment of a value |
| 2539 | `0x57c95c` | **COPY** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1)` | Direct copy/assignment of a value |
| 2540 | `0x57c95c` | **COPY** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1)` | Direct copy/assignment of a value |
| 2541 | `0x57c95c` | **COPY** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1)` | Direct copy/assignment of a value |
| 2542 | `0x57c95c` | **COPY** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1)` | Direct copy/assignment of a value |
| 2543 | `0x57c95c` | **COPY** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1)` | Direct copy/assignment of a value |
| 2544 | `0x57c95c` | **COPY** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1)` | Direct copy/assignment of a value |
| 2545 | `0x57c95c` | **COPY** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1)` | Direct copy/assignment of a value |
| 2546 | `0x57c95c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1)` | Direct copy/assignment of a value |
| 2547 | `0x57c95c` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1)` | Direct copy/assignment of a value |
| 2548 | `0x57c95c` | **COPY** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1)` | Direct copy/assignment of a value |
| 2549 | `0x57c95c` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 2550 | `0x57c95c` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2551 | `0x57c95c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| cVar1 | (unique, 0x3b500, 1) | ? | — | 99 | 5516 | 5417 |
| cVar1 | (unique, 0x10000327, 1) | ? | — | 5516 | 8092 | 2576 |
| cVar1 | (unique, 0x10000328, 1) | ? | — | 5516 | 8093 | 2577 |
| fVar3 | (register, 0x5000, 4) | ? | — | 160 | 185 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 189 | 190 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 262 | 287 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 291 | 292 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 353 | 378 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 382 | 383 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 444 | 469 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 473 | 474 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 534 | 559 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 563 | 564 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 627 | 652 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 656 | 657 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 718 | 743 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 747 | 748 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 809 | 834 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 838 | 839 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 902 | 927 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 931 | 932 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 995 | 1020 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1024 | 1025 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1086 | 1111 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1115 | 1116 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1177 | 1202 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1206 | 1207 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1268 | 1293 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1297 | 1298 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1359 | 1384 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1388 | 1389 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1452 | 1477 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1481 | 1482 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1543 | 1568 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1572 | 1573 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1636 | 1661 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1665 | 1666 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1729 | 1754 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1758 | 1759 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1820 | 1845 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1849 | 1850 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1911 | 1936 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1940 | 1941 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2002 | 2027 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2031 | 2032 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2093 | 2118 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2122 | 2123 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2184 | 2209 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2213 | 2214 | 1 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 109 | 4913 | 4804 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 48 | 4913 | 4865 |
| iVar2 | (register, 0x4040, 4) | ? | — | 131 | 4913 | 4782 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x3b500, 1) | 0x57bc10 | INT_SEXT@0x57bc1c |
| iVar2 | (register, 0x4040, 4) | 0x57bc28 | INT_MULT@0x57bc4c |

### SSA Def-Use Graph

Nodes: 53 | Edges: 106

## Decompiler AST

Nodes: 5182 | Edges: 5181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57bbb0 | — |
| block_1 | BlockNode | B1 | 0x57bbd0 | — |
| block_2 | BlockNode | B2 | 0x57bbf0 | — |
| block_3 | BlockNode | B3 | 0x57bc10 | — |
| block_4 | BlockNode | B4 | 0x57bc10 | — |
| block_5 | BlockNode | B5 | 0x57bc28 | — |
| block_6 | BlockNode | B6 | 0x57bc60 | — |
| block_7 | BlockNode | B7 | 0x57bc68 | — |
| block_8 | BlockNode | B8 | 0x57bc88 | — |
| block_9 | BlockNode | B9 | 0x57bca4 | — |
| block_10 | BlockNode | B10 | 0x57bcfc | — |
| block_11 | BlockNode | B11 | 0x57bd1c | — |
| block_12 | BlockNode | B12 | 0x57bd34 | — |
| block_13 | BlockNode | B13 | 0x57bd88 | — |
| block_14 | BlockNode | B14 | 0x57bda8 | — |
| block_15 | BlockNode | B15 | 0x57bdc0 | — |
| block_16 | BlockNode | B16 | 0x57be18 | — |
| block_17 | BlockNode | B17 | 0x57be38 | — |
| block_18 | BlockNode | B18 | 0x57be50 | — |
| block_19 | BlockNode | B19 | 0x57bea4 | — |
| block_20 | BlockNode | B20 | 0x57bec4 | — |
| block_21 | BlockNode | B21 | 0x57bedc | — |
| block_22 | BlockNode | B22 | 0x57bf34 | — |
| block_23 | BlockNode | B23 | 0x57bf54 | — |
| block_24 | BlockNode | B24 | 0x57bf6c | — |
| block_25 | BlockNode | B25 | 0x57bfc4 | — |
| block_26 | BlockNode | B26 | 0x57bfe4 | — |
| block_27 | BlockNode | B27 | 0x57bffc | — |
| block_28 | BlockNode | B28 | 0x57c054 | — |
| block_29 | BlockNode | B29 | 0x57c074 | — |
| block_30 | BlockNode | B30 | 0x57c08c | — |
| block_31 | BlockNode | B31 | 0x57c0e4 | — |
| block_32 | BlockNode | B32 | 0x57c104 | — |
| block_33 | BlockNode | B33 | 0x57c11c | — |
| block_34 | BlockNode | B34 | 0x57c174 | — |
| block_35 | BlockNode | B35 | 0x57c194 | — |
| block_36 | BlockNode | B36 | 0x57c1ac | — |
| block_37 | BlockNode | B37 | 0x57c204 | — |
| block_38 | BlockNode | B38 | 0x57c224 | — |
| block_39 | BlockNode | B39 | 0x57c23c | — |
| block_40 | BlockNode | B40 | 0x57c294 | — |
| block_41 | BlockNode | B41 | 0x57c2b4 | — |
| block_42 | BlockNode | B42 | 0x57c2cc | — |
| block_43 | BlockNode | B43 | 0x57c324 | — |
| block_44 | BlockNode | B44 | 0x57c344 | — |
| block_45 | BlockNode | B45 | 0x57c35c | — |
| block_46 | BlockNode | B46 | 0x57c3b4 | — |
| block_47 | BlockNode | B47 | 0x57c3d4 | — |
| block_48 | BlockNode | B48 | 0x57c3ec | — |
| block_49 | BlockNode | B49 | 0x57c444 | — |
| block_50 | BlockNode | B50 | 0x57c464 | — |
| block_51 | BlockNode | B51 | 0x57c47c | — |
| block_52 | BlockNode | B52 | 0x57c4d4 | — |
| block_53 | BlockNode | B53 | 0x57c4f4 | — |
| block_54 | BlockNode | B54 | 0x57c50c | — |
| block_55 | BlockNode | B55 | 0x57c564 | — |
| block_56 | BlockNode | B56 | 0x57c584 | — |
| block_57 | BlockNode | B57 | 0x57c59c | — |
| block_58 | BlockNode | B58 | 0x57c5f4 | — |
| block_59 | BlockNode | B59 | 0x57c614 | — |
| block_60 | BlockNode | B60 | 0x57c62c | — |
| block_61 | BlockNode | B61 | 0x57c684 | — |
| block_62 | BlockNode | B62 | 0x57c6a4 | — |
| block_63 | BlockNode | B63 | 0x57c6bc | — |
| block_64 | BlockNode | B64 | 0x57c714 | — |
| block_65 | BlockNode | B65 | 0x57c734 | — |
| block_66 | BlockNode | B66 | 0x57c74c | — |
| block_67 | BlockNode | B67 | 0x57c7a4 | — |
| block_68 | BlockNode | B68 | 0x57c7c4 | — |
| block_69 | BlockNode | B69 | 0x57c7dc | — |
| block_70 | BlockNode | B70 | 0x57c834 | — |
| block_71 | BlockNode | B71 | 0x57c854 | — |
| block_72 | BlockNode | B72 | 0x57c86c | — |
| block_73 | BlockNode | B73 | 0x57c8c4 | — |
| block_74 | BlockNode | B74 | 0x57c8e4 | — |
| block_75 | BlockNode | B75 | 0x57c8fc | — |
| block_76 | BlockNode | B76 | 0x57c954 | — |
| stmt_0 | StmtNode | assignment | 0x57bbc8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcaba00, 1), (const, 0x3, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x57bbcc | 1 |
| expr_3 | ExprNode | None (ram, 0x57bc68, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57bbe8 | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x57bbe8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57bbe8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (ram, 0xcaba19, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57bbec | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x57bbec | 6 |
| expr_13 | ExprNode | None (ram, 0x57bc28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57bbfc | 7 |
| expr_15 | ExprNode | (unique, 0x7bf00, 1) (ram, 0xcbbc18, 1), (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57bc04 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0xff, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57bc08 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0xb, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57bc0c | 10 |
| expr_21 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000329, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57bc0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000329, 1) (unique, 0x7bf00, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x57bc10 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57bc10 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 1) (unique, 0x10000327, 1), (unique, 0x10000328, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57bc10 | 14 |
| expr_29 | ExprNode | (unique, 0x10000327, 1) (unique, 0x22f00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57bc10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000328, 1) (unique, 0x22f00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57bc1c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x3b500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57bc20 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x57bc20 | 18 |
| expr_37 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57bc20 | 19 |
| expr_39 | ExprNode | (unique, 0x1000031f, 8) (const, 0x0, 8), (const, 0x985cc8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57bc24 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57bc24 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57bc28 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x79a00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57bc4c | 23 |
| expr_47 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57bc4c | 24 |
| expr_49 | ExprNode | (unique, 0x51400, 4) (register, 0x4048, 4), (unique, 0x51200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57bc4c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57bc50 | 26 |
| expr_53 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57bc50 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (ram, 0xcaba1a, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57bc58 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (ram, 0xcaba1b, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57bc5c | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x57bc5c | 30 |
| expr_61 | ExprNode | None (ram, 0x57bc68, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57bc5c | 31 |
| expr_63 | ExprNode | (unique, 0x1000032a, 4) (register, 0x4058, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57bc5c | 32 |
| expr_65 | ExprNode | (unique, 0x1000032e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57bc64 | 33 |
| expr_67 | ExprNode | (ram, 0xcaba00, 1) (const, 0x3, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57bc68 | 34 |
| expr_69 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | — | — |
| stmt_70 | StmtNode | call | 0x57bc6c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x57bc6c | 36 |
| expr_73 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0xa0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57bc6c | 37 |
| expr_75 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0xa0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57bc6c | 38 |
| expr_77 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0xa0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57bc6c | 39 |
| expr_79 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0xa0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57bc6c | 40 |
| expr_81 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0xa0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57bc6c | 41 |
| expr_83 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0xa0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57bc6c | 42 |
| expr_85 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0xa0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57bc6c | 43 |
| expr_87 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0xa0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57bc6c | 44 |
| expr_89 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0xa0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57bc6c | 45 |
| expr_91 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0xa0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57bc6c | 46 |
| expr_93 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0xa0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57bc6c | 47 |
| expr_95 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0xa0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57bc6c | 48 |
| expr_97 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0xa0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57bc6c | 49 |
| expr_99 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0xa0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57bc6c | 50 |
| expr_101 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0xa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57bc6c | 51 |
| expr_103 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57bc6c | 52 |
| expr_105 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0xa0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57bc6c | 53 |
| expr_107 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57bc6c | 54 |
| expr_109 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57bc6c | 55 |
| expr_111 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57bc6c | 56 |
| expr_113 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0xa0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57bc6c | 57 |
| expr_115 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0xa0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57bc6c | 58 |
| expr_117 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0xa0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57bc6c | 59 |
| expr_119 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0xa0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57bc6c | 60 |
| expr_121 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0xa0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57bc6c | 61 |
| expr_123 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0xa0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57bc6c | 62 |
| expr_125 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0xa0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57bc6c | 63 |
| expr_127 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0xa0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57bc6c | 64 |
| expr_129 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0xa0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57bc6c | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0xa0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57bc6c | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xa0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57bc7c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x57bc7c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (ram, 0xcaba02, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x57bc84 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x57bc84 | 70 |
| expr_141 | ExprNode | None (ram, 0x57bcfc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | call | 0x57bc8c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x57bc8c | 72 |
| expr_145 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0xbd, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57bc8c | 73 |
| expr_147 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0xbd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57bc8c | 74 |
| expr_149 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0xbd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57bc8c | 75 |
| expr_151 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0xbd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57bc8c | 76 |
| expr_153 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0xbd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57bc8c | 77 |
| expr_155 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0xbd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57bc8c | 78 |
| expr_157 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0xbd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57bc8c | 79 |
| expr_159 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0xbd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57bc8c | 80 |
| expr_161 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0xbd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57bc8c | 81 |
| expr_163 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0xbd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57bc8c | 82 |
| expr_165 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0xbd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57bc8c | 83 |
| expr_167 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57bc8c | 84 |
| expr_169 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0xbd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57bc8c | 85 |
| expr_171 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0xbd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57bc8c | 86 |
| expr_173 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0xbd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57bc8c | 87 |
| expr_175 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0xbd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57bc8c | 88 |
| expr_177 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0xbd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57bc8c | 89 |
| expr_179 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0xbd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57bc8c | 90 |
| expr_181 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0xbd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57bc8c | 91 |
| expr_183 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0xbd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57bc8c | 92 |
| expr_185 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0xbd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57bc8c | 93 |
| expr_187 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0xbd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57bc8c | 94 |
| expr_189 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0xbd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57bc8c | 95 |
| expr_191 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0xbd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x57bc8c | 96 |
| expr_193 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0xbd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57bc8c | 97 |
| expr_195 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0xbd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57bc8c | 98 |
| expr_197 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0xbd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57bc8c | 99 |
| expr_199 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0xbd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57bc8c | 100 |
| expr_201 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0xbd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57bc8c | 101 |
| expr_203 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57bc8c | 102 |
| expr_205 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xbd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57bc90 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57bc94 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57bc9c | 105 |
| expr_211 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57bca0 | 106 |
| expr_213 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x57bca0 | 107 |
| expr_215 | ExprNode | None (ram, 0x57bcfc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x57bcb8 | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (unique, 0x74700, 1), (const, 0xff, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x57bcc0 | 109 |
| expr_219 | ExprNode | (ram, 0xcaba1b, 1) (const, 0x18, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x57bcd8 | 110 |
| expr_221 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x57bce4 | 111 |
| expr_223 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x57bcf4 | 112 |
| expr_225 | ExprNode | (ram, 0xcaba00, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x57bcfc | 113 |
| expr_227 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x57bcfc | 114 |
| expr_229 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (unique, 0x74700, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x57bcfc | 115 |
| expr_231 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (unique, 0x74700, 1), (unique, 0x74700... | — | — |
| stmt_232 | StmtNode | assignment | 0x57bcfc | 116 |
| expr_233 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x57bcfc | 117 |
| expr_235 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x57bcfc | 118 |
| expr_237 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x57bcfc | 119 |
| expr_239 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x57bcfc | 120 |
| expr_241 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x57bcfc | 121 |
| expr_243 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x57bcfc | 122 |
| expr_245 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x57bcfc | 123 |
| expr_247 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x57bcfc | 124 |
| expr_249 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x57bcfc | 125 |
| expr_251 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x57bcfc | 126 |
| expr_253 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x57bcfc | 127 |
| expr_255 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x57bcfc | 128 |
| expr_257 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x57bcfc | 129 |
| expr_259 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x57bcfc | 130 |
| expr_261 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x57bcfc | 131 |
| expr_263 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x57bcfc | 132 |
| expr_265 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x57bcfc | 133 |
| expr_267 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x57bcfc | 134 |
| expr_269 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x57bcfc | 135 |
| expr_271 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x57bcfc | 136 |
| expr_273 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x57bcfc | 137 |
| expr_275 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x57bcfc | 138 |
| expr_277 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x57bcfc | 139 |
| expr_279 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x57bcfc | 140 |
| expr_281 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x57bcfc | 141 |
| expr_283 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x57bcfc | 142 |
| expr_285 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x57bcfc | 143 |
| expr_287 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_288 | StmtNode | call | 0x57bd00 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x147, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x57bd00 | 145 |
| expr_291 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x106, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x57bd00 | 146 |
| expr_293 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x106, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57bd00 | 147 |
| expr_295 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x106, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57bd00 | 148 |
| expr_297 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x106, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57bd00 | 149 |
| expr_299 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x106, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x57bd00 | 150 |
| expr_301 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x106, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x57bd00 | 151 |
| expr_303 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x106, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x57bd00 | 152 |
| expr_305 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x106, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57bd00 | 153 |
| expr_307 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x106, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x57bd00 | 154 |
| expr_309 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x106, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x57bd00 | 155 |
| expr_311 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x106, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x57bd00 | 156 |
| expr_313 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x106, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57bd00 | 157 |
| expr_315 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x106, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x57bd00 | 158 |
| expr_317 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x106, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x57bd00 | 159 |
| expr_319 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x106, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57bd00 | 160 |
| expr_321 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x106, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57bd00 | 161 |
| expr_323 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x106, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57bd00 | 162 |
| expr_325 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x106, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57bd00 | 163 |
| expr_327 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x106, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57bd00 | 164 |
| expr_329 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x106, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57bd00 | 165 |
| expr_331 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x106, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x57bd00 | 166 |
| expr_333 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x106, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x57bd00 | 167 |
| expr_335 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x106, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x57bd00 | 168 |
| expr_337 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x106, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x57bd00 | 169 |
| expr_339 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x106, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57bd00 | 170 |
| expr_341 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x106, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x57bd00 | 171 |
| expr_343 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x106, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x57bd00 | 172 |
| expr_345 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x106, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57bd00 | 173 |
| expr_347 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x106, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57bd00 | 174 |
| expr_349 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x106, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57bd00 | 175 |
| expr_351 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x106, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57bd10 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57bd10 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 4) (ram, 0xcaba03, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x57bd18 | 178 |
| expr_357 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x57bd18 | 179 |
| expr_359 | ExprNode | None (ram, 0x57bd88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_360 | StmtNode | call | 0x57bd20 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x147, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x57bd20 | 181 |
| expr_363 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x123, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57bd20 | 182 |
| expr_365 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x123, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57bd20 | 183 |
| expr_367 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1), (const, 0x123, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x57bd20 | 184 |
| expr_369 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1), (const, 0x123, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57bd20 | 185 |
| expr_371 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1), (const, 0x123, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57bd20 | 186 |
| expr_373 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1), (const, 0x123, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57bd20 | 187 |
| expr_375 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1), (const, 0x123, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57bd20 | 188 |
| expr_377 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1), (const, 0x123, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57bd20 | 189 |
| expr_379 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1), (const, 0x123, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57bd20 | 190 |
| expr_381 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1), (const, 0x123, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57bd20 | 191 |
| expr_383 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1), (const, 0x123, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57bd20 | 192 |
| expr_385 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1), (const, 0x123, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57bd20 | 193 |
| expr_387 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57bd20 | 194 |
| expr_389 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1), (const, 0x123, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57bd20 | 195 |
| expr_391 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1), (const, 0x123, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x57bd20 | 196 |
| expr_393 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1), (const, 0x123, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57bd20 | 197 |
| expr_395 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1), (const, 0x123, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57bd20 | 198 |
| expr_397 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1), (const, 0x123, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57bd20 | 199 |
| expr_399 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1), (const, 0x123, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57bd20 | 200 |
| expr_401 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1), (const, 0x123, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57bd20 | 201 |
| expr_403 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1), (const, 0x123, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57bd20 | 202 |
| expr_405 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1), (const, 0x123, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57bd20 | 203 |
| expr_407 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1), (const, 0x123, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57bd20 | 204 |
| expr_409 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1), (const, 0x123, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57bd20 | 205 |
| expr_411 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1), (const, 0x123, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57bd20 | 206 |
| expr_413 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1), (const, 0x123, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57bd20 | 207 |
| expr_415 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1), (const, 0x123, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57bd20 | 208 |
| expr_417 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1), (const, 0x123, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57bd20 | 209 |
| expr_419 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x123, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57bd20 | 210 |
| expr_421 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x123, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57bbc8 | (register, 0x108, 1) = int_notequal((ram, 0xcaba00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (ram, 0xcaba00, 1), (const, 0x3, 1) | inferred |
| 1 | 0x57bbcc | if ((register, 0x108, 1)) goto (ram, 0x57bc68, 1) |  | (ram, 0x57bc68, 1), (register, 0x108, 1) | inferred |
| 2 | 0x57bbe8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 3 | 0x57bbe8 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc19, 1) | inferred |
| 4 | 0x57bbe8 | (register, 0x4048, 4) = int_sext((ram, 0xcaba19, 1)) | (register, 0x4048, 4) | (ram, 0xcaba19, 1) | inferred |
| 5 | 0x57bbec | (unique, 0x30c00, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x57bbec | if ((unique, 0x30c00, 1)) goto (ram, 0x57bc28, 1) |  | (ram, 0x57bc28, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x57bbfc | (unique, 0x7bf00, 1) = (ram, 0xcbbc18, 1) + (const, 0xff, 1) | (unique, 0x7bf00, 1) | (ram, 0xcbbc18, 1), (const, 0xff, 1) | exact |
| 8 | 0x57bc04 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0xff, 1) | exact |
| 9 | 0x57bc08 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0xb, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0xb, 1) | exact |
| 10 | 0x57bc0c | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000329, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000329, 1) | inferred |
| 11 | 0x57bc0c | (unique, 0x10000329, 1) = cast((unique, 0x7bf00, 1)) | (unique, 0x10000329, 1) | (unique, 0x7bf00, 1) | inferred |
| 12 | 0x57bc10 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 13 | 0x57bc10 | (unique, 0x3b500, 1) = phi((unique, 0x10000327, 1), (unique, 0x10000328, 1)) | (unique, 0x3b500, 1) | (unique, 0x10000327, 1), (unique, 0x10000328, 1) | inferred |
| 14 | 0x57bc10 | (unique, 0x10000327, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000327, 1) | (unique, 0x22f00, 1) | inferred |
| 15 | 0x57bc10 | (unique, 0x10000328, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000328, 1) | (unique, 0x22f00, 1) | inferred |
| 16 | 0x57bc1c | (register, 0x4048, 8) = int_sext((unique, 0x3b500, 1)) | (register, 0x4048, 8) | (unique, 0x3b500, 1) | inferred |
| 17 | 0x57bc20 | (unique, 0xe300, 8) = ptradd((unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 18 | 0x57bc20 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x57bc20 | (unique, 0x1000031f, 8) = ptrsub((const, 0x0, 8), (const, 0x985cc8, 8)) | (unique, 0x1000031f, 8) | (const, 0x0, 8), (const, 0x985cc8, 8) | inferred |
| 20 | 0x57bc24 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 21 | 0x57bc24 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 22 | 0x57bc28 | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (unique, 0x23d00, 4) | inferred |
| 23 | 0x57bc4c | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 24 | 0x57bc4c | (unique, 0x51400, 4) = (register, 0x4048, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4048, 4), (unique, 0x51200, 4) | exact |
| 25 | 0x57bc4c | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 26 | 0x57bc50 | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4050, 4) | exact |
| 27 | 0x57bc50 | (register, 0x4050, 4) = int_sext((ram, 0xcaba1a, 1)) | (register, 0x4050, 4) | (ram, 0xcaba1a, 1) | inferred |
| 28 | 0x57bc58 | (register, 0x4058, 4) = int_zext((ram, 0xcaba1b, 1)) | (register, 0x4058, 4) | (ram, 0xcaba1b, 1) | inferred |
| 29 | 0x57bc5c | (unique, 0x2400, 1) = int_slessequal((unique, 0x1000032a, 4), (unique, 0x1000032e, 4)) | (unique, 0x2400, 1) | (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | inferred |
| 30 | 0x57bc5c | if ((unique, 0x2400, 1)) goto (ram, 0x57bc68, 1) |  | (ram, 0x57bc68, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x57bc5c | (unique, 0x1000032a, 4) = cast((register, 0x4058, 4)) | (unique, 0x1000032a, 4) | (register, 0x4058, 4) | inferred |
| 32 | 0x57bc5c | (unique, 0x1000032e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000032e, 4) | (unique, 0x79a00, 4) | inferred |
| 33 | 0x57bc64 | (ram, 0xcaba00, 1) = copy((const, 0x3, 1)) | (ram, 0xcaba00, 1) | (const, 0x3, 1) | inferred |
| 34 | 0x57bc68 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 35 | 0x57bc6c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 36 | 0x57bc6c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0xa0, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0xa0, 4) | inferred |
| 37 | 0x57bc6c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0xa0, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0xa0, 4) | inferred |
| 38 | 0x57bc6c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0xa0, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0xa0, 4) | inferred |
| 39 | 0x57bc6c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0xa0, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0xa0, 4) | inferred |
| 40 | 0x57bc6c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0xa0, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0xa0, 4) | inferred |
| 41 | 0x57bc6c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0xa0, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0xa0, 4) | inferred |
| 42 | 0x57bc6c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0xa0, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0xa0, 4) | inferred |
| 43 | 0x57bc6c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0xa0, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0xa0, 4) | inferred |
| 44 | 0x57bc6c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0xa0, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0xa0, 4) | inferred |
| 45 | 0x57bc6c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0xa0, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0xa0, 4) | inferred |
| 46 | 0x57bc6c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0xa0, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0xa0, 4) | inferred |
| 47 | 0x57bc6c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0xa0, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0xa0, 4) | inferred |
| 48 | 0x57bc6c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0xa0, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0xa0, 4) | inferred |
| 49 | 0x57bc6c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0xa0, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0xa0, 4) | inferred |
| 50 | 0x57bc6c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0xa0, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0xa0, 4) | inferred |
| 51 | 0x57bc6c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0xa0, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0xa0, 4) | inferred |
| 52 | 0x57bc6c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0xa0, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0xa0, 4) | inferred |
| 53 | 0x57bc6c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0xa0, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0xa0, 4) | inferred |
| 54 | 0x57bc6c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0xa0, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0xa0, 4) | inferred |
| 55 | 0x57bc6c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0xa0, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0xa0, 4) | inferred |
| 56 | 0x57bc6c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0xa0, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0xa0, 4) | inferred |
| 57 | 0x57bc6c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0xa0, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0xa0, 4) | inferred |
| 58 | 0x57bc6c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0xa0, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0xa0, 4) | inferred |
| 59 | 0x57bc6c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0xa0, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0xa0, 4) | inferred |
| 60 | 0x57bc6c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0xa0, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0xa0, 4) | inferred |
| 61 | 0x57bc6c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0xa0, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0xa0, 4) | inferred |
| 62 | 0x57bc6c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0xa0, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0xa0, 4) | inferred |
| 63 | 0x57bc6c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0xa0, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0xa0, 4) | inferred |
| 64 | 0x57bc6c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0xa0, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0xa0, 4) | inferred |
| 65 | 0x57bc6c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xa0, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xa0, 4) | inferred |
| 66 | 0x57bc6c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xa0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xa0, 4) | inferred |
| 67 | 0x57bc7c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 68 | 0x57bc7c | (register, 0x4040, 4) = int_sext((ram, 0xcaba02, 1)) | (register, 0x4040, 4) | (ram, 0xcaba02, 1) | inferred |
| 69 | 0x57bc84 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x57bc84 | if ((unique, 0x2b00, 1)) goto (ram, 0x57bcfc, 1) |  | (ram, 0x57bcfc, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x57bc8c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 72 | 0x57bc8c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0xbd, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0xbd, 4) | inferred |
| 73 | 0x57bc8c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0xbd, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0xbd, 4) | inferred |
| 74 | 0x57bc8c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0xbd, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0xbd, 4) | inferred |
| 75 | 0x57bc8c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0xbd, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0xbd, 4) | inferred |
| 76 | 0x57bc8c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0xbd, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0xbd, 4) | inferred |
| 77 | 0x57bc8c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0xbd, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0xbd, 4) | inferred |
| 78 | 0x57bc8c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0xbd, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0xbd, 4) | inferred |
| 79 | 0x57bc8c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0xbd, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0xbd, 4) | inferred |
| 80 | 0x57bc8c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0xbd, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0xbd, 4) | inferred |
| 81 | 0x57bc8c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0xbd, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0xbd, 4) | inferred |
| 82 | 0x57bc8c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0xbd, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0xbd, 4) | inferred |
| 83 | 0x57bc8c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0xbd, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0xbd, 4) | inferred |
| 84 | 0x57bc8c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0xbd, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0xbd, 4) | inferred |
| 85 | 0x57bc8c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0xbd, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0xbd, 4) | inferred |
| 86 | 0x57bc8c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0xbd, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0xbd, 4) | inferred |
| 87 | 0x57bc8c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0xbd, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0xbd, 4) | inferred |
| 88 | 0x57bc8c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0xbd, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0xbd, 4) | inferred |
| 89 | 0x57bc8c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0xbd, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0xbd, 4) | inferred |
| 90 | 0x57bc8c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0xbd, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0xbd, 4) | inferred |
| 91 | 0x57bc8c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0xbd, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0xbd, 4) | inferred |
| 92 | 0x57bc8c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0xbd, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0xbd, 4) | inferred |
| 93 | 0x57bc8c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0xbd, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0xbd, 4) | inferred |
| 94 | 0x57bc8c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0xbd, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0xbd, 4) | inferred |
| 95 | 0x57bc8c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0xbd, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0xbd, 4) | inferred |
| 96 | 0x57bc8c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0xbd, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0xbd, 4) | inferred |
| 97 | 0x57bc8c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0xbd, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0xbd, 4) | inferred |
| 98 | 0x57bc8c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0xbd, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0xbd, 4) | inferred |
| 99 | 0x57bc8c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0xbd, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0xbd, 4) | inferred |
| 100 | 0x57bc8c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0xbd, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0xbd, 4) | inferred |
| 101 | 0x57bc8c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0xbd, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0xbd, 4) | inferred |
| 102 | 0x57bc8c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xbd, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xbd, 4) | inferred |
| 103 | 0x57bc90 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x57bc94 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 105 | 0x57bc9c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 106 | 0x57bca0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 107 | 0x57bca0 | if ((unique, 0x1d00, 1)) goto (ram, 0x57bcfc, 1) |  | (ram, 0x57bcfc, 1), (unique, 0x1d00, 1) | inferred |
| 108 | 0x57bcb8 | (unique, 0x74700, 1) = (unique, 0x74700, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x74700, 1), (const, 0xff, 1) | exact |
| 109 | 0x57bcc0 | (ram, 0xcaba1b, 1) = copy((const, 0x18, 1)) | (ram, 0xcaba1b, 1) | (const, 0x18, 1) | inferred |
| 110 | 0x57bcd8 | (ram, 0xcaba19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 111 | 0x57bce4 | (ram, 0xcaba1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 112 | 0x57bcf4 | (ram, 0xcaba00, 1) = copy((const, 0x1, 1)) | (ram, 0xcaba00, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x57bcfc | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 114 | 0x57bcfc | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (unique, 0x74700, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (unique, 0x74700, 1) | inferred |
| 115 | 0x57bcfc | (ram, 0xcaba02, 1) = phi((ram, 0xcaba02, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 116 | 0x57bcfc | (ram, 0xcaba03, 1) = phi((ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1) | inferred |
| 117 | 0x57bcfc | (ram, 0xcaba04, 1) = phi((ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1) | inferred |
| 118 | 0x57bcfc | (ram, 0xcaba05, 1) = phi((ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1) | inferred |
| 119 | 0x57bcfc | (ram, 0xcaba06, 1) = phi((ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1) | inferred |
| 120 | 0x57bcfc | (ram, 0xcaba07, 1) = phi((ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1) | inferred |
| 121 | 0x57bcfc | (ram, 0xcaba08, 1) = phi((ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1) | inferred |
| 122 | 0x57bcfc | (ram, 0xcaba09, 1) = phi((ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1) | inferred |
| 123 | 0x57bcfc | (ram, 0xcaba0a, 1) = phi((ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1) | inferred |
| 124 | 0x57bcfc | (ram, 0xcaba0b, 1) = phi((ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1) | inferred |
| 125 | 0x57bcfc | (ram, 0xcaba0c, 1) = phi((ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1) | inferred |
| 126 | 0x57bcfc | (ram, 0xcaba0d, 1) = phi((ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1) | inferred |
| 127 | 0x57bcfc | (ram, 0xcaba0e, 1) = phi((ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1) | inferred |
| 128 | 0x57bcfc | (ram, 0xcaba0f, 1) = phi((ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1) | inferred |
| 129 | 0x57bcfc | (ram, 0xcaba10, 1) = phi((ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1) | inferred |
| 130 | 0x57bcfc | (ram, 0xcaba11, 1) = phi((ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1) | inferred |
| 131 | 0x57bcfc | (ram, 0xcaba12, 1) = phi((ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1) | inferred |
| 132 | 0x57bcfc | (ram, 0xcaba13, 1) = phi((ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1) | inferred |
| 133 | 0x57bcfc | (ram, 0xcaba14, 1) = phi((ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1) | inferred |
| 134 | 0x57bcfc | (ram, 0xcaba15, 1) = phi((ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1) | inferred |
| 135 | 0x57bcfc | (ram, 0xcaba16, 1) = phi((ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1) | inferred |
| 136 | 0x57bcfc | (ram, 0xcaba17, 1) = phi((ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1) | inferred |
| 137 | 0x57bcfc | (ram, 0xcaba18, 1) = phi((ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1) | inferred |
| 138 | 0x57bcfc | (ram, 0xcaba19, 1) = phi((ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1) | inferred |
| 139 | 0x57bcfc | (ram, 0xcaba1a, 1) = phi((ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1) | inferred |
| 140 | 0x57bcfc | (ram, 0xcaba1b, 1) = phi((ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1) | inferred |
| 141 | 0x57bcfc | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 142 | 0x57bcfc | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 143 | 0x57bcfc | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 144 | 0x57bd00 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x147, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x147, 2) | inferred |
| 145 | 0x57bd00 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x106, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x106, 4) | inferred |
| 146 | 0x57bd00 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x106, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x106, 4) | inferred |
| 147 | 0x57bd00 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x106, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x106, 4) | inferred |
| 148 | 0x57bd00 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x106, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x106, 4) | inferred |
| 149 | 0x57bd00 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x106, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x106, 4) | inferred |
| 150 | 0x57bd00 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x106, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x106, 4) | inferred |
| 151 | 0x57bd00 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x106, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x106, 4) | inferred |
| 152 | 0x57bd00 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x106, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x106, 4) | inferred |
| 153 | 0x57bd00 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x106, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x106, 4) | inferred |
| 154 | 0x57bd00 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x106, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x106, 4) | inferred |
| 155 | 0x57bd00 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x106, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x106, 4) | inferred |
| 156 | 0x57bd00 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x106, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x106, 4) | inferred |
| 157 | 0x57bd00 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x106, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x106, 4) | inferred |
| 158 | 0x57bd00 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x106, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x106, 4) | inferred |
| 159 | 0x57bd00 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x106, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x106, 4) | inferred |
| 160 | 0x57bd00 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x106, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x106, 4) | inferred |
| 161 | 0x57bd00 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x106, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x106, 4) | inferred |
| 162 | 0x57bd00 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x106, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x106, 4) | inferred |
| 163 | 0x57bd00 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x106, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x106, 4) | inferred |
| 164 | 0x57bd00 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x106, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x106, 4) | inferred |
| 165 | 0x57bd00 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x106, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x106, 4) | inferred |
| 166 | 0x57bd00 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x106, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x106, 4) | inferred |
| 167 | 0x57bd00 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x106, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x106, 4) | inferred |
| 168 | 0x57bd00 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x106, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x106, 4) | inferred |
| 169 | 0x57bd00 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x106, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x106, 4) | inferred |
| 170 | 0x57bd00 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x106, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x106, 4) | inferred |
| 171 | 0x57bd00 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x106, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x106, 4) | inferred |
| 172 | 0x57bd00 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x106, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x106, 4) | inferred |
| 173 | 0x57bd00 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x106, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x106, 4) | inferred |
| 174 | 0x57bd00 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x106, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x106, 4) | inferred |
| 175 | 0x57bd00 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x106, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x106, 4) | inferred |
| 176 | 0x57bd10 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 177 | 0x57bd10 | (register, 0x4040, 4) = int_sext((ram, 0xcaba03, 1)) | (register, 0x4040, 4) | (ram, 0xcaba03, 1) | inferred |
| 178 | 0x57bd18 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x57bd18 | if ((unique, 0x2b00, 1)) goto (ram, 0x57bd88, 1) |  | (ram, 0x57bd88, 1), (unique, 0x2b00, 1) | inferred |
| 180 | 0x57bd20 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x147, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x147, 2) | inferred |
| 181 | 0x57bd20 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x123, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x123, 4) | inferred |
| 182 | 0x57bd20 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x123, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x123, 4) | inferred |
| 183 | 0x57bd20 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x123, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x123, 4) | inferred |
| 184 | 0x57bd20 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x123, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x123, 4) | inferred |
| 185 | 0x57bd20 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x123, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x123, 4) | inferred |
| 186 | 0x57bd20 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x123, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x123, 4) | inferred |
| 187 | 0x57bd20 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x123, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x123, 4) | inferred |
| 188 | 0x57bd20 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x123, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x123, 4) | inferred |
| 189 | 0x57bd20 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x123, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x123, 4) | inferred |
| 190 | 0x57bd20 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x123, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x123, 4) | inferred |
| 191 | 0x57bd20 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x123, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x123, 4) | inferred |
| 192 | 0x57bd20 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x123, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x123, 4) | inferred |
| 193 | 0x57bd20 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x123, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x123, 4) | inferred |
| 194 | 0x57bd20 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x123, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x123, 4) | inferred |
| 195 | 0x57bd20 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x123, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x123, 4) | inferred |
| 196 | 0x57bd20 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x123, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x123, 4) | inferred |
| 197 | 0x57bd20 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x123, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x123, 4) | inferred |
| 198 | 0x57bd20 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x123, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x123, 4) | inferred |
| 199 | 0x57bd20 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x123, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x123, 4) | inferred |
| 200 | 0x57bd20 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x123, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x123, 4) | inferred |
| 201 | 0x57bd20 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x123, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x123, 4) | inferred |
| 202 | 0x57bd20 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x123, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x123, 4) | inferred |
| 203 | 0x57bd20 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x123, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x123, 4) | inferred |
| 204 | 0x57bd20 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x123, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x123, 4) | inferred |
| 205 | 0x57bd20 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x123, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x123, 4) | inferred |
| 206 | 0x57bd20 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x123, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x123, 4) | inferred |
| 207 | 0x57bd20 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x123, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x123, 4) | inferred |
| 208 | 0x57bd20 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x123, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x123, 4) | inferred |
| 209 | 0x57bd20 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x123, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x123, 4) | inferred |
| 210 | 0x57bd20 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x123, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x123, 4) | inferred |
| 211 | 0x57bd20 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x123, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x123, 4) | inferred |
| 212 | 0x57bd24 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x57bd28 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 214 | 0x57bd2c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 215 | 0x57bd30 | if ((register, 0x108, 1)) goto (ram, 0x57bd88, 1) |  | (ram, 0x57bd88, 1), (register, 0x108, 1) | inferred |
| 216 | 0x57bd74 | (ram, 0xcaba1b, 1) = copy((const, 0xa8, 1)) | (ram, 0xcaba1b, 1) | (const, 0xa8, 1) | inferred |
| 217 | 0x57bd78 | (ram, 0xcaba00, 1) = copy((const, 0x2, 1)) | (ram, 0xcaba00, 1) | (const, 0x2, 1) | inferred |
| 218 | 0x57bd7c | (ram, 0xcaba19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 219 | 0x57bd80 | (ram, 0xcaba1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 220 | 0x57bd84 | (ram, 0xcaba01, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba01, 1) | (const, 0x0, 1) | inferred |
| 221 | 0x57bd88 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 222 | 0x57bd88 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 223 | 0x57bd88 | (ram, 0xcaba02, 1) = phi((ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1) | inferred |
| 224 | 0x57bd88 | (ram, 0xcaba03, 1) = phi((ram, 0xcaba03, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 225 | 0x57bd88 | (ram, 0xcaba04, 1) = phi((ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1) | inferred |
| 226 | 0x57bd88 | (ram, 0xcaba05, 1) = phi((ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1) | inferred |
| 227 | 0x57bd88 | (ram, 0xcaba06, 1) = phi((ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1) | inferred |
| 228 | 0x57bd88 | (ram, 0xcaba07, 1) = phi((ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1) | inferred |
| 229 | 0x57bd88 | (ram, 0xcaba08, 1) = phi((ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1) | inferred |
| 230 | 0x57bd88 | (ram, 0xcaba09, 1) = phi((ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1) | inferred |
| 231 | 0x57bd88 | (ram, 0xcaba0a, 1) = phi((ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1) | inferred |
| 232 | 0x57bd88 | (ram, 0xcaba0b, 1) = phi((ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1) | inferred |
| 233 | 0x57bd88 | (ram, 0xcaba0c, 1) = phi((ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1) | inferred |
| 234 | 0x57bd88 | (ram, 0xcaba0d, 1) = phi((ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1) | inferred |
| 235 | 0x57bd88 | (ram, 0xcaba0e, 1) = phi((ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1) | inferred |
| 236 | 0x57bd88 | (ram, 0xcaba0f, 1) = phi((ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1) | inferred |
| 237 | 0x57bd88 | (ram, 0xcaba10, 1) = phi((ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1) | inferred |
| 238 | 0x57bd88 | (ram, 0xcaba11, 1) = phi((ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1) | inferred |
| 239 | 0x57bd88 | (ram, 0xcaba12, 1) = phi((ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1) | inferred |
| 240 | 0x57bd88 | (ram, 0xcaba13, 1) = phi((ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1) | inferred |
| 241 | 0x57bd88 | (ram, 0xcaba14, 1) = phi((ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1) | inferred |
| 242 | 0x57bd88 | (ram, 0xcaba15, 1) = phi((ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1) | inferred |
| 243 | 0x57bd88 | (ram, 0xcaba16, 1) = phi((ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1) | inferred |
| 244 | 0x57bd88 | (ram, 0xcaba17, 1) = phi((ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1) | inferred |
| 245 | 0x57bd88 | (ram, 0xcaba18, 1) = phi((ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1) | inferred |
| 246 | 0x57bd88 | (ram, 0xcaba19, 1) = phi((ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1) | inferred |
| 247 | 0x57bd88 | (ram, 0xcaba1a, 1) = phi((ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1) | inferred |
| 248 | 0x57bd88 | (ram, 0xcaba1b, 1) = phi((ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1) | inferred |
| 249 | 0x57bd88 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 250 | 0x57bd88 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 251 | 0x57bd88 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 252 | 0x57bd8c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x148, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x148, 2) | inferred |
| 253 | 0x57bd8c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x161, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x161, 4) | inferred |
| 254 | 0x57bd8c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x161, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x161, 4) | inferred |
| 255 | 0x57bd8c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x161, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x161, 4) | inferred |
| 256 | 0x57bd8c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x161, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x161, 4) | inferred |
| 257 | 0x57bd8c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x161, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x161, 4) | inferred |
| 258 | 0x57bd8c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x161, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x161, 4) | inferred |
| 259 | 0x57bd8c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x161, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x161, 4) | inferred |
| 260 | 0x57bd8c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x161, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x161, 4) | inferred |
| 261 | 0x57bd8c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x161, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x161, 4) | inferred |
| 262 | 0x57bd8c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x161, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x161, 4) | inferred |
| 263 | 0x57bd8c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x161, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x161, 4) | inferred |
| 264 | 0x57bd8c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x161, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x161, 4) | inferred |
| 265 | 0x57bd8c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x161, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x161, 4) | inferred |
| 266 | 0x57bd8c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x161, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x161, 4) | inferred |
| 267 | 0x57bd8c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x161, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x161, 4) | inferred |
| 268 | 0x57bd8c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x161, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x161, 4) | inferred |
| 269 | 0x57bd8c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x161, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x161, 4) | inferred |
| 270 | 0x57bd8c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x161, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x161, 4) | inferred |
| 271 | 0x57bd8c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x161, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x161, 4) | inferred |
| 272 | 0x57bd8c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x161, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x161, 4) | inferred |
| 273 | 0x57bd8c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x161, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x161, 4) | inferred |
| 274 | 0x57bd8c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x161, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x161, 4) | inferred |
| 275 | 0x57bd8c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x161, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x161, 4) | inferred |
| 276 | 0x57bd8c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x161, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x161, 4) | inferred |
| 277 | 0x57bd8c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x161, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x161, 4) | inferred |
| 278 | 0x57bd8c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x161, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x161, 4) | inferred |
| 279 | 0x57bd8c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x161, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x161, 4) | inferred |
| 280 | 0x57bd8c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x161, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x161, 4) | inferred |
| 281 | 0x57bd8c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x161, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x161, 4) | inferred |
| 282 | 0x57bd8c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x161, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x161, 4) | inferred |
| 283 | 0x57bd8c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x161, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x161, 4) | inferred |
| 284 | 0x57bd9c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 285 | 0x57bd9c | (register, 0x4040, 4) = int_sext((ram, 0xcaba04, 1)) | (register, 0x4040, 4) | (ram, 0xcaba04, 1) | inferred |
| 286 | 0x57bda4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x57bda4 | if ((unique, 0x2b00, 1)) goto (ram, 0x57be18, 1) |  | (ram, 0x57be18, 1), (unique, 0x2b00, 1) | inferred |
| 288 | 0x57bdac | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x148, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x148, 2) | inferred |
| 289 | 0x57bdac | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x17e, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x17e, 4) | inferred |
| 290 | 0x57bdac | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x17e, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x17e, 4) | inferred |
| 291 | 0x57bdac | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x17e, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x17e, 4) | inferred |
| 292 | 0x57bdac | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x17e, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x17e, 4) | inferred |
| 293 | 0x57bdac | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x17e, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x17e, 4) | inferred |
| 294 | 0x57bdac | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x17e, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x17e, 4) | inferred |
| 295 | 0x57bdac | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x17e, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x17e, 4) | inferred |
| 296 | 0x57bdac | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x17e, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x17e, 4) | inferred |
| 297 | 0x57bdac | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x17e, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x17e, 4) | inferred |
| 298 | 0x57bdac | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x17e, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x17e, 4) | inferred |
| 299 | 0x57bdac | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x17e, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x17e, 4) | inferred |
| 300 | 0x57bdac | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x17e, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x17e, 4) | inferred |
| 301 | 0x57bdac | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x17e, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x17e, 4) | inferred |
| 302 | 0x57bdac | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x17e, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x17e, 4) | inferred |
| 303 | 0x57bdac | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x17e, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x17e, 4) | inferred |
| 304 | 0x57bdac | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x17e, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x17e, 4) | inferred |
| 305 | 0x57bdac | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x17e, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x17e, 4) | inferred |
| 306 | 0x57bdac | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x17e, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x17e, 4) | inferred |
| 307 | 0x57bdac | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x17e, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x17e, 4) | inferred |
| 308 | 0x57bdac | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x17e, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x17e, 4) | inferred |
| 309 | 0x57bdac | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x17e, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x17e, 4) | inferred |
| 310 | 0x57bdac | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x17e, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x17e, 4) | inferred |
| 311 | 0x57bdac | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x17e, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x17e, 4) | inferred |
| 312 | 0x57bdac | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x17e, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x17e, 4) | inferred |
| 313 | 0x57bdac | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x17e, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x17e, 4) | inferred |
| 314 | 0x57bdac | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x17e, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x17e, 4) | inferred |
| 315 | 0x57bdac | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x17e, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x17e, 4) | inferred |
| 316 | 0x57bdac | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x17e, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x17e, 4) | inferred |
| 317 | 0x57bdac | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x17e, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x17e, 4) | inferred |
| 318 | 0x57bdac | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x17e, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x17e, 4) | inferred |
| 319 | 0x57bdac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x17e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x17e, 4) | inferred |
| 320 | 0x57bdb0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 321 | 0x57bdb4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 322 | 0x57bdb8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 323 | 0x57bdbc | if ((register, 0x108, 1)) goto (ram, 0x57be18, 1) |  | (ram, 0x57be18, 1), (register, 0x108, 1) | inferred |
| 324 | 0x57bdd8 | (ram, 0xcaba1b, 1) = copy((const, 0xa8, 1)) | (ram, 0xcaba1b, 1) | (const, 0xa8, 1) | inferred |
| 325 | 0x57bdf0 | (ram, 0xcaba19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 326 | 0x57bdfc | (ram, 0xcaba1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 327 | 0x57be0c | (ram, 0xcaba00, 1) = copy((const, 0x2, 1)) | (ram, 0xcaba00, 1) | (const, 0x2, 1) | inferred |
| 328 | 0x57be14 | (ram, 0xcaba01, 1) = copy((const, 0x1, 1)) | (ram, 0xcaba01, 1) | (const, 0x1, 1) | inferred |
| 329 | 0x57be18 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 330 | 0x57be18 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 331 | 0x57be18 | (ram, 0xcaba02, 1) = phi((ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1) | inferred |
| 332 | 0x57be18 | (ram, 0xcaba03, 1) = phi((ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1) | inferred |
| 333 | 0x57be18 | (ram, 0xcaba04, 1) = phi((ram, 0xcaba04, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 334 | 0x57be18 | (ram, 0xcaba05, 1) = phi((ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (ram, 0xcaba05, 1), (ram, 0xcaba05, 1) | inferred |
| 335 | 0x57be18 | (ram, 0xcaba06, 1) = phi((ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1) | inferred |
| 336 | 0x57be18 | (ram, 0xcaba07, 1) = phi((ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1) | inferred |
| 337 | 0x57be18 | (ram, 0xcaba08, 1) = phi((ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1) | inferred |
| 338 | 0x57be18 | (ram, 0xcaba09, 1) = phi((ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1) | inferred |
| 339 | 0x57be18 | (ram, 0xcaba0a, 1) = phi((ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1) | inferred |
| 340 | 0x57be18 | (ram, 0xcaba0b, 1) = phi((ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1) | inferred |
| 341 | 0x57be18 | (ram, 0xcaba0c, 1) = phi((ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1) | inferred |
| 342 | 0x57be18 | (ram, 0xcaba0d, 1) = phi((ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1) | inferred |
| 343 | 0x57be18 | (ram, 0xcaba0e, 1) = phi((ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1) | inferred |
| 344 | 0x57be18 | (ram, 0xcaba0f, 1) = phi((ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1) | inferred |
| 345 | 0x57be18 | (ram, 0xcaba10, 1) = phi((ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1) | inferred |
| 346 | 0x57be18 | (ram, 0xcaba11, 1) = phi((ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1) | inferred |
| 347 | 0x57be18 | (ram, 0xcaba12, 1) = phi((ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1) | inferred |
| 348 | 0x57be18 | (ram, 0xcaba13, 1) = phi((ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1) | inferred |
| 349 | 0x57be18 | (ram, 0xcaba14, 1) = phi((ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1) | inferred |
| 350 | 0x57be18 | (ram, 0xcaba15, 1) = phi((ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1) | inferred |
| 351 | 0x57be18 | (ram, 0xcaba16, 1) = phi((ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1) | inferred |
| 352 | 0x57be18 | (ram, 0xcaba17, 1) = phi((ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1) | inferred |
| 353 | 0x57be18 | (ram, 0xcaba18, 1) = phi((ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1) | inferred |
| 354 | 0x57be18 | (ram, 0xcaba19, 1) = phi((ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1) | inferred |
| 355 | 0x57be18 | (ram, 0xcaba1a, 1) = phi((ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1) | inferred |
| 356 | 0x57be18 | (ram, 0xcaba1b, 1) = phi((ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1) | inferred |
| 357 | 0x57be18 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 358 | 0x57be18 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 359 | 0x57be18 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 360 | 0x57be1c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x149, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x149, 2) | inferred |
| 361 | 0x57be1c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1bc, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1bc, 4) | inferred |
| 362 | 0x57be1c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1bc, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1bc, 4) | inferred |
| 363 | 0x57be1c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x1bc, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x1bc, 4) | inferred |
| 364 | 0x57be1c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x1bc, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x1bc, 4) | inferred |
| 365 | 0x57be1c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x1bc, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x1bc, 4) | inferred |
| 366 | 0x57be1c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x1bc, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x1bc, 4) | inferred |
| 367 | 0x57be1c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x1bc, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x1bc, 4) | inferred |
| 368 | 0x57be1c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x1bc, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x1bc, 4) | inferred |
| 369 | 0x57be1c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x1bc, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x1bc, 4) | inferred |
| 370 | 0x57be1c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x1bc, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x1bc, 4) | inferred |
| 371 | 0x57be1c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x1bc, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x1bc, 4) | inferred |
| 372 | 0x57be1c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x1bc, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x1bc, 4) | inferred |
| 373 | 0x57be1c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x1bc, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x1bc, 4) | inferred |
| 374 | 0x57be1c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x1bc, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x1bc, 4) | inferred |
| 375 | 0x57be1c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x1bc, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x1bc, 4) | inferred |
| 376 | 0x57be1c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x1bc, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x1bc, 4) | inferred |
| 377 | 0x57be1c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x1bc, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x1bc, 4) | inferred |
| 378 | 0x57be1c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x1bc, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x1bc, 4) | inferred |
| 379 | 0x57be1c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x1bc, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x1bc, 4) | inferred |
| 380 | 0x57be1c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x1bc, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x1bc, 4) | inferred |
| 381 | 0x57be1c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x1bc, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x1bc, 4) | inferred |
| 382 | 0x57be1c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x1bc, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x1bc, 4) | inferred |
| 383 | 0x57be1c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x1bc, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x1bc, 4) | inferred |
| 384 | 0x57be1c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x1bc, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x1bc, 4) | inferred |
| 385 | 0x57be1c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x1bc, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x1bc, 4) | inferred |
| 386 | 0x57be1c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x1bc, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x1bc, 4) | inferred |
| 387 | 0x57be1c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x1bc, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x1bc, 4) | inferred |
| 388 | 0x57be1c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x1bc, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x1bc, 4) | inferred |
| 389 | 0x57be1c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x1bc, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x1bc, 4) | inferred |
| 390 | 0x57be1c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x1bc, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x1bc, 4) | inferred |
| 391 | 0x57be1c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1bc, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1bc, 4) | inferred |
| 392 | 0x57be2c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 393 | 0x57be2c | (register, 0x4040, 4) = int_sext((ram, 0xcaba05, 1)) | (register, 0x4040, 4) | (ram, 0xcaba05, 1) | inferred |
| 394 | 0x57be34 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x57be34 | if ((unique, 0x2b00, 1)) goto (ram, 0x57bea4, 1) |  | (ram, 0x57bea4, 1), (unique, 0x2b00, 1) | inferred |
| 396 | 0x57be3c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x149, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x149, 2) | inferred |
| 397 | 0x57be3c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1d9, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1d9, 4) | inferred |
| 398 | 0x57be3c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1d9, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1d9, 4) | inferred |
| 399 | 0x57be3c | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x1d9, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x1d9, 4) | inferred |
| 400 | 0x57be3c | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x1d9, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x1d9, 4) | inferred |
| 401 | 0x57be3c | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x1d9, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x1d9, 4) | inferred |
| 402 | 0x57be3c | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x1d9, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x1d9, 4) | inferred |
| 403 | 0x57be3c | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x1d9, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x1d9, 4) | inferred |
| 404 | 0x57be3c | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x1d9, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x1d9, 4) | inferred |
| 405 | 0x57be3c | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x1d9, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x1d9, 4) | inferred |
| 406 | 0x57be3c | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x1d9, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x1d9, 4) | inferred |
| 407 | 0x57be3c | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x1d9, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x1d9, 4) | inferred |
| 408 | 0x57be3c | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x1d9, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x1d9, 4) | inferred |
| 409 | 0x57be3c | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x1d9, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x1d9, 4) | inferred |
| 410 | 0x57be3c | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x1d9, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x1d9, 4) | inferred |
| 411 | 0x57be3c | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x1d9, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x1d9, 4) | inferred |
| 412 | 0x57be3c | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x1d9, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x1d9, 4) | inferred |
| 413 | 0x57be3c | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x1d9, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x1d9, 4) | inferred |
| 414 | 0x57be3c | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x1d9, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x1d9, 4) | inferred |
| 415 | 0x57be3c | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x1d9, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x1d9, 4) | inferred |
| 416 | 0x57be3c | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x1d9, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x1d9, 4) | inferred |
| 417 | 0x57be3c | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x1d9, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x1d9, 4) | inferred |
| 418 | 0x57be3c | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x1d9, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x1d9, 4) | inferred |
| 419 | 0x57be3c | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x1d9, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x1d9, 4) | inferred |
| 420 | 0x57be3c | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x1d9, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x1d9, 4) | inferred |
| 421 | 0x57be3c | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x1d9, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x1d9, 4) | inferred |
| 422 | 0x57be3c | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x1d9, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x1d9, 4) | inferred |
| 423 | 0x57be3c | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x1d9, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x1d9, 4) | inferred |
| 424 | 0x57be3c | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x1d9, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x1d9, 4) | inferred |
| 425 | 0x57be3c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x1d9, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x1d9, 4) | inferred |
| 426 | 0x57be3c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x1d9, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x1d9, 4) | inferred |
| 427 | 0x57be3c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1d9, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1d9, 4) | inferred |
| 428 | 0x57be40 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 429 | 0x57be44 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 430 | 0x57be48 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 431 | 0x57be4c | if ((register, 0x108, 1)) goto (ram, 0x57bea4, 1) |  | (ram, 0x57bea4, 1), (register, 0x108, 1) | inferred |
| 432 | 0x57be90 | (ram, 0xcaba1b, 1) = copy((const, 0xa8, 1)) | (ram, 0xcaba1b, 1) | (const, 0xa8, 1) | inferred |
| 433 | 0x57be94 | (ram, 0xcaba00, 1) = copy((const, 0x2, 1)) | (ram, 0xcaba00, 1) | (const, 0x2, 1) | inferred |
| 434 | 0x57be98 | (ram, 0xcaba19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 435 | 0x57be9c | (ram, 0xcaba1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 436 | 0x57bea0 | (ram, 0xcaba01, 1) = copy((const, 0x2, 1)) | (ram, 0xcaba01, 1) | (const, 0x2, 1) | inferred |
| 437 | 0x57bea4 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 438 | 0x57bea4 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 439 | 0x57bea4 | (ram, 0xcaba02, 1) = phi((ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (ram, 0xcaba02, 1), (ram, 0xcaba02, 1) | inferred |
| 440 | 0x57bea4 | (ram, 0xcaba03, 1) = phi((ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (ram, 0xcaba03, 1), (ram, 0xcaba03, 1) | inferred |
| 441 | 0x57bea4 | (ram, 0xcaba04, 1) = phi((ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (ram, 0xcaba04, 1), (ram, 0xcaba04, 1) | inferred |
| 442 | 0x57bea4 | (ram, 0xcaba05, 1) = phi((ram, 0xcaba05, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 443 | 0x57bea4 | (ram, 0xcaba06, 1) = phi((ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (ram, 0xcaba06, 1), (ram, 0xcaba06, 1) | inferred |
| 444 | 0x57bea4 | (ram, 0xcaba07, 1) = phi((ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (ram, 0xcaba07, 1), (ram, 0xcaba07, 1) | inferred |
| 445 | 0x57bea4 | (ram, 0xcaba08, 1) = phi((ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (ram, 0xcaba08, 1), (ram, 0xcaba08, 1) | inferred |
| 446 | 0x57bea4 | (ram, 0xcaba09, 1) = phi((ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (ram, 0xcaba09, 1), (ram, 0xcaba09, 1) | inferred |
| 447 | 0x57bea4 | (ram, 0xcaba0a, 1) = phi((ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1), (ram, 0xcaba0a, 1) | inferred |
| 448 | 0x57bea4 | (ram, 0xcaba0b, 1) = phi((ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1), (ram, 0xcaba0b, 1) | inferred |
| 449 | 0x57bea4 | (ram, 0xcaba0c, 1) = phi((ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1), (ram, 0xcaba0c, 1) | inferred |
| 450 | 0x57bea4 | (ram, 0xcaba0d, 1) = phi((ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1), (ram, 0xcaba0d, 1) | inferred |
| 451 | 0x57bea4 | (ram, 0xcaba0e, 1) = phi((ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1), (ram, 0xcaba0e, 1) | inferred |
| 452 | 0x57bea4 | (ram, 0xcaba0f, 1) = phi((ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1), (ram, 0xcaba0f, 1) | inferred |
| 453 | 0x57bea4 | (ram, 0xcaba10, 1) = phi((ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (ram, 0xcaba10, 1), (ram, 0xcaba10, 1) | inferred |
| 454 | 0x57bea4 | (ram, 0xcaba11, 1) = phi((ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (ram, 0xcaba11, 1), (ram, 0xcaba11, 1) | inferred |
| 455 | 0x57bea4 | (ram, 0xcaba12, 1) = phi((ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (ram, 0xcaba12, 1), (ram, 0xcaba12, 1) | inferred |
| 456 | 0x57bea4 | (ram, 0xcaba13, 1) = phi((ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (ram, 0xcaba13, 1), (ram, 0xcaba13, 1) | inferred |
| 457 | 0x57bea4 | (ram, 0xcaba14, 1) = phi((ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (ram, 0xcaba14, 1), (ram, 0xcaba14, 1) | inferred |
| 458 | 0x57bea4 | (ram, 0xcaba15, 1) = phi((ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (ram, 0xcaba15, 1), (ram, 0xcaba15, 1) | inferred |
| 459 | 0x57bea4 | (ram, 0xcaba16, 1) = phi((ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (ram, 0xcaba16, 1), (ram, 0xcaba16, 1) | inferred |
| 460 | 0x57bea4 | (ram, 0xcaba17, 1) = phi((ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (ram, 0xcaba17, 1), (ram, 0xcaba17, 1) | inferred |
| 461 | 0x57bea4 | (ram, 0xcaba18, 1) = phi((ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (ram, 0xcaba18, 1), (ram, 0xcaba18, 1) | inferred |
| 462 | 0x57bea4 | (ram, 0xcaba19, 1) = phi((ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (ram, 0xcaba19, 1), (ram, 0xcaba19, 1) | inferred |
| 463 | 0x57bea4 | (ram, 0xcaba1a, 1) = phi((ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1), (ram, 0xcaba1a, 1) | inferred |
| 464 | 0x57bea4 | (ram, 0xcaba1b, 1) = phi((ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1), (ram, 0xcaba1b, 1) | inferred |
| 465 | 0x57bea4 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 466 | 0x57bea4 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 467 | 0x57bea4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 468 | 0x57bea8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13e, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13e, 2) | inferred |
| 469 | 0x57bea8 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x216, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x216, 4) | inferred |
| 470 | 0x57bea8 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x216, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x216, 4) | inferred |
| 471 | 0x57bea8 | (ram, 0xcaba02, 1) = indirect((ram, 0xcaba02, 1), (const, 0x216, 4)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1), (const, 0x216, 4) | inferred |
| 472 | 0x57bea8 | (ram, 0xcaba03, 1) = indirect((ram, 0xcaba03, 1), (const, 0x216, 4)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1), (const, 0x216, 4) | inferred |
| 473 | 0x57bea8 | (ram, 0xcaba04, 1) = indirect((ram, 0xcaba04, 1), (const, 0x216, 4)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1), (const, 0x216, 4) | inferred |
| 474 | 0x57bea8 | (ram, 0xcaba05, 1) = indirect((ram, 0xcaba05, 1), (const, 0x216, 4)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1), (const, 0x216, 4) | inferred |
| 475 | 0x57bea8 | (ram, 0xcaba06, 1) = indirect((ram, 0xcaba06, 1), (const, 0x216, 4)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1), (const, 0x216, 4) | inferred |
| 476 | 0x57bea8 | (ram, 0xcaba07, 1) = indirect((ram, 0xcaba07, 1), (const, 0x216, 4)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1), (const, 0x216, 4) | inferred |
| 477 | 0x57bea8 | (ram, 0xcaba08, 1) = indirect((ram, 0xcaba08, 1), (const, 0x216, 4)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1), (const, 0x216, 4) | inferred |
| 478 | 0x57bea8 | (ram, 0xcaba09, 1) = indirect((ram, 0xcaba09, 1), (const, 0x216, 4)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1), (const, 0x216, 4) | inferred |
| 479 | 0x57bea8 | (ram, 0xcaba0a, 1) = indirect((ram, 0xcaba0a, 1), (const, 0x216, 4)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1), (const, 0x216, 4) | inferred |
| 480 | 0x57bea8 | (ram, 0xcaba0b, 1) = indirect((ram, 0xcaba0b, 1), (const, 0x216, 4)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1), (const, 0x216, 4) | inferred |
| 481 | 0x57bea8 | (ram, 0xcaba0c, 1) = indirect((ram, 0xcaba0c, 1), (const, 0x216, 4)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1), (const, 0x216, 4) | inferred |
| 482 | 0x57bea8 | (ram, 0xcaba0d, 1) = indirect((ram, 0xcaba0d, 1), (const, 0x216, 4)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1), (const, 0x216, 4) | inferred |
| 483 | 0x57bea8 | (ram, 0xcaba0e, 1) = indirect((ram, 0xcaba0e, 1), (const, 0x216, 4)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1), (const, 0x216, 4) | inferred |
| 484 | 0x57bea8 | (ram, 0xcaba0f, 1) = indirect((ram, 0xcaba0f, 1), (const, 0x216, 4)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1), (const, 0x216, 4) | inferred |
| 485 | 0x57bea8 | (ram, 0xcaba10, 1) = indirect((ram, 0xcaba10, 1), (const, 0x216, 4)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1), (const, 0x216, 4) | inferred |
| 486 | 0x57bea8 | (ram, 0xcaba11, 1) = indirect((ram, 0xcaba11, 1), (const, 0x216, 4)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1), (const, 0x216, 4) | inferred |
| 487 | 0x57bea8 | (ram, 0xcaba12, 1) = indirect((ram, 0xcaba12, 1), (const, 0x216, 4)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1), (const, 0x216, 4) | inferred |
| 488 | 0x57bea8 | (ram, 0xcaba13, 1) = indirect((ram, 0xcaba13, 1), (const, 0x216, 4)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1), (const, 0x216, 4) | inferred |
| 489 | 0x57bea8 | (ram, 0xcaba14, 1) = indirect((ram, 0xcaba14, 1), (const, 0x216, 4)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1), (const, 0x216, 4) | inferred |
| 490 | 0x57bea8 | (ram, 0xcaba15, 1) = indirect((ram, 0xcaba15, 1), (const, 0x216, 4)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1), (const, 0x216, 4) | inferred |
| 491 | 0x57bea8 | (ram, 0xcaba16, 1) = indirect((ram, 0xcaba16, 1), (const, 0x216, 4)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1), (const, 0x216, 4) | inferred |
| 492 | 0x57bea8 | (ram, 0xcaba17, 1) = indirect((ram, 0xcaba17, 1), (const, 0x216, 4)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1), (const, 0x216, 4) | inferred |
| 493 | 0x57bea8 | (ram, 0xcaba18, 1) = indirect((ram, 0xcaba18, 1), (const, 0x216, 4)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1), (const, 0x216, 4) | inferred |
| 494 | 0x57bea8 | (ram, 0xcaba19, 1) = indirect((ram, 0xcaba19, 1), (const, 0x216, 4)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1), (const, 0x216, 4) | inferred |
| 495 | 0x57bea8 | (ram, 0xcaba1a, 1) = indirect((ram, 0xcaba1a, 1), (const, 0x216, 4)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1), (const, 0x216, 4) | inferred |
| 496 | 0x57bea8 | (ram, 0xcaba1b, 1) = indirect((ram, 0xcaba1b, 1), (const, 0x216, 4)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1), (const, 0x216, 4) | inferred |
| 497 | 0x57bea8 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x216, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x216, 4) | inferred |
| 498 | 0x57bea8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x216, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x216, 4) | inferred |
| 499 | 0x57bea8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x216, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x216, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x57bbb0\n0x57bbcc"]
    BB1["Block 1\n0x57bbd0\n0x57bbec"]
    BB2["Block 2\n0x57bbf0\n0x57bc10"]
    BB3["Block 3\n0x57bc10\n0x57bc10"]
    BB4["Block 4\n0x57bc10\n0x57bc24"]
    BB5["Block 5\n0x57bc28\n0x57bc5c"]
    BB6["Block 6\n0x57bc60\n0x57bc64"]
    BB7["Block 7\n0x57bc68\n0x57bc84"]
    BB8["Block 8\n0x57bc88\n0x57bca0"]
    BB9["Block 9\n0x57bca4\n0x57bcf8"]
    BB10["Block 10\n0x57bcfc\n0x57bd18"]
    BB11["Block 11\n0x57bd1c\n0x57bd30"]
    BB12["Block 12\n0x57bd34\n0x57bd84"]
    BB13["Block 13\n0x57bd88\n0x57bda4"]
    BB14["Block 14\n0x57bda8\n0x57bdbc"]
    BB15["Block 15\n0x57bdc0\n0x57be14"]
    BB16["Block 16\n0x57be18\n0x57be34"]
    BB17["Block 17\n0x57be38\n0x57be4c"]
    BB18["Block 18\n0x57be50\n0x57bea0"]
    BB19["Block 19\n0x57bea4\n0x57bec0"]
    BB20["Block 20\n0x57bec4\n0x57bed8"]
    BB21["Block 21\n0x57bedc\n0x57bf30"]
    BB22["Block 22\n0x57bf34\n0x57bf50"]
    BB23["Block 23\n0x57bf54\n0x57bf68"]
    BB24["Block 24\n0x57bf6c\n0x57bfc0"]
    BB25["Block 25\n0x57bfc4\n0x57bfe0"]
    BB26["Block 26\n0x57bfe4\n0x57bff8"]
    BB27["Block 27\n0x57bffc\n0x57c050"]
    BB28["Block 28\n0x57c054\n0x57c070"]
    BB29["Block 29\n0x57c074\n0x57c088"]
    BB30["Block 30\n0x57c08c\n0x57c0e0"]
    BB31["Block 31\n0x57c0e4\n0x57c100"]
    BB32["Block 32\n0x57c104\n0x57c118"]
    BB33["Block 33\n0x57c11c\n0x57c170"]
    BB34["Block 34\n0x57c174\n0x57c190"]
    BB35["Block 35\n0x57c194\n0x57c1a8"]
    BB36["Block 36\n0x57c1ac\n0x57c200"]
    BB37["Block 37\n0x57c204\n0x57c220"]
    BB38["Block 38\n0x57c224\n0x57c238"]
    BB39["Block 39\n0x57c23c\n0x57c290"]
    BB40["Block 40\n0x57c294\n0x57c2b0"]
    BB41["Block 41\n0x57c2b4\n0x57c2c8"]
    BB42["Block 42\n0x57c2cc\n0x57c320"]
    BB43["Block 43\n0x57c324\n0x57c340"]
    BB44["Block 44\n0x57c344\n0x57c358"]
    BB45["Block 45\n0x57c35c\n0x57c3b0"]
    BB46["Block 46\n0x57c3b4\n0x57c3d0"]
    BB47["Block 47\n0x57c3d4\n0x57c3e8"]
    BB48["Block 48\n0x57c3ec\n0x57c440"]
    BB49["Block 49\n0x57c444\n0x57c460"]
    BB50["Block 50\n0x57c464\n0x57c478"]
    BB51["Block 51\n0x57c47c\n0x57c4d0"]
    BB52["Block 52\n0x57c4d4\n0x57c4f0"]
    BB53["Block 53\n0x57c4f4\n0x57c508"]
    BB54["Block 54\n0x57c50c\n0x57c560"]
    BB55["Block 55\n0x57c564\n0x57c580"]
    BB56["Block 56\n0x57c584\n0x57c598"]
    BB57["Block 57\n0x57c59c\n0x57c5f0"]
    BB58["Block 58\n0x57c5f4\n0x57c610"]
    BB59["Block 59\n0x57c614\n0x57c628"]
    BB60["Block 60\n0x57c62c\n0x57c680"]
    BB61["Block 61\n0x57c684\n0x57c6a0"]
    BB62["Block 62\n0x57c6a4\n0x57c6b8"]
    BB63["Block 63\n0x57c6bc\n0x57c710"]
    BB64["Block 64\n0x57c714\n0x57c730"]
    BB65["Block 65\n0x57c734\n0x57c748"]
    BB66["Block 66\n0x57c74c\n0x57c7a0"]
    BB67["Block 67\n0x57c7a4\n0x57c7c0"]
    BB68["Block 68\n0x57c7c4\n0x57c7d8"]
    BB69["Block 69\n0x57c7dc\n0x57c830"]
    BB70["Block 70\n0x57c834\n0x57c850"]
    BB71["Block 71\n0x57c854\n0x57c868"]
    BB72["Block 72\n0x57c86c\n0x57c8c0"]
    BB73["Block 73\n0x57c8c4\n0x57c8e0"]
    BB74["Block 74\n0x57c8e4\n0x57c8f8"]
    BB75["Block 75\n0x57c8fc\n0x57c950"]
    BB76["Block 76\n0x57c954\n0x57c95c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57bbb0 | 0x57bbcc | 0 | 2 |
| 1 | 0x57bbd0 | 0x57bbec | 1 | 2 |
| 2 | 0x57bbf0 | 0x57bc10 | 1 | 2 |
| 3 | 0x57bc10 | 0x57bc10 | 1 | 1 |
| 4 | 0x57bc10 | 0x57bc24 | 2 | 1 |
| 5 | 0x57bc28 | 0x57bc5c | 2 | 2 |
| 6 | 0x57bc60 | 0x57bc64 | 1 | 1 |
| 7 | 0x57bc68 | 0x57bc84 | 3 | 2 |
| 8 | 0x57bc88 | 0x57bca0 | 1 | 2 |
| 9 | 0x57bca4 | 0x57bcf8 | 1 | 1 |
| 10 | 0x57bcfc | 0x57bd18 | 3 | 2 |
| 11 | 0x57bd1c | 0x57bd30 | 1 | 2 |
| 12 | 0x57bd34 | 0x57bd84 | 1 | 1 |
| 13 | 0x57bd88 | 0x57bda4 | 3 | 2 |
| 14 | 0x57bda8 | 0x57bdbc | 1 | 2 |
| 15 | 0x57bdc0 | 0x57be14 | 1 | 1 |
| 16 | 0x57be18 | 0x57be34 | 3 | 2 |
| 17 | 0x57be38 | 0x57be4c | 1 | 2 |
| 18 | 0x57be50 | 0x57bea0 | 1 | 1 |
| 19 | 0x57bea4 | 0x57bec0 | 3 | 2 |
| 20 | 0x57bec4 | 0x57bed8 | 1 | 2 |
| 21 | 0x57bedc | 0x57bf30 | 1 | 1 |
| 22 | 0x57bf34 | 0x57bf50 | 3 | 2 |
| 23 | 0x57bf54 | 0x57bf68 | 1 | 2 |
| 24 | 0x57bf6c | 0x57bfc0 | 1 | 1 |
| 25 | 0x57bfc4 | 0x57bfe0 | 3 | 2 |
| 26 | 0x57bfe4 | 0x57bff8 | 1 | 2 |
| 27 | 0x57bffc | 0x57c050 | 1 | 1 |
| 28 | 0x57c054 | 0x57c070 | 3 | 2 |
| 29 | 0x57c074 | 0x57c088 | 1 | 2 |
| 30 | 0x57c08c | 0x57c0e0 | 1 | 1 |
| 31 | 0x57c0e4 | 0x57c100 | 3 | 2 |
| 32 | 0x57c104 | 0x57c118 | 1 | 2 |
| 33 | 0x57c11c | 0x57c170 | 1 | 1 |
| 34 | 0x57c174 | 0x57c190 | 3 | 2 |
| 35 | 0x57c194 | 0x57c1a8 | 1 | 2 |
| 36 | 0x57c1ac | 0x57c200 | 1 | 1 |
| 37 | 0x57c204 | 0x57c220 | 3 | 2 |
| 38 | 0x57c224 | 0x57c238 | 1 | 2 |
| 39 | 0x57c23c | 0x57c290 | 1 | 1 |
| 40 | 0x57c294 | 0x57c2b0 | 3 | 2 |
| 41 | 0x57c2b4 | 0x57c2c8 | 1 | 2 |
| 42 | 0x57c2cc | 0x57c320 | 1 | 1 |
| 43 | 0x57c324 | 0x57c340 | 3 | 2 |
| 44 | 0x57c344 | 0x57c358 | 1 | 2 |
| 45 | 0x57c35c | 0x57c3b0 | 1 | 1 |
| 46 | 0x57c3b4 | 0x57c3d0 | 3 | 2 |
| 47 | 0x57c3d4 | 0x57c3e8 | 1 | 2 |
| 48 | 0x57c3ec | 0x57c440 | 1 | 1 |
| 49 | 0x57c444 | 0x57c460 | 3 | 2 |
| 50 | 0x57c464 | 0x57c478 | 1 | 2 |
| 51 | 0x57c47c | 0x57c4d0 | 1 | 1 |
| 52 | 0x57c4d4 | 0x57c4f0 | 3 | 2 |
| 53 | 0x57c4f4 | 0x57c508 | 1 | 2 |
| 54 | 0x57c50c | 0x57c560 | 1 | 1 |
| 55 | 0x57c564 | 0x57c580 | 3 | 2 |
| 56 | 0x57c584 | 0x57c598 | 1 | 2 |
| 57 | 0x57c59c | 0x57c5f0 | 1 | 1 |
| 58 | 0x57c5f4 | 0x57c610 | 3 | 2 |
| 59 | 0x57c614 | 0x57c628 | 1 | 2 |
| 60 | 0x57c62c | 0x57c680 | 1 | 1 |
| 61 | 0x57c684 | 0x57c6a0 | 3 | 2 |
| 62 | 0x57c6a4 | 0x57c6b8 | 1 | 2 |
| 63 | 0x57c6bc | 0x57c710 | 1 | 1 |
| 64 | 0x57c714 | 0x57c730 | 3 | 2 |
| 65 | 0x57c734 | 0x57c748 | 1 | 2 |
| 66 | 0x57c74c | 0x57c7a0 | 1 | 1 |
| 67 | 0x57c7a4 | 0x57c7c0 | 3 | 2 |
| 68 | 0x57c7c4 | 0x57c7d8 | 1 | 2 |
| 69 | 0x57c7dc | 0x57c830 | 1 | 1 |
| 70 | 0x57c834 | 0x57c850 | 3 | 2 |
| 71 | 0x57c854 | 0x57c868 | 1 | 2 |
| 72 | 0x57c86c | 0x57c8c0 | 1 | 1 |
| 73 | 0x57c8c4 | 0x57c8e0 | 3 | 2 |
| 74 | 0x57c8e4 | 0x57c8f8 | 1 | 2 |
| 75 | 0x57c8fc | 0x57c950 | 1 | 1 |
| 76 | 0x57c954 | 0x57c95c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x57bbb0\n0x57bbcf"]
    BB1["Block 1\n0x57bbd0\n0x57bbef"]
    BB2["Block 2\n0x57bbf0\n0x57bc27"]
    BB3["Block 3\n0x57bc28\n0x57bc5f"]
    BB4["Block 4\n0x57bc60\n0x57bc67"]
    BB5["Block 5\n0x57bc68\n0x57bc87"]
    BB6["Block 6\n0x57bc88\n0x57bca3"]
    BB7["Block 7\n0x57bca4\n0x57bcfb"]
    BB8["Block 8\n0x57bcfc\n0x57bd1b"]
    BB9["Block 9\n0x57bd1c\n0x57bd33"]
    BB10["Block 10\n0x57bd34\n0x57bd87"]
    BB11["Block 11\n0x57bd88\n0x57bda7"]
    BB12["Block 12\n0x57bda8\n0x57bdbf"]
    BB13["Block 13\n0x57bdc0\n0x57be17"]
    BB14["Block 14\n0x57be18\n0x57be37"]
    BB15["Block 15\n0x57be38\n0x57be4f"]
    BB16["Block 16\n0x57be50\n0x57bea3"]
    BB17["Block 17\n0x57bea4\n0x57bec3"]
    BB18["Block 18\n0x57bec4\n0x57bedb"]
    BB19["Block 19\n0x57bedc\n0x57bf33"]
    BB20["Block 20\n0x57bf34\n0x57bf53"]
    BB21["Block 21\n0x57bf54\n0x57bf6b"]
    BB22["Block 22\n0x57bf6c\n0x57bfc3"]
    BB23["Block 23\n0x57bfc4\n0x57bfe3"]
    BB24["Block 24\n0x57bfe4\n0x57bffb"]
    BB25["Block 25\n0x57bffc\n0x57c053"]
    BB26["Block 26\n0x57c054\n0x57c073"]
    BB27["Block 27\n0x57c074\n0x57c08b"]
    BB28["Block 28\n0x57c08c\n0x57c0e3"]
    BB29["Block 29\n0x57c0e4\n0x57c103"]
    BB30["Block 30\n0x57c104\n0x57c11b"]
    BB31["Block 31\n0x57c11c\n0x57c173"]
    BB32["Block 32\n0x57c174\n0x57c193"]
    BB33["Block 33\n0x57c194\n0x57c1ab"]
    BB34["Block 34\n0x57c1ac\n0x57c203"]
    BB35["Block 35\n0x57c204\n0x57c223"]
    BB36["Block 36\n0x57c224\n0x57c23b"]
    BB37["Block 37\n0x57c23c\n0x57c293"]
    BB38["Block 38\n0x57c294\n0x57c2b3"]
    BB39["Block 39\n0x57c2b4\n0x57c2cb"]
    BB40["Block 40\n0x57c2cc\n0x57c323"]
    BB41["Block 41\n0x57c324\n0x57c343"]
    BB42["Block 42\n0x57c344\n0x57c35b"]
    BB43["Block 43\n0x57c35c\n0x57c3b3"]
    BB44["Block 44\n0x57c3b4\n0x57c3d3"]
    BB45["Block 45\n0x57c3d4\n0x57c3eb"]
    BB46["Block 46\n0x57c3ec\n0x57c443"]
    BB47["Block 47\n0x57c444\n0x57c463"]
    BB48["Block 48\n0x57c464\n0x57c47b"]
    BB49["Block 49\n0x57c47c\n0x57c4d3"]
    BB50["Block 50\n0x57c4d4\n0x57c4f3"]
    BB51["Block 51\n0x57c4f4\n0x57c50b"]
    BB52["Block 52\n0x57c50c\n0x57c563"]
    BB53["Block 53\n0x57c564\n0x57c583"]
    BB54["Block 54\n0x57c584\n0x57c59b"]
    BB55["Block 55\n0x57c59c\n0x57c5f3"]
    BB56["Block 56\n0x57c5f4\n0x57c613"]
    BB57["Block 57\n0x57c614\n0x57c62b"]
    BB58["Block 58\n0x57c62c\n0x57c683"]
    BB59["Block 59\n0x57c684\n0x57c6a3"]
    BB60["Block 60\n0x57c6a4\n0x57c6bb"]
    BB61["Block 61\n0x57c6bc\n0x57c713"]
    BB62["Block 62\n0x57c714\n0x57c733"]
    BB63["Block 63\n0x57c734\n0x57c74b"]
    BB64["Block 64\n0x57c74c\n0x57c7a3"]
    BB65["Block 65\n0x57c7a4\n0x57c7c3"]
    BB66["Block 66\n0x57c7c4\n0x57c7db"]
    BB67["Block 67\n0x57c7dc\n0x57c833"]
    BB68["Block 68\n0x57c834\n0x57c853"]
    BB69["Block 69\n0x57c854\n0x57c86b"]
    BB70["Block 70\n0x57c86c\n0x57c8c3"]
    BB71["Block 71\n0x57c8c4\n0x57c8e3"]
    BB72["Block 72\n0x57c8e4\n0x57c8fb"]
    BB73["Block 73\n0x57c8fc\n0x57c953"]
    BB74["Block 74\n0x57c954\n0x57c95f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57bbb0 | 0x57bbcf | 8 |
| 1 | 0x57bbd0 | 0x57bbef | 8 |
| 2 | 0x57bbf0 | 0x57bc27 | 14 |
| 3 | 0x57bc28 | 0x57bc5f | 14 |
| 4 | 0x57bc60 | 0x57bc67 | 2 |
| 5 | 0x57bc68 | 0x57bc87 | 8 |
| 6 | 0x57bc88 | 0x57bca3 | 7 |
| 7 | 0x57bca4 | 0x57bcfb | 22 |
| 8 | 0x57bcfc | 0x57bd1b | 8 |
| 9 | 0x57bd1c | 0x57bd33 | 6 |
| 10 | 0x57bd34 | 0x57bd87 | 21 |
| 11 | 0x57bd88 | 0x57bda7 | 8 |
| 12 | 0x57bda8 | 0x57bdbf | 6 |
| 13 | 0x57bdc0 | 0x57be17 | 22 |
| 14 | 0x57be18 | 0x57be37 | 8 |
| 15 | 0x57be38 | 0x57be4f | 6 |
| 16 | 0x57be50 | 0x57bea3 | 21 |
| 17 | 0x57bea4 | 0x57bec3 | 8 |
| 18 | 0x57bec4 | 0x57bedb | 6 |
| 19 | 0x57bedc | 0x57bf33 | 22 |
| 20 | 0x57bf34 | 0x57bf53 | 8 |
| 21 | 0x57bf54 | 0x57bf6b | 6 |
| 22 | 0x57bf6c | 0x57bfc3 | 22 |
| 23 | 0x57bfc4 | 0x57bfe3 | 8 |
| 24 | 0x57bfe4 | 0x57bffb | 6 |
| 25 | 0x57bffc | 0x57c053 | 22 |
| 26 | 0x57c054 | 0x57c073 | 8 |
| 27 | 0x57c074 | 0x57c08b | 6 |
| 28 | 0x57c08c | 0x57c0e3 | 22 |
| 29 | 0x57c0e4 | 0x57c103 | 8 |
| 30 | 0x57c104 | 0x57c11b | 6 |
| 31 | 0x57c11c | 0x57c173 | 22 |
| 32 | 0x57c174 | 0x57c193 | 8 |
| 33 | 0x57c194 | 0x57c1ab | 6 |
| 34 | 0x57c1ac | 0x57c203 | 22 |
| 35 | 0x57c204 | 0x57c223 | 8 |
| 36 | 0x57c224 | 0x57c23b | 6 |
| 37 | 0x57c23c | 0x57c293 | 22 |
| 38 | 0x57c294 | 0x57c2b3 | 8 |
| 39 | 0x57c2b4 | 0x57c2cb | 6 |
| 40 | 0x57c2cc | 0x57c323 | 22 |
| 41 | 0x57c324 | 0x57c343 | 8 |
| 42 | 0x57c344 | 0x57c35b | 6 |
| 43 | 0x57c35c | 0x57c3b3 | 22 |
| 44 | 0x57c3b4 | 0x57c3d3 | 8 |
| 45 | 0x57c3d4 | 0x57c3eb | 6 |
| 46 | 0x57c3ec | 0x57c443 | 22 |
| 47 | 0x57c444 | 0x57c463 | 8 |
| 48 | 0x57c464 | 0x57c47b | 6 |
| 49 | 0x57c47c | 0x57c4d3 | 22 |
| 50 | 0x57c4d4 | 0x57c4f3 | 8 |
| 51 | 0x57c4f4 | 0x57c50b | 6 |
| 52 | 0x57c50c | 0x57c563 | 22 |
| 53 | 0x57c564 | 0x57c583 | 8 |
| 54 | 0x57c584 | 0x57c59b | 6 |
| 55 | 0x57c59c | 0x57c5f3 | 22 |
| 56 | 0x57c5f4 | 0x57c613 | 8 |
| 57 | 0x57c614 | 0x57c62b | 6 |
| 58 | 0x57c62c | 0x57c683 | 22 |
| 59 | 0x57c684 | 0x57c6a3 | 8 |
| 60 | 0x57c6a4 | 0x57c6bb | 6 |
| 61 | 0x57c6bc | 0x57c713 | 22 |
| 62 | 0x57c714 | 0x57c733 | 8 |
| 63 | 0x57c734 | 0x57c74b | 6 |
| 64 | 0x57c74c | 0x57c7a3 | 22 |
| 65 | 0x57c7a4 | 0x57c7c3 | 8 |
| 66 | 0x57c7c4 | 0x57c7db | 6 |
| 67 | 0x57c7dc | 0x57c833 | 22 |
| 68 | 0x57c834 | 0x57c853 | 8 |
| 69 | 0x57c854 | 0x57c86b | 6 |
| 70 | 0x57c86c | 0x57c8c3 | 22 |
| 71 | 0x57c8c4 | 0x57c8e3 | 8 |
| 72 | 0x57c8e4 | 0x57c8fb | 6 |
| 73 | 0x57c8fc | 0x57c953 | 22 |
| 74 | 0x57c954 | 0x57c95f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 58 | 59 |
| 59 | 60 |
| 58 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckForMissionStatsChanges["CheckForMissionStatsChanges"]
    Service_caller["Service"]
    Service_caller --> CheckForMissionStatsChanges
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CheckForMissionStatsChanges -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bc6c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bc8c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bd00` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bd20` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bd8c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bdac` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57be1c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57be3c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bea8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bec8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bf38` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bf58` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bfc8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57bfe8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c058` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c078` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c0e8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c108` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c178` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c198` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c208` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c228` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c298` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c2b8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c328` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c348` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c3b8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c3d8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c448` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c468` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c4d8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c4f8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c568` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c588` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c5f8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c618` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c688` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c6a8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c718` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c738` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c7a8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c7c8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c838` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c858` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c8c8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57c8e8` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a48` | — | — | INDIRECTION | No | Yes |
| `0x8c85b0` | — | — | DATA | No | Yes |
| `0x57b3a8` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | Yes | Yes |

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

