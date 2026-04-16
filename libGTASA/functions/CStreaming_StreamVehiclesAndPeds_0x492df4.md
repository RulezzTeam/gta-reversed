_Part 1 of 2_ | [Next part](CStreaming_StreamVehiclesAndPeds_0x492df4_2.md)

---

# Function: `StreamVehiclesAndPeds`

> **Qualified Name:** `CStreaming::StreamVehiclesAndPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492df4` |
| **Signature** | `void StreamVehiclesAndPeds(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 700 |
| **Body Range** | `0x492df4` .. `0x4938e3` |

## Function Metadata

**Comment:**

streaming.cpp:6257
DWARF DIE: 475e8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x492df4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamVehiclesAndPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamCopModels @ 0x497368 | CStreaming
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: AreSwatRequired @ 0x326ef0 | CWanted
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: AreFbiRequired @ 0x31dc00 | CWanted
 * CALLEE: AreArmyRequired @ 0x319270 | CWanted
 * CALLEE: NumOfHelisRequired @ 0x31a1e0 | CWanted
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: StreamOneNewCar @ 0x49b4b8 | CStreaming
 * TYPE: ulong | ulong
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:6257
   DWARF DIE: 475e8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamVehiclesAndPeds(void)

{
  byte bVar1;
  ushort uVar2;
  uint8 uVar3;
  short sVar4;
  CStreamingInfo *pCVar5;
  bool bVar6;
  Int32 IVar7;
  int32 index;
  CWanted *pCVar8;
  ulong uVar9;
  CStreamingInfo *pCVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  
                    /* Unresolved local var: int32 modelQualityClass@[???]
                       Unresolved local var: Int32 WhichDealer@[???]
                       Unresolved local var: int32 time@[???] */
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  StreamCopModels(CTheZones::m_CurrLevel);
  pCVar8 = FindPlayerWanted(-1);
  bVar6 = CWanted::AreSwatRequired(pCVar8);
  if (bVar6) {
    RequestModel(0x1ab,2);
    RequestModel(0x11d,2);
  }
  else {
    uVar11 = (uint)ms_aInfoForModel[0x1ab].m_flags;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x1ab].m_flags >> 2;
    ms_aInfoForModel[0x1ab].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1ab].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1ab].m_nextIndex != -1) goto LAB_00492fbc;
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x1ab].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar4 = (short)(0x9f42e0U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x1ab].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar4;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x1ab].m_nextIndex * 0x14 + 2) = sVar4;
        goto LAB_00492f04;
      }
      if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x1ab);
        goto LAB_00492f04;
      }
    }
    else {
LAB_00492f04:
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1ab].m_status == '\x01') goto LAB_00492fbc;
    }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar11 = (uint)ms_aInfoForModel[0x11d].m_flags;
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x11d].m_flags >> 2;
    ms_aInfoForModel[0x11d].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x11d].m_status == '\x01') {
        if (ms_aInfoForModel[0x11d].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          ms_aInfoForModel[0x11d].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar4 = (short)(0x9f37c8U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
          ms_aInfoForModel[0x11d].m_prevIndex =
               (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
               -0x3333;
          ms_pStartLoadedList->m_nextIndex = sVar4;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)ms_aInfoForModel[0x11d].m_nextIndex * 0x14 + 2) = sVar4;
        }
      }
      else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x11d);
      }
    }
  }
LAB_00492fbc:
  pCVar8 = FindPlayerWanted(-1);
  bVar6 = CWanted::AreFbiRequired(pCVar8);
  if (bVar6) {
    RequestModel(0x1ea,2);
    RequestModel(0x11e,2);
  }
  else {
    uVar11 = (uint)ms_aInfoForModel[0x1ea].m_flags;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x1ea].m_flags >> 2;
    ms_aInfoForModel[0x1ea].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1ea].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1ea].m_nextIndex != -1) goto LAB_00493158;
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x1ea].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar4 = (short)(0x9f47ccU - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x1ea].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar4;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x1ea].m_nextIndex * 0x14 + 2) = sVar4;
        goto LAB_004930a0;
      }
      if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x1ea);
        goto LAB_004930a0;
      }
    }
    else {
LAB_004930a0:
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1ea].m_status == '\x01') goto LAB_00493158;
    }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar11 = (uint)ms_aInfoForModel[0x11e].m_flags;
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x11e].m_flags >> 2;
    ms_aInfoForModel[0x11e].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x11e].m_status == '\x01') {
        if (ms_aInfoForModel[0x11e].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          ms_aInfoForModel[0x11e].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar4 = (short)(0x9f37dcU - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
          ms_aInfoForModel[0x11e].m_prevIndex =
               (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
               -0x3333;
          ms_pStartLoadedList->m_nextIndex = sVar4;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)ms_aInfoForModel[0x11e].m_nextIndex * 0x14 + 2) = sVar4;
        }
      }
      else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x11e);
      }
    }
  }
LAB_00493158:
  pCVar8 = FindPlayerWanted(-1);
  bVar6 = CWanted::AreArmyRequired(pCVar8);
  if (bVar6) {
    RequestModel(0x1b0,2);
    RequestModel(0x1b1,2);
    RequestModel(0x11f,2);
  }
  else {
    uVar11 = (uint)ms_aInfoForModel[0x1b1].m_flags;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x1b1].m_flags >> 2;
    ms_aInfoForModel[0x1b1].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1b1].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1b1].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          ms_aInfoForModel[0x1b1].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar4 = (short)(0x9f4358U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
          ms_aInfoForModel[0x1b1].m_prevIndex =
               (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
               -0x3333;
          ms_pStartLoadedList->m_nextIndex = sVar4;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)ms_aInfoForModel[0x1b1].m_nextIndex * 0x14 + 2) = sVar4;
        }
      }
      else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x1b1);
      }
    }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar11 = (uint)ms_aInfoForModel[0x1b0].m_flags;
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x1b0].m_flags >> 2;
    ms_aInfoForModel[0x1b0].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1b0].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1b0].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          ms_aInfoForModel[0x1b0].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar4 = (short)(0x9f4344U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
          ms_aInfoForModel[0x1b0].m_prevIndex =
               (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
               -0x3333;
          ms_pStartLoadedList->m_nextIndex = sVar4;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)ms_aInfoForModel[0x1b0].m_nextIndex * 0x14 + 2) = sVar4;
        }
      }
      else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x1b0);
      }
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if ((ms_aInfoForModel[0x1b1].m_status != '\x01') && (ms_aInfoForModel[0x1b0].m_status != '\x01')
       ) {
      uVar11 = (uint)ms_aInfoForModel[0x11f].m_flags;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
      uVar3 = (uint8)(uVar11 & 0xfd);
      bVar1 = ms_aInfoForModel[0x11f].m_flags >> 2;
      ms_aInfoForModel[0x11f].m_flags = uVar3;
      if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x11f].m_status == '\x01') {
          if (ms_aInfoForModel[0x11f].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
            ms_aInfoForModel[0x11f].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
            sVar4 = (short)(0x9f37f0U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
            ms_aInfoForModel[0x11f].m_prevIndex =
                 (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2)
                 * -0x3333;
            ms_pStartLoadedList->m_nextIndex = sVar4;
            *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                (int)CStreamingInfo::ms_pArrayBase) +
                       (long)ms_aInfoForModel[0x11f].m_nextIndex * 0x14 + 2) = sVar4;
          }
        }
        else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
          RemoveModel(0x11f);
        }
      }
    }
  }
  pCVar8 = FindPlayerWanted(-1);
  IVar7 = CWanted::NumOfHelisRequired(pCVar8);
  if (IVar7 < 1) {
    uVar11 = (uint)ms_aInfoForModel[0x1e8].m_flags;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x1e8].m_flags >> 2;
    ms_aInfoForModel[0x1e8].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1e8].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1e8].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          ms_aInfoForModel[0x1e8].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar4 = (short)(0x9f47a4U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
          ms_aInfoForModel[0x1e8].m_prevIndex =
               (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
               -0x3333;
          ms_pStartLoadedList->m_nextIndex = sVar4;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)ms_aInfoForModel[0x1e8].m_nextIndex * 0x14 + 2) = sVar4;
        }
      }
      else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        RemoveModel(0x1e8);
      }
    }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    uVar11 = (uint)ms_aInfoForModel[0x1f1].m_flags;
    uVar3 = (uint8)(uVar11 & 0xfd);
    bVar1 = ms_aInfoForModel[0x1f1].m_flags >> 2;
    ms_aInfoForModel[0x1f1].m_flags = uVar3;
    if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1f1].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1f1].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          ms_aInfoForModel[0x1f1].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar4 = (short)(0x9f4858U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
          ms_aInfoForModel[0x1f1].m_prevIndex =
               (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
               -0x3333;
          ms_pStartLoadedList->m_nextIndex = sVar4;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)ms_aInfoForModel[0x1f1].m_nextIndex * 0x14 + 2) = sVar4;
        }
      }
      else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
        index = 0x1f1;
LAB_00493628:
        RemoveModel(index);
      }
    }
  }
  else {
    RequestModel(0x1f1,2);
    pCVar8 = FindPlayerWanted(-1);
    IVar7 = CWanted::NumOfHelisRequired(pCVar8);
    if ((IVar7 < 2) || (CWanted::bUseNewsHeliInAdditionToPolice == false)) {
      uVar11 = (uint)ms_aInfoForModel[0x1e8].m_flags;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
      uVar3 = (uint8)(uVar11 & 0xfd);
      bVar1 = ms_aInfoForModel[0x1e8].m_flags >> 2;
      ms_aInfoForModel[0x1e8].m_flags = uVar3;
      if ((bVar1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if (ms_aInfoForModel[0x1e8].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
          if (ms_aInfoForModel[0x1e8].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
            ms_aInfoForModel[0x1e8].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
            sVar4 = (short)(0x9f47a4U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
            ms_aInfoForModel[0x1e8].m_prevIndex =
                 (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2)
                 * -0x3333;
            ms_pStartLoadedList->m_nextIndex = sVar4;
            *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                (int)CStreamingInfo::ms_pArrayBase) +
                       (long)ms_aInfoForModel[0x1e8].m_nextIndex * 0x14 + 2) = sVar4;
          }
        }
        else if (((uVar11 & 0xfd) >> 3 & 1) == 0) {
          index = 0x1e8;
          goto LAB_00493628;
        }
      }
    }
    else {
      RequestModel(0x1e8,2);
    }
  }
                    /* Begin: inline bool ShouldDealerBeStreamedIn(void) */
  if (0.03 < CPopCycle::m_NumDealers_Peds) {
    if (CWeather::WeatherRegion == 2) {
      uVar12 = 3;
      goto LAB_00493694;
    }
    if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
      if ((CPopCycle::m_pCurrZoneInfo->field_0x10 & 1) == 0) {
        uVar12 = (ulong)(2 - (((byte)CPopCycle::m_pCurrZoneInfo->field_0x10 & 0xf) >> 1 & 1));
      }
      else {
        uVar12 = 0;
      }
      goto LAB_00493694;
    }
  }
  uVar12 = 0xffffffff;
LAB_00493694:
                    /* Begin: lexical_block_16
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
  uVar9 = (ulong)CPopulation::m_TranslationArray[0x1c][0];
  if (0 < CPopulation::m_nNumPedsInGroup[uVar9]) {
    uVar13 = 0;
    do {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
      uVar2 = CPopulation::m_PedGroups[uVar9][uVar13];
      if (uVar12 == uVar13) {
        RequestModel((uint)uVar2,2);
      }
      else {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
        pCVar10 = ms_aInfoForModel + uVar2;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar1 = ms_aInfoForModel[uVar2].m_flags;
        uVar11 = bVar1 & 0xfd;
        ms_aInfoForModel[uVar2].m_flags = (uint8)uVar11;
        pCVar5 = ms_pStartLoadedList;
        if ((bVar1 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[uVar2].m_status == '\x01') {
            if (pCVar10->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              sVar4 = (short)((uint)((int)pCVar10 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              uVar11 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
              pCVar10->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[uVar2].m_prevIndex = (short)(uVar11 >> 2) * -0x3333;
              pCVar5->m_nextIndex = sVar4;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar10->m_nextIndex * 0x14 + 2) = sVar4;
            }
          }
          else if ((uVar11 >> 3 & 1) == 0) {
            RemoveModel((uint)uVar2);
          }
        }
      }
      uVar9 = (ulong)CPopulation::m_TranslationArray[0x1c][0];
      uVar13 = uVar13 + 1;
    } while ((long)uVar13 < (long)CPopulation::m_nNumPedsInGroup[uVar9]);
  }
  if (StreamVehiclesAndPeds::timeBeforeNextLoad < 0) {
    IVar7 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded);
    if ((IVar7 <= desiredNumVehiclesLoaded) && (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0)) {
      StreamOneNewCar();
      StreamVehiclesAndPeds::timeBeforeNextLoad = 0x15e;
    }
  }
  else {
    StreamVehiclesAndPeds::timeBeforeNextLoad = StreamVehiclesAndPeds::timeBeforeNextLoad + -1;
  }
  if (m_bStreamHarvesterModelsThisFrame == false) {
    if (m_bHarvesterModelsRequested != false) {
      RemoveModel((uint)MI_HARVESTERBODYPART1);
      RemoveModel((uint)MI_HARVESTERBODYPART2);
      RemoveModel((uint)MI_HARVESTERBODYPART3);
      RemoveModel((uint)MI_HARVESTERBODYPART4);
      m_bHarvesterModelsRequested = false;
    }
  }
  else {
    RequestModel((uint)MI_HARVESTERBODYPART1,2);
    RequestModel((uint)MI_HARVESTERBODYPART2,2);
    RequestModel((uint)MI_HARVESTERBODYPART3,2);
    RequestModel((uint)MI_HARVESTERBODYPART4,2);
    m_bHarvesterModelsRequested = true;
  }
  m_bStreamHarvesterModelsThisFrame = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x492e1c` | **CALL** | `` | `(ram, 0x497368, 8), (ram, 0xd1de24, 4)` | Direct function call |
| 1 | `0x492e1c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x492e1c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x492e1c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x492e1c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x492e1c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x492e1c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x492e1c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x492e1c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x492e1c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x492e1c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x492e1c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x492e1c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x492e1c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x492e1c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x492e1c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x492e1c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x492e24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 55 | `0x492e24` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x492e24` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x492e24` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x492e24` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x492e24` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x492e24` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x492e24` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x492e24` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x492e24` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x492e24` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x492e24` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x492e24` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x492e24` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x492e24` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x492e24` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x492e24` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x492e24` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x492e24` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x492e24` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x492e24` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x492e24` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x492e24` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x492e24` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x492e24` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x492e24` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x492e24` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x492e24` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x492e24` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x492e24` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x492e24` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x492e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326ef0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x492e28` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x492e28` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x492e28` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x492e28` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x492e28` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x492e28` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x492e28` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x492e28` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x492e28` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x492e28` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x492e28` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x492e28` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x492e28` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x492e28` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x492e28` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x492e28` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x492e28` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x492e28` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x492e28` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x492e28` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x492e28` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x492e28` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x492e28` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x492e28` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x492e28` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x492e28` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x492e28` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x492e28` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x492e28` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x492e28` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x492e2c` | **CBRANCH** | `` | `(ram, 0x492e4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 163 | `0x492e38` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x1ab, 4), (const, 0x2, 4)` | Direct function call |
| 164 | `0x492e38` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x492e38` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x492e38` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x492e38` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x492e38` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x492e38` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x492e38` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x492e38` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x492e38` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x492e38` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x492e38` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x492e38` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x492e38` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x492e38` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x492e38` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x492e38` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x492e38` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x492e38` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x492e38` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x492e38` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x492e38` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x492e38` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x492e38` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x492e38` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x492e38` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x492e38` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x492e38` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x492e38` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x492e38` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x492e38` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x492e44` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x11d, 4), (const, 0x2, 4)` | Direct function call |
| 218 | `0x492e44` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x492e44` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x492e44` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x492e44` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x492e44` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x492e44` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x492e44` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x492e44` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x492e44` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x492e44` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x492e44` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x492e44` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x492e44` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x492e44` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x492e44` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x492e44` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x492e44` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x492e44` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x492e44` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x492e44` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x492e44` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x492e44` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x492e44` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x492e44` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x492e44` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x492e44` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x492e44` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x492e44` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x492e44` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x492e44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x492e48` | **BRANCH** | `` | `(ram, 0x492fbc, 1)` | Unconditional jump to target address |
| 272 | `0x492e48` | **COPY** | `(unique, 0x10000533, 1)` | `(ram, 0x9f37ce, 1)` | Direct copy/assignment of a value |
| 273 | `0x492e48` | **COPY** | `(unique, 0x1000054e, 1)` | `(ram, 0x9f42e6, 1)` | Direct copy/assignment of a value |
| 274 | `0x492e60` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 275 | `0x492e60` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f42e6, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x492e64` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x492e68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000172, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x492e68` | **CBRANCH** | `` | `(ram, 0x492f04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x492e68` | **INT_RIGHT** | `(unique, 0x10000171, 1)` | `(ram, 0x9f42e6, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x492e68` | **INT_AND** | `(unique, 0x10000172, 1)` | `(unique, 0x10000171, 1), (const, 0x1, 1)` | Bitwise AND |
| 281 | `0x492e68` | **COPY** | `(unique, 0x10000550, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 282 | `0x492e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 283 | `0x492e78` | **CBRANCH** | `` | `(ram, 0x492ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x492e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f42e0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 285 | `0x492e88` | **CBRANCH** | `` | `(ram, 0x492fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x492e88` | **COPY** | `(unique, 0x10000534, 1)` | `(ram, 0x9f37ce, 1)` | Direct copy/assignment of a value |
| 287 | `0x492eb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 288 | `0x492eb0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x492eb8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f42e0, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 290 | `0x492ebc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 291 | `0x492ebc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x492ec0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x492ec4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000580, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x492ec4` | **CAST** | `(unique, 0x10000580, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 295 | `0x492ec8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000027a, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 296 | `0x492ecc` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x10000276, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 297 | `0x492ed8` | **SUBPIECE** | `(unique, 0x10000276, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x492edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 299 | `0x492edc` | **SUBPIECE** | `(unique, 0x1000027a, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x492edc` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x492edc` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x492edc` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x492edc` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x492edc` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x492edc` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x492edc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x492edc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x492edc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x492edc` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x492edc` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x492edc` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(unique, 0x4a500, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x492edc` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(unique, 0x74c00, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x492edc` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(unique, 0x10000550, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x492edc` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x492edc` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x492edc` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x492edc` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x492edc` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x492edc` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x492edc` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x492edc` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x492edc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x492edc` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x492edc` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x492edc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x492edc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x492edc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x492edc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x492edc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x492edc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x492ee0` | **PIECE** | `(unique, 0x100002f5, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 355 | `0x492ee4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f42e0, 2)` | Sign-extend integer to a larger bit-width |
| 356 | `0x492eec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 357 | `0x492eec` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100002f5, 8), (unique, 0x51700, 8)` | Integer addition |
| 358 | `0x492ef0` | **INT_ADD** | `(unique, 0x10000584, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 359 | `0x492ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 360 | `0x492ef0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x492ef0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x492ef0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x492ef0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x492ef0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x492ef0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x492ef0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x492ef0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x492ef0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x492ef0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x492ef0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x492ef0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x492ef0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x492ef0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x492ef0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x492ef0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x492ef0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 414 | `0x492ef4` | **BRANCH** | `` | `(ram, 0x492f04, 1)` | Unconditional jump to target address |
| 415 | `0x492ef8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x492ef8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 417 | `0x492ef8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 418 | `0x492ef8` | **CBRANCH** | `` | `(ram, 0x492f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x492f00` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1ab, 4)` | Direct function call |
| 420 | `0x492f00` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x492f00` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x492f00` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x492f00` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x492f00` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x492f00` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x492f00` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x492f00` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x492f00` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x492f00` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x492f00` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x492f00` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x492f00` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x492f00` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(unique, 0x10000550, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x492f00` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x492f00` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x492f00` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x492f00` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x492f00` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x492f00` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x492f00` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x492f00` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x492f00` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x492f00` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x492f00` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x492f00` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x492f00` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x492f00` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x492f00` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x492f00` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(unique, 0x10000550, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x492f04` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x492f04` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x492f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 527 | `0x492f10` | **CBRANCH** | `` | `(ram, 0x492fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 528 | `0x492f10` | **COPY** | `(unique, 0x10000535, 1)` | `(ram, 0x9f37ce, 1)` | Direct copy/assignment of a value |
| 529 | `0x492f10` | **COPY** | `(unique, 0x10000551, 1)` | `(ram, 0x9f42e6, 1)` | Direct copy/assignment of a value |
| 530 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(unique, 0x10000551, 1), (unique, 0x10000550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x492f14` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x492f14` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x492f20` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 584 | `0x492f20` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f37ce, 1)` | Zero-extend integer to a larger bit-width |
| 585 | `0x492f24` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x492f28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000184, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 587 | `0x492f28` | **CBRANCH** | `` | `(ram, 0x492fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 588 | `0x492f28` | **INT_RIGHT** | `(unique, 0x10000183, 1)` | `(ram, 0x9f37ce, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 589 | `0x492f28` | **INT_AND** | `(unique, 0x10000184, 1)` | `(unique, 0x10000183, 1), (const, 0x1, 1)` | Bitwise AND |
| 590 | `0x492f28` | **COPY** | `(unique, 0x10000536, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 591 | `0x492f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 592 | `0x492f38` | **CBRANCH** | `` | `(ram, 0x492fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x492f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37c8, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 594 | `0x492f44` | **CBRANCH** | `` | `(ram, 0x492fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x492f6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8)` | Load value from memory address |
| 596 | `0x492f6c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x492f74` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f37c8, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 598 | `0x492f78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 599 | `0x492f78` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 600 | `0x492f7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 601 | `0x492f80` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000058c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 602 | `0x492f80` | **CAST** | `(unique, 0x1000058c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 603 | `0x492f84` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000282, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 604 | `0x492f88` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000027e, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 605 | `0x492f8c` | **SUBPIECE** | `(unique, 0x1000027e, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 606 | `0x492f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 607 | `0x492f94` | **SUBPIECE** | `(unique, 0x10000282, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x492f94` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x492f94` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x492f94` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x492f94` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x492f94` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x492f94` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x492f94` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x492f94` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x492f94` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(unique, 0x4a500, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(unique, 0x74a00, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(unique, 0x10000536, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x492f94` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x492f94` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x492f94` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x492f94` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x492f94` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x492f94` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x492f94` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x492f94` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x492f94` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x492f94` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x492f94` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x492f94` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x492f94` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x492f94` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x492f94` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x492f94` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x492f94` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x492f94` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x492f94` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x492f94` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x492f94` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x492f94` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x492f98` | **PIECE** | `(unique, 0x100002fd, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 663 | `0x492f9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f37c8, 2)` | Sign-extend integer to a larger bit-width |
| 664 | `0x492fa4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 665 | `0x492fa4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100002fd, 8), (unique, 0x51700, 8)` | Integer addition |
| 666 | `0x492fa8` | **INT_ADD** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 667 | `0x492fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 668 | `0x492fa8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x492fa8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x492fa8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x492fa8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x492fa8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x492fa8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x492fa8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x492fa8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x492fa8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x492fa8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x492fa8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x492fa8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x492fa8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x492fa8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x492fa8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x492fa8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x492fa8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000590, 8)` | Type cast without changing bit representation |
| 722 | `0x492fac` | **BRANCH** | `` | `(ram, 0x492fbc, 1)` | Unconditional jump to target address |
| 723 | `0x492fac` | **COPY** | `(unique, 0x10000538, 1)` | `(ram, 0x9f37ce, 1)` | Direct copy/assignment of a value |
| 724 | `0x492fb0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 725 | `0x492fb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 726 | `0x492fb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 727 | `0x492fb0` | **CBRANCH** | `` | `(ram, 0x492fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 728 | `0x492fb8` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x11d, 4)` | Direct function call |
| 729 | `0x492fb8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x492fb8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x492fb8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x492fb8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x492fb8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x492fb8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x492fb8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(unique, 0x10000536, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x492fb8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x492fb8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x492fb8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x492fb8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x492fb8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x492fb8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x492fb8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x492fb8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x492fb8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(unique, 0x10000533, 1), (unique, 0x10000534, 1), (unique, 0x10000535...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(unique, 0x1000054e, 1), (unique, 0x10000550, 1), (ram, 0x9f42e6, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x492fbc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x492fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 836 | `0x492fc0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x492fc0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x492fc0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x492fc0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x492fc0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x492fc0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x492fc0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x492fc0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x492fc0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x492fc0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x492fc0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x492fc0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x492fc0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x492fc0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x492fc0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x492fc0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x492fc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dc00, 8), (register, 0x4000, 8)` | Direct function call |
| 890 | `0x492fc4` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x492fc4` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x492fc4` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x492fc4` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x492fc4` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x492fc4` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x492fc4` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x492fc4` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x492fc4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x492fc4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x492fc4` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x492fc4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x492fc4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x492fc4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x492fc4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x492fc4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x492fc8` | **CBRANCH** | `` | `(ram, 0x492fe8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 944 | `0x492fd4` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x1ea, 4), (const, 0x2, 4)` | Direct function call |
| 945 | `0x492fd4` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x492fd4` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x492fd4` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x492fd4` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x492fd4` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x492fd4` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x492fd4` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x492fd4` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x492fd4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x492fd4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x492fd4` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x492fd4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x492fd4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x492fd4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x492fd4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x492fd4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x492fe0` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x11e, 4), (const, 0x2, 4)` | Direct function call |
| 999 | `0x492fe0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x492fe0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x492fe0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x492fe0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x492fe0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x492fe0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x492fe0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x492fe0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x492fe0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x492fe0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x492fe0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x492fe0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x492fe0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x492fe0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x492fe0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x492fe0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x492fe4` | **BRANCH** | `` | `(ram, 0x493158, 1)` | Unconditional jump to target address |
| 1053 | `0x492fe4` | **COPY** | `(unique, 0x1000053c, 1)` | `(ram, 0x9f37e2, 1)` | Direct copy/assignment of a value |
| 1054 | `0x492fe4` | **COPY** | `(unique, 0x1000056e, 1)` | `(ram, 0x9f47d2, 1)` | Direct copy/assignment of a value |
| 1055 | `0x492ffc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 1056 | `0x492ffc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f47d2, 1)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x493000` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1058 | `0x493004` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000192, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1059 | `0x493004` | **CBRANCH** | `` | `(ram, 0x4930a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x493004` | **INT_RIGHT** | `(unique, 0x10000191, 1)` | `(ram, 0x9f47d2, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1061 | `0x493004` | **INT_AND** | `(unique, 0x10000192, 1)` | `(unique, 0x10000191, 1), (const, 0x1, 1)` | Bitwise AND |
| 1062 | `0x493004` | **COPY** | `(unique, 0x10000570, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 1063 | `0x493010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1064 | `0x493014` | **CBRANCH** | `` | `(ram, 0x493094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x493020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47cc, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1066 | `0x493024` | **CBRANCH** | `` | `(ram, 0x493158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x493024` | **COPY** | `(unique, 0x1000053d, 1)` | `(ram, 0x9f37e2, 1)` | Direct copy/assignment of a value |
| 1068 | `0x49304c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 1069 | `0x49304c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x493054` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f47cc, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1071 | `0x493058` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1072 | `0x493058` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1073 | `0x49305c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1074 | `0x493060` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000598, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1075 | `0x493060` | **CAST** | `(unique, 0x10000598, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1076 | `0x493064` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000028a, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1077 | `0x493068` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x10000286, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1078 | `0x493074` | **SUBPIECE** | `(unique, 0x10000286, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1079 | `0x493078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1080 | `0x493078` | **SUBPIECE** | `(unique, 0x1000028a, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1081 | `0x493078` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x493078` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x493078` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x493078` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x493078` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x493078` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x493078` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x493078` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x493078` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x493078` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x493078` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x493078` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x493078` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x493078` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x493078` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x493078` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x493078` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x493078` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x493078` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x493078` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x493078` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x493078` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x493078` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x493078` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x493078` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x493078` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x493078` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x493078` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x493078` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x493078` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x493078` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x493078` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x493078` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x493078` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x493078` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x493078` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x493078` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x493078` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(unique, 0x4a500, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x493078` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(unique, 0x74c00, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x493078` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(unique, 0x10000570, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x493078` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x493078` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x493078` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x493078` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x493078` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x493078` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x493078` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x493078` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x493078` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x493078` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x493078` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x493078` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x493078` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x493078` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x49307c` | **PIECE** | `(unique, 0x10000305, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 1136 | `0x493080` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f47cc, 2)` | Sign-extend integer to a larger bit-width |
| 1137 | `0x493088` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 1138 | `0x493088` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000305, 8), (unique, 0x51700, 8)` | Integer addition |
| 1139 | `0x49308c` | **INT_ADD** | `(unique, 0x1000059c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1140 | `0x49308c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1141 | `0x49308c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x49308c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x49308c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x49308c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x49308c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x49308c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x49308c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x49308c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x49308c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x49308c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x49308c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x49308c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x49308c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x49308c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x49308c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x49308c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x49308c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x49308c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x49308c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x49308c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x49308c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x49308c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x49308c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x49308c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x49308c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x49308c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x49308c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x49308c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x49308c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x49308c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x49308c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 1195 | `0x493090` | **BRANCH** | `` | `(ram, 0x4930a0, 1)` | Unconditional jump to target address |
| 1196 | `0x493094` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1197 | `0x493094` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1198 | `0x493094` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1199 | `0x493094` | **CBRANCH** | `` | `(ram, 0x4930b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x49309c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1ea, 4)` | Direct function call |
| 1201 | `0x49309c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x49309c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x49309c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x49309c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x49309c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x49309c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x49309c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x49309c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x49309c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x49309c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x49309c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x49309c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x49309c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x49309c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x49309c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x49309c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x49309c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x49309c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(unique, 0x10000570, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x49309c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x49309c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x49309c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x49309c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x49309c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x49309c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x49309c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x49309c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x49309c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x49309c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x49309c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x49309c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(unique, 0x10000570, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4930a0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4930a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1308 | `0x4930ac` | **CBRANCH** | `` | `(ram, 0x493158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x4930ac` | **COPY** | `(unique, 0x1000053e, 1)` | `(ram, 0x9f37e2, 1)` | Direct copy/assignment of a value |
| 1310 | `0x4930ac` | **COPY** | `(unique, 0x10000571, 1)` | `(ram, 0x9f47d2, 1)` | Direct copy/assignment of a value |
| 1311 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(unique, 0x10000571, 1), (unique, 0x10000570, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x4930b0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x4930bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 1365 | `0x4930bc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f37e2, 1)` | Zero-extend integer to a larger bit-width |
| 1366 | `0x4930c0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1367 | `0x4930c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1368 | `0x4930c4` | **CBRANCH** | `` | `(ram, 0x493158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x4930c4` | **INT_RIGHT** | `(unique, 0x100001a3, 1)` | `(ram, 0x9f37e2, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1370 | `0x4930c4` | **INT_AND** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1371 | `0x4930c4` | **COPY** | `(unique, 0x1000053f, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 1372 | `0x4930d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1373 | `0x4930d4` | **CBRANCH** | `` | `(ram, 0x49314c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x4930dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37dc, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1375 | `0x4930e0` | **CBRANCH** | `` | `(ram, 0x493158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x493108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 1377 | `0x493108` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x493110` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f37dc, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1379 | `0x493114` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1380 | `0x493114` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1381 | `0x493118` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1382 | `0x49311c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005a4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1383 | `0x49311c` | **CAST** | `(unique, 0x100005a4, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1384 | `0x493120` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000292, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1385 | `0x493124` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000028e, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1386 | `0x493128` | **SUBPIECE** | `(unique, 0x1000028e, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1387 | `0x493130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1388 | `0x493130` | **SUBPIECE** | `(unique, 0x10000292, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1389 | `0x493130` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x493130` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x493130` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x493130` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x493130` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x493130` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x493130` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x493130` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x493130` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x493130` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x493130` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x493130` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x493130` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x493130` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(unique, 0x4a500, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x493130` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(unique, 0x74a00, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x493130` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(unique, 0x1000053f, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x493130` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x493130` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x493130` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x493130` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x493130` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x493130` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x493130` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x493130` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x493130` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x493130` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x493130` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x493130` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x493130` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x493130` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x493130` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x493130` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x493130` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x493130` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x493130` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x493130` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x493130` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x493130` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x493130` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x493130` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x493130` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x493130` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x493130` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x493130` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x493130` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x493130` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x493130` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x493130` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x493130` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x493130` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x493130` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x493130` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x493130` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x493130` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x493134` | **PIECE** | `(unique, 0x1000030d, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 1444 | `0x493138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f37dc, 2)` | Sign-extend integer to a larger bit-width |
| 1445 | `0x493140` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 1446 | `0x493140` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000030d, 8), (unique, 0x51700, 8)` | Integer addition |
| 1447 | `0x493144` | **INT_ADD** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1448 | `0x493144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1449 | `0x493144` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x493144` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x493144` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x493144` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x493144` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x493144` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x493144` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x493144` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x493144` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x493144` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x493144` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x493144` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x493144` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x493144` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x493144` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x493144` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x493144` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x493144` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x493144` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x493144` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x493144` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x493144` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x493144` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x493144` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x493144` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x493144` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x493144` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x493144` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x493144` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x493144` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x493144` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x493144` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x493144` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x493144` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x493144` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x493144` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x493144` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x493144` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x493144` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x493144` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x493144` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x493144` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x493144` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x493144` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x493144` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x493144` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x493144` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x493144` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x493144` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x493144` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x493144` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x493144` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x493144` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x493144` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a8, 8)` | Type cast without changing bit representation |
| 1503 | `0x493148` | **BRANCH** | `` | `(ram, 0x493158, 1)` | Unconditional jump to target address |
| 1504 | `0x493148` | **COPY** | `(unique, 0x10000541, 1)` | `(ram, 0x9f37e2, 1)` | Direct copy/assignment of a value |
| 1505 | `0x49314c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1506 | `0x49314c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1507 | `0x49314c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1508 | `0x49314c` | **CBRANCH** | `` | `(ram, 0x493158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x493154` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x11e, 4)` | Direct function call |
| 1510 | `0x493154` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x493154` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x493154` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x493154` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x493154` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x493154` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x493154` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x493154` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x493154` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x493154` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x493154` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x493154` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x493154` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x493154` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x493154` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x493154` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(unique, 0x1000053f, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x493154` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x493154` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x493154` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x493154` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x493154` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x493154` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x493154` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x493154` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x493154` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x493154` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x493154` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x493154` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x493154` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x493154` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x493154` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x493154` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x493154` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x493154` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x493154` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x493154` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x493154` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x493154` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x493154` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x493154` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x493154` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x493154` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x493154` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x493154` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x493154` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x493154` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x493154` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x493154` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x493154` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x493154` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x493154` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x493154` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x493154` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x493158` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x493158` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x493158` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(unique, 0x1000053c, 1), (unique, 0x1000053d, 1), (unique, 0x1000053e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(unique, 0x1000056e, 1), (unique, 0x10000570, 1), (ram, 0x9f47d2, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x493158` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x493158` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x493158` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x493158` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x493158` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x493158` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x493158` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x493158` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x493158` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x49315c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1617 | `0x49315c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x49315c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x49315c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x49315c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x49315c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x49315c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x49315c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x49315c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x49315c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x49315c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x49315c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x49315c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x49315c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x49315c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x49315c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x49315c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x49315c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x49315c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x49315c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x49315c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x49315c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x49315c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x49315c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x49315c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x49315c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x49315c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x49315c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x49315c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x49315c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x49315c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x493160` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319270, 8), (register, 0x4000, 8)` | Direct function call |
| 1671 | `0x493160` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x493160` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x493160` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x493160` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x493160` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x493160` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x493160` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x493160` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x493160` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x493160` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x493160` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x493160` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x493160` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x493160` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x493160` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x493160` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x493160` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x493160` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x493160` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x493160` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x493160` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x493160` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x493160` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x493160` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x493160` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x493160` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x493160` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x493160` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x493160` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x493160` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x493160` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x493160` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x493160` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x493160` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x493160` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x493160` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x493160` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x493160` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x493160` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x493160` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x493160` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x493160` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x493160` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x493160` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x493160` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x493160` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x493160` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x493160` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x493160` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x493160` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x493160` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x493160` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x493160` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x493164` | **CBRANCH** | `` | `(ram, 0x493190, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1725 | `0x493170` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x1b0, 4), (const, 0x2, 4)` | Direct function call |
| 1726 | `0x493170` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x493170` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x493170` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x493170` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x493170` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x493170` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x493170` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x493170` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x493170` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x493170` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x493170` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x493170` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x493170` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x493170` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x493170` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x493170` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x493170` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x493170` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x493170` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x493170` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x493170` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x493170` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x493170` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x493170` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x493170` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x493170` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x493170` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x493170` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x493170` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x493170` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x493170` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x493170` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x493170` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x493170` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x493170` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x493170` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x493170` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x493170` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x493170` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x493170` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x493170` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x493170` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x493170` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x493170` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x493170` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x493170` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x493170` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x493170` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x493170` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x493170` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x493170` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x493170` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x493170` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x49317c` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x1b1, 4), (const, 0x2, 4)` | Direct function call |
| 1780 | `0x49317c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x49317c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x49317c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x49317c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x49317c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x49317c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x49317c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x49317c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x49317c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x49317c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x49317c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x49317c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x49317c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x49317c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x49317c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x49317c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x49317c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x49317c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x49317c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x49317c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x49317c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x49317c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x49317c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x49317c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x49317c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x49317c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x49317c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x49317c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x49317c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x49317c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x493188` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x11f, 4), (const, 0x2, 4)` | Direct function call |
| 1834 | `0x493188` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x493188` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x493188` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x493188` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x493188` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x493188` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x493188` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x493188` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x493188` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x493188` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x493188` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x493188` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x493188` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x493188` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x493188` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x493188` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x493188` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x493188` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x493188` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x493188` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x493188` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x493188` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x493188` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x493188` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x493188` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x493188` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x493188` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x493188` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x493188` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x493188` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x493188` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x493188` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x493188` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x493188` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x493188` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x493188` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x493188` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x493188` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x493188` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x493188` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x493188` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x493188` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x493188` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x493188` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x493188` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x493188` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x493188` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x493188` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x493188` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x493188` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x493188` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x493188` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x493188` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x49318c` | **BRANCH** | `` | `(ram, 0x4933bc, 1)` | Unconditional jump to target address |
| 1888 | `0x49318c` | **COPY** | `(unique, 0x10000545, 1)` | `(ram, 0x9f37f6, 1)` | Direct copy/assignment of a value |
| 1889 | `0x4931a4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 1890 | `0x4931a4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f435e, 1)` | Zero-extend integer to a larger bit-width |
| 1891 | `0x4931a8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1892 | `0x4931ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1893 | `0x4931ac` | **CBRANCH** | `` | `(ram, 0x493248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1894 | `0x4931ac` | **INT_RIGHT** | `(unique, 0x100001b1, 1)` | `(ram, 0x9f435e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1895 | `0x4931ac` | **INT_AND** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b1, 1), (const, 0x1, 1)` | Bitwise AND |
| 1896 | `0x4931ac` | **COPY** | `(unique, 0x1000055b, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 1897 | `0x4931b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4368, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1898 | `0x4931bc` | **CBRANCH** | `` | `(ram, 0x49323c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1899 | `0x4931c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4358, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1900 | `0x4931cc` | **CBRANCH** | `` | `(ram, 0x493248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x4931f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 1902 | `0x4931f4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x4931fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4358, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1904 | `0x493200` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1905 | `0x493200` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1906 | `0x493204` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1907 | `0x493208` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005b0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1908 | `0x493208` | **CAST** | `(unique, 0x100005b0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1909 | `0x49320c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000029a, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1910 | `0x493210` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x10000296, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1911 | `0x49321c` | **SUBPIECE** | `(unique, 0x10000296, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1912 | `0x493220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1913 | `0x493220` | **SUBPIECE** | `(unique, 0x1000029a, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1914 | `0x493220` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x493220` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x493220` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x493220` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x493220` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x493220` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x493220` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x493220` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x493220` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x493220` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x493220` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x493220` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x493220` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x493220` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x493220` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x493220` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x493220` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x493220` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x493220` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x493220` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x493220` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x493220` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x493220` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x493220` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x493220` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x493220` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x493220` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x493220` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x493220` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x493220` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(unique, 0x4a500, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x493220` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(unique, 0x74c00, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x493220` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(unique, 0x1000055b, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x493220` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x493220` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x493220` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x493220` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x493220` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x493220` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x493220` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x493220` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x493220` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x493220` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x493220` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x493220` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x493220` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x493220` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x493220` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x493220` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x493220` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x493220` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x493220` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x493220` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x493220` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x493220` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x493224` | **PIECE** | `(unique, 0x10000315, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 1969 | `0x493228` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4358, 2)` | Sign-extend integer to a larger bit-width |
| 1970 | `0x493230` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 1971 | `0x493230` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000315, 8), (unique, 0x51700, 8)` | Integer addition |
| 1972 | `0x493234` | **INT_ADD** | `(unique, 0x100005b4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1973 | `0x493234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1974 | `0x493234` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x493234` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x493234` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x493234` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x493234` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x493234` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x493234` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x493234` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x493234` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x493234` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x493234` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x493234` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x493234` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x493234` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x493234` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x493234` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x493234` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x493234` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x493234` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x493234` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x493234` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x493234` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x493234` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x493234` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x493234` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x493234` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x493234` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x493234` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x493234` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x493234` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x493234` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x493234` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x493234` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x493234` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x493234` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x493234` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x493234` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x493234` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x493234` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x493234` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x493234` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x493234` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x493234` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x493234` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x493234` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x493234` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x493234` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x493234` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x493234` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x493234` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x493234` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x493234` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x493234` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x493234` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 2028 | `0x493238` | **BRANCH** | `` | `(ram, 0x493248, 1)` | Unconditional jump to target address |
| 2029 | `0x493238` | **COPY** | `(unique, 0x1000055d, 1)` | `(ram, 0x9f435e, 1)` | Direct copy/assignment of a value |
| 2030 | `0x49323c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2031 | `0x49323c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2032 | `0x49323c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2033 | `0x49323c` | **CBRANCH** | `` | `(ram, 0x493248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2034 | `0x493244` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1b1, 4)` | Direct function call |
| 2035 | `0x493244` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x493244` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x493244` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x493244` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x493244` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x493244` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x493244` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x493244` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x493244` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x493244` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x493244` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x493244` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x493244` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x493244` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x493244` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x493244` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x493244` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x493244` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x493244` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x493244` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x493244` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x493244` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x493244` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x493244` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x493244` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x493244` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x493244` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x493244` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x493244` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x493244` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x493244` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x493244` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(unique, 0x1000055b, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x493244` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x493244` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x493244` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x493244` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x493244` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x493244` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x493244` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x493244` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x493244` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x493244` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x493244` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x493244` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x493244` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x493244` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x493244` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x493244` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x493244` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x493244` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x493244` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x493244` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x493244` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x493248` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x493248` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x493248` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(unique, 0x1000055b, 1), (unique, 0x1000055b, 1), (unique, 0x1000055d...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x493248` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x493248` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x493248` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x493248` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x493248` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x493248` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x493248` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x493248` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x493248` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x493250` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 2142 | `0x493250` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f434a, 1)` | Zero-extend integer to a larger bit-width |
| 2143 | `0x493254` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2144 | `0x493258` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2145 | `0x493258` | **CBRANCH** | `` | `(ram, 0x4932f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2146 | `0x493258` | **INT_RIGHT** | `(unique, 0x100001bf, 1)` | `(ram, 0x9f434a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2147 | `0x493258` | **INT_AND** | `(unique, 0x100001c0, 1)` | `(unique, 0x100001bf, 1), (const, 0x1, 1)` | Bitwise AND |
| 2148 | `0x493258` | **COPY** | `(unique, 0x10000555, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 2149 | `0x493264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4354, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2150 | `0x493268` | **CBRANCH** | `` | `(ram, 0x4932e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2151 | `0x493274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4344, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 2152 | `0x493278` | **CBRANCH** | `` | `(ram, 0x4932f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x4932a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 2154 | `0x4932a0` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x4932a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4344, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 2156 | `0x4932ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 2157 | `0x4932ac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2158 | `0x4932b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2159 | `0x4932b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005bc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2160 | `0x4932b4` | **CAST** | `(unique, 0x100005bc, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 2161 | `0x4932b8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002a2, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 2162 | `0x4932bc` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x1000029e, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 2163 | `0x4932c8` | **SUBPIECE** | `(unique, 0x1000029e, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2164 | `0x4932cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2165 | `0x4932cc` | **SUBPIECE** | `(unique, 0x100002a2, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2166 | `0x4932cc` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4932cc` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4932cc` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4932cc` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4932cc` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4932cc` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4932cc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(unique, 0x4a500, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(unique, 0x74c00, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(unique, 0x10000555, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4932cc` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4932cc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4932cc` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4932cc` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4932cc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4932cc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4932cc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4932cc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4932cc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4932cc` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x4932d0` | **PIECE** | `(unique, 0x1000031d, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 2221 | `0x4932d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4344, 2)` | Sign-extend integer to a larger bit-width |
| 2222 | `0x4932dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 2223 | `0x4932dc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000031d, 8), (unique, 0x51700, 8)` | Integer addition |
| 2224 | `0x4932e0` | **INT_ADD** | `(unique, 0x100005c0, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 2225 | `0x4932e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2226 | `0x4932e0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4932e0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4932e0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4932e0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4932e0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4932e0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4932e0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4932e0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4932e0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4932e0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4932e0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4932e0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4932e0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4932e0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4932e0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4932e0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4932e0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c0, 8)` | Type cast without changing bit representation |
| 2280 | `0x4932e4` | **BRANCH** | `` | `(ram, 0x4932f4, 1)` | Unconditional jump to target address |
| 2281 | `0x4932e4` | **COPY** | `(unique, 0x10000557, 1)` | `(ram, 0x9f434a, 1)` | Direct copy/assignment of a value |
| 2282 | `0x4932e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2283 | `0x4932e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2284 | `0x4932e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2285 | `0x4932e8` | **CBRANCH** | `` | `(ram, 0x4932f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x4932f0` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1b0, 4)` | Direct function call |
| 2287 | `0x4932f0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4932f0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4932f0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4932f0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4932f0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4932f0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4932f0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(unique, 0x10000555, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4932f0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4932f0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4932f0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4932f0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4932f0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4932f0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4932f0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4932f0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4932f0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(unique, 0x10000555, 1), (unique, 0x10000555, 1), (unique, 0x10000557...` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x4932f4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x4932fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4368, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2394 | `0x493300` | **CBRANCH** | `` | `(ram, 0x4933bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2395 | `0x493300` | **COPY** | `(unique, 0x10000546, 1)` | `(ram, 0x9f37f6, 1)` | Direct copy/assignment of a value |
| 2396 | `0x49330c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4354, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2397 | `0x493310` | **CBRANCH** | `` | `(ram, 0x4933bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2398 | `0x493310` | **COPY** | `(unique, 0x10000547, 1)` | `(ram, 0x9f37f6, 1)` | Direct copy/assignment of a value |
| 2399 | `0x493320` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 2400 | `0x493320` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f37f6, 1)` | Zero-extend integer to a larger bit-width |
| 2401 | `0x493324` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2402 | `0x493328` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2403 | `0x493328` | **CBRANCH** | `` | `(ram, 0x4933bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2404 | `0x493328` | **INT_RIGHT** | `(unique, 0x100001d5, 1)` | `(ram, 0x9f37f6, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2405 | `0x493328` | **INT_AND** | `(unique, 0x100001d6, 1)` | `(unique, 0x100001d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 2406 | `0x493328` | **COPY** | `(unique, 0x10000548, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 2407 | `0x493334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3800, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2408 | `0x493338` | **CBRANCH** | `` | `(ram, 0x4933b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2409 | `0x493340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37f0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 2410 | `0x493344` | **CBRANCH** | `` | `(ram, 0x4933bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2411 | `0x49336c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 2412 | `0x49336c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x493374` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f37f0, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 2414 | `0x493378` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 2415 | `0x493378` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2416 | `0x49337c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2417 | `0x493380` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005c8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2418 | `0x493380` | **CAST** | `(unique, 0x100005c8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 2419 | `0x493384` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002aa, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 2420 | `0x493388` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002a6, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 2421 | `0x49338c` | **SUBPIECE** | `(unique, 0x100002a6, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2422 | `0x493394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2423 | `0x493394` | **SUBPIECE** | `(unique, 0x100002aa, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2424 | `0x493394` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x493394` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x493394` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x493394` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x493394` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x493394` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x493394` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x493394` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x493394` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x493394` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x493394` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x493394` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x493394` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x493394` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x493394` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x493394` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x493394` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x493394` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(unique, 0x4a500, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x493394` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(unique, 0x74a00, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x493394` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(unique, 0x10000548, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x493394` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x493394` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x493394` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x493394` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x493394` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x493394` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x493394` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x493394` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x493394` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x493394` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x493394` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x493394` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x493394` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x493394` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x493394` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x493394` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x493394` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x493394` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x493394` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x493394` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x493394` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x493394` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x493394` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x493394` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x493394` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x493394` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x493394` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x493394` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x493394` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x493394` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x493394` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x493394` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x493394` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x493394` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x493398` | **PIECE** | `(unique, 0x10000325, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 2479 | `0x49339c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f37f0, 2)` | Sign-extend integer to a larger bit-width |
| 2480 | `0x4933a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 2481 | `0x4933a4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000325, 8), (unique, 0x51700, 8)` | Integer addition |
| 2482 | `0x4933a8` | **INT_ADD** | `(unique, 0x100005cc, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 2483 | `0x4933a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2484 | `0x4933a8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4933a8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4933a8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4933a8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4933a8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4933a8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4933a8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4933a8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4933a8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4933a8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4933a8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4933a8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4933a8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4933a8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4933a8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4933a8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4933a8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005cc, 8)` | Type cast without changing bit representation |
| 2538 | `0x4933ac` | **BRANCH** | `` | `(ram, 0x4933bc, 1)` | Unconditional jump to target address |
| 2539 | `0x4933ac` | **COPY** | `(unique, 0x1000054a, 1)` | `(ram, 0x9f37f6, 1)` | Direct copy/assignment of a value |
| 2540 | `0x4933b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2541 | `0x4933b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2542 | `0x4933b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2543 | `0x4933b0` | **CBRANCH** | `` | `(ram, 0x4933bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2544 | `0x4933b8` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x11f, 4)` | Direct function call |
| 2545 | `0x4933b8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4933b8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4933b8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4933b8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4933b8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4933b8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4933b8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(unique, 0x10000548, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4933b8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4933b8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4933b8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4933b8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4933b8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4933b8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4933b8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4933b8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4933b8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(unique, 0x10000545, 1), (unique, 0x10000546, 1), (unique, 0x10000547...` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x4933bc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x4933c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2652 | `0x4933c0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4933c0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4933c0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4933c0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4933c0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4933c0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4933c0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4933c0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4933c0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4933c0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4933c0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4933c0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4933c0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4933c0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4933c0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4933c0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4933c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 2706 | `0x4933c4` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4933c4` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4933c4` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4933c4` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4933c4` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4933c4` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4933c4` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4933c4` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4933c4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4933c4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4933c4` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4933c4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4933c4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4933c4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4933c4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4933c4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4933cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2760 | `0x4933cc` | **CBRANCH** | `` | `(ram, 0x493410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2761 | `0x4933d8` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x1f1, 4), (const, 0x2, 4)` | Direct function call |
| 2762 | `0x4933d8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4933d8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4933d8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4933d8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4933d8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4933d8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4933d8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4933d8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4933d8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4933d8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4933d8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4933d8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4933d8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4933d8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4933d8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4933d8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4933e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2816 | `0x4933e0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4933e0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x4933e0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4933e0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x4933e0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4933e0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4933e0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4933e0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4933e0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4933e0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4933e0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4933e0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4933e0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4933e0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4933e0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4933e0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4933e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 2870 | `0x4933e4` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4933e4` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4933e4` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4933e4` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4933e4` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4933e4` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4933e4` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4933e4` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4933e4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4933e4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4933e4` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4933e4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4933e4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4933e4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4933e4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4933e4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4933ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2924 | `0x4933ec` | **CBRANCH** | `` | `(ram, 0x4934bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2925 | `0x4933fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc730, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2926 | `0x4933fc` | **CBRANCH** | `` | `(ram, 0x4934bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2927 | `0x493408` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x1e8, 4), (const, 0x2, 4)` | Direct function call |
| 2928 | `0x493408` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x493408` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x493408` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x493408` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x493408` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x493408` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x493408` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x493408` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x493408` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x493408` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x493408` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x493408` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x493408` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x493408` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x493408` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x493408` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x493408` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x493408` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x493408` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x493408` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x493408` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x493408` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x493408` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x493408` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x493408` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x493408` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x493408` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x493408` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x493408` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x493408` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x493408` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x493408` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x493408` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x493408` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x493408` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x493408` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x493408` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x493408` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x493408` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x493408` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x493408` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x493408` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x493408` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x493408` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x493408` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x493408` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x493408` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x493408` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x493408` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x493408` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x493408` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x493408` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x493408` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x49340c` | **BRANCH** | `` | `(ram, 0x49362c, 1)` | Unconditional jump to target address |
| 2982 | `0x49340c` | **COPY** | `(unique, 0x10000562, 1)` | `(ram, 0x9f47aa, 1)` | Direct copy/assignment of a value |
| 2983 | `0x49340c` | **COPY** | `(unique, 0x10000574, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 2984 | `0x493424` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 2985 | `0x493424` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f47aa, 1)` | Zero-extend integer to a larger bit-width |
| 2986 | `0x493428` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2987 | `0x49342c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2988 | `0x49342c` | **CBRANCH** | `` | `(ram, 0x493574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2989 | `0x49342c` | **INT_RIGHT** | `(unique, 0x100001eb, 1)` | `(ram, 0x9f47aa, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2990 | `0x49342c` | **INT_AND** | `(unique, 0x100001ec, 1)` | `(unique, 0x100001eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 2991 | `0x49342c` | **COPY** | `(unique, 0x10000567, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 2992 | `0x493438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2993 | `0x49343c` | **CBRANCH** | `` | `(ram, 0x493568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2994 | `0x493448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47a4, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 2995 | `0x49344c` | **CBRANCH** | `` | `(ram, 0x493574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2996 | `0x493474` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 2997 | `0x493474` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2998 | `0x49347c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f47a4, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 2999 | `0x493480` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3000 | `0x493480` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3001 | `0x493484` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3002 | `0x493488` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005d4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3003 | `0x493488` | **CAST** | `(unique, 0x100005d4, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3004 | `0x49348c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002b2, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3005 | `0x493490` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x100002ae, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3006 | `0x49349c` | **SUBPIECE** | `(unique, 0x100002ae, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3007 | `0x4934a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3008 | `0x4934a0` | **SUBPIECE** | `(unique, 0x100002b2, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3009 | `0x4934a0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4934a0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4934a0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4934a0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4934a0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4934a0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4934a0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(unique, 0x4a500, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(unique, 0x74c00, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(unique, 0x10000567, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4934a0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4934a0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4934a0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4934a0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4934a0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4934a0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4934a0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4934a0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4934a0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4934a0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x4934a4` | **PIECE** | `(unique, 0x1000032d, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 3064 | `0x4934a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f47a4, 2)` | Sign-extend integer to a larger bit-width |
| 3065 | `0x4934b0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 3066 | `0x4934b0` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000032d, 8), (unique, 0x51700, 8)` | Integer addition |
| 3067 | `0x4934b4` | **INT_ADD** | `(unique, 0x100005d8, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 3068 | `0x4934b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3069 | `0x4934b4` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4934b4` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4934b4` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x4934b4` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x4934b4` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x4934b4` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x4934b4` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4934b4` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4934b4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4934b4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4934b4` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4934b4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4934b4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4934b4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4934b4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4934b4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4934b4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d8, 8)` | Type cast without changing bit representation |
| 3123 | `0x4934b8` | **BRANCH** | `` | `(ram, 0x493574, 1)` | Unconditional jump to target address |
| 3124 | `0x4934b8` | **COPY** | `(unique, 0x10000569, 1)` | `(ram, 0x9f47aa, 1)` | Direct copy/assignment of a value |
| 3125 | `0x4934d0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (const, 0xfd, 4)` | Bitwise AND |
| 3126 | `0x4934d0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0x9f47aa, 1)` | Zero-extend integer to a larger bit-width |
| 3127 | `0x4934d4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3128 | `0x4934d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3129 | `0x4934d8` | **CBRANCH** | `` | `(ram, 0x49362c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3130 | `0x4934d8` | **INT_RIGHT** | `(unique, 0x100001f9, 1)` | `(ram, 0x9f47aa, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3131 | `0x4934d8` | **INT_AND** | `(unique, 0x100001fa, 1)` | `(unique, 0x100001f9, 1), (const, 0x1, 1)` | Bitwise AND |
| 3132 | `0x4934d8` | **COPY** | `(unique, 0x10000563, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 3133 | `0x4934d8` | **COPY** | `(unique, 0x10000575, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3134 | `0x4934e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3135 | `0x4934e8` | **CBRANCH** | `` | `(ram, 0x493620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3136 | `0x4934f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f47a4, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3137 | `0x4934f8` | **CBRANCH** | `` | `(ram, 0x49362c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3138 | `0x4934f8` | **COPY** | `(unique, 0x10000576, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3139 | `0x493520` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 3140 | `0x493520` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x493528` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f47a4, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3142 | `0x49352c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3143 | `0x49352c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3144 | `0x493530` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3145 | `0x493534` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005ec, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3146 | `0x493534` | **CAST** | `(unique, 0x100005ec, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3147 | `0x493538` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002ba, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3148 | `0x49353c` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x100002b6, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3149 | `0x493548` | **SUBPIECE** | `(unique, 0x100002b6, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3150 | `0x49354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3151 | `0x49354c` | **SUBPIECE** | `(unique, 0x100002ba, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3152 | `0x49354c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x49354c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x49354c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x49354c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x49354c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x49354c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x49354c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x49354c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x49354c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x49354c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x49354c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x49354c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x49354c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x49354c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x49354c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x49354c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x49354c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x49354c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(unique, 0x4a500, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(unique, 0x74c00, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(unique, 0x10000563, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x49354c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x49354c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x49354c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x49354c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x49354c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x49354c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x49354c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x49354c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x49354c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x49354c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x49354c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x49354c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x49354c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3206 | `0x493550` | **PIECE** | `(unique, 0x10000335, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 3207 | `0x493554` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f47a4, 2)` | Sign-extend integer to a larger bit-width |
| 3208 | `0x49355c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 3209 | `0x49355c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000335, 8), (unique, 0x51700, 8)` | Integer addition |
| 3210 | `0x493560` | **INT_ADD** | `(unique, 0x100005f0, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 3211 | `0x493560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3212 | `0x493560` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x493560` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x493560` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x493560` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x493560` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x493560` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x493560` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x493560` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x493560` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x493560` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x493560` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x493560` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x493560` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x493560` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x493560` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x493560` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x493560` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x493560` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x493560` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x493560` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x493560` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x493560` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x493560` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x493560` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x493560` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x493560` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x493560` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x493560` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x493560` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x493560` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x493560` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x493560` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x493560` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x493560` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x493560` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x493560` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x493560` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x493560` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x493560` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x493560` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x493560` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x493560` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x493560` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x493560` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x493560` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x493560` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x493560` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x493560` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x493560` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x493560` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x493560` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x493560` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x493560` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x493560` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f0, 8)` | Type cast without changing bit representation |
| 3266 | `0x493564` | **BRANCH** | `` | `(ram, 0x49362c, 1)` | Unconditional jump to target address |
| 3267 | `0x493564` | **COPY** | `(unique, 0x10000565, 1)` | `(ram, 0x9f47aa, 1)` | Direct copy/assignment of a value |
| 3268 | `0x493564` | **COPY** | `(unique, 0x10000577, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3269 | `0x493568` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3270 | `0x493568` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3271 | `0x493568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3272 | `0x493568` | **CBRANCH** | `` | `(ram, 0x493574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3273 | `0x493570` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1e8, 4)` | Direct function call |
| 3274 | `0x493570` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x493570` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x493570` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x493570` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x493570` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x493570` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x493570` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x493570` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x493570` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x493570` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x493570` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x493570` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x493570` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x493570` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x493570` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x493570` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x493570` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x493570` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x493570` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x493570` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x493570` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x493570` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x493570` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x493570` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x493570` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x493570` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x493570` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x493570` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x493570` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x493570` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x493570` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x493570` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x493570` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x493570` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x493570` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x493570` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(unique, 0x10000567, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x493570` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x493570` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x493570` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x493570` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x493570` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x493570` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x493570` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x493570` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x493570` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x493570` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x493570` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x493570` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x493570` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x493570` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x493570` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x493570` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x493570` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x493574` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x493574` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x493574` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(unique, 0x10000567, 1), (unique, 0x10000567, 1), (unique, 0x10000569...` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x493574` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x493574` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x493574` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x493574` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x493574` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x493574` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x493574` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x493574` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x493574` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x49357c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 3381 | `0x49357c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f485e, 1)` | Zero-extend integer to a larger bit-width |
| 3382 | `0x493580` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3383 | `0x493584` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000208, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3384 | `0x493584` | **CBRANCH** | `` | `(ram, 0x49362c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3385 | `0x493584` | **INT_RIGHT** | `(unique, 0x10000207, 1)` | `(ram, 0x9f485e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3386 | `0x493584` | **INT_AND** | `(unique, 0x10000208, 1)` | `(unique, 0x10000207, 1), (const, 0x1, 1)` | Bitwise AND |
| 3387 | `0x493584` | **COPY** | `(unique, 0x1000057a, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 3388 | `0x493590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4868, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3389 | `0x493594` | **CBRANCH** | `` | `(ram, 0x493614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3390 | `0x4935a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4858, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3391 | `0x4935a4` | **CBRANCH** | `` | `(ram, 0x49362c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3392 | `0x4935cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 3393 | `0x4935cc` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x4935d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4858, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3395 | `0x4935d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3396 | `0x4935d8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3397 | `0x4935dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3398 | `0x4935e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005e0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3399 | `0x4935e0` | **CAST** | `(unique, 0x100005e0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3400 | `0x4935e4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002c2, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3401 | `0x4935e8` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x100002be, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3402 | `0x4935f4` | **SUBPIECE** | `(unique, 0x100002be, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3403 | `0x4935f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3404 | `0x4935f8` | **SUBPIECE** | `(unique, 0x100002c2, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3405 | `0x4935f8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x4935f8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x4935f8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x4935f8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x4935f8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x4935f8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x4935f8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(unique, 0x4a500, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(unique, 0x74c00, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(unique, 0x1000057a, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4935f8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4935f8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4935f8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4935f8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4935f8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4935f8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4935f8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4935f8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4935f8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4935f8` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x4935fc` | **PIECE** | `(unique, 0x1000033d, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 3460 | `0x493600` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4858, 2)` | Sign-extend integer to a larger bit-width |
| 3461 | `0x493608` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 3462 | `0x493608` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000033d, 8), (unique, 0x51700, 8)` | Integer addition |
| 3463 | `0x49360c` | **INT_ADD** | `(unique, 0x100005e4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 3464 | `0x49360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3465 | `0x49360c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x49360c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x49360c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x49360c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x49360c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x49360c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x49360c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x49360c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x49360c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x49360c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x49360c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x49360c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x49360c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x49360c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x49360c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x49360c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x49360c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x49360c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x49360c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x49360c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x49360c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x49360c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x49360c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x49360c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x49360c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x49360c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x49360c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x49360c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x49360c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x49360c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x49360c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 3519 | `0x493610` | **BRANCH** | `` | `(ram, 0x49362c, 1)` | Unconditional jump to target address |
| 3520 | `0x493610` | **COPY** | `(unique, 0x1000057c, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3521 | `0x493614` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3522 | `0x493614` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3523 | `0x493614` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3524 | `0x493614` | **CBRANCH** | `` | `(ram, 0x49362c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3525 | `0x493618` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f1, 4)` | Direct copy/assignment of a value |
| 3526 | `0x49361c` | **BRANCH** | `` | `(ram, 0x493628, 1)` | Unconditional jump to target address |
| 3527 | `0x493620` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3528 | `0x493620` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3529 | `0x493620` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3530 | `0x493620` | **CBRANCH** | `` | `(ram, 0x49362c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3531 | `0x493620` | **COPY** | `(unique, 0x10000578, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3532 | `0x493624` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1e8, 4)` | Direct copy/assignment of a value |
| 3533 | `0x493624` | **COPY** | `(unique, 0x1000057e, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3534 | `0x493628` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 3535 | `0x493628` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x493628` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x493628` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x493628` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x493628` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x493628` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x493628` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x493628` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x493628` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x493628` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x493628` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3550 | `0x493628` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3552 | `0x493628` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3554 | `0x493628` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3556 | `0x493628` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x493628` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x493628` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x493628` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x493628` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x493628` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x493628` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x493628` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x493628` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x493628` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x493628` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x493628` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x493628` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x493628` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x493628` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3586 | `0x493628` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3588 | `0x493628` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x493628` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x493628` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x493628` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x493628` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x493628` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x493628` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x493628` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x493628` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x493628` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(unique, 0x10000563, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x493628` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x493628` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x493628` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x493628` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x493628` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x493628` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x493628` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x493628` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(unique, 0x1000057e, 1), (unique, 0x1000057a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x493628` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x493628` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x493628` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x493628` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x493628` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x493628` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x493628` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x493628` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x493628` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x493628` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x493628` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x493628` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x493628` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x493628` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x493628` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x493628` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x493628` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x493628` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x493628` | **COPY** | `(unique, 0x10000579, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 3643 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(unique, 0x10000562, 1), (unique, 0x10000563, 1), (unique, 0x10000563...` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(unique, 0x10000574, 1), (unique, 0x10000575, 1), (unique, 0x10000576...` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x49362c` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x49362c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x493644` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3cf5c28f, 4), (ram, 0xd90a30, 4)` | Floating-point less-than |
| 3697 | `0x493644` | **CBRANCH** | `` | `(ram, 0x493690, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3698 | `0x493654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 3699 | `0x493658` | **CBRANCH** | `` | `(ram, 0x493664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3700 | `0x49365c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3701 | `0x493660` | **BRANCH** | `` | `(ram, 0x493694, 1)` | Unconditional jump to target address |
| 3702 | `0x493670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3703 | `0x493670` | **CBRANCH** | `` | `(ram, 0x493690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3704 | `0x493674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3705 | `0x493674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3706 | `0x493678` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000271, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3707 | `0x493678` | **CBRANCH** | `` | `(ram, 0x4938dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3708 | `0x493678` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100005f8, 1)` | Zero-extend integer to a larger bit-width |
| 3709 | `0x493678` | **INT_AND** | `(unique, 0x10000271, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3710 | `0x493678` | **CAST** | `(unique, 0x100005f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3711 | `0x49367c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 3712 | `0x493680` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3713 | `0x493680` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3714 | `0x493688` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2, 4), (unique, 0x81f00, 4)` | Integer subtraction |
| 3715 | `0x493688` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 3716 | `0x49368c` | **BRANCH** | `` | `(ram, 0x493694, 1)` | Unconditional jump to target address |
| 3717 | `0x493690` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 3718 | `0x493694` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x4936a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5bc, 4)` | Zero-extend integer to a larger bit-width |
| 3720 | `0x4936a8` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3721 | `0x4936a8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 3722 | `0x4936a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a5, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3723 | `0x4936b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 3724 | `0x4936b0` | **CBRANCH** | `` | `(ram, 0x4937a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3725 | `0x4936c8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3726 | `0x4936dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x4936dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x4936dc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x4936dc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x4936e0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3783 | `0x4936e0` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(unique, 0x1000039d, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 3784 | `0x4936e0` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3785 | `0x4936e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000475, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3786 | `0x4936e0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3787 | `0x4936e0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3788 | `0x4936e0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3789 | `0x4936e0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3790 | `0x4936e0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3791 | `0x4936e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 3792 | `0x4936e8` | **CBRANCH** | `` | `(ram, 0x4936f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3793 | `0x4936f0` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 3794 | `0x4936f0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3795 | `0x4936f0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4936f0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4936f0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4936f0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4936f0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4936f0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4936f0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4936f0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4936f0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4936f0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4936f0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4936f0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4936f0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4936f0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4936f0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4936f0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4936f4` | **BRANCH** | `` | `(ram, 0x493790, 1)` | Unconditional jump to target address |
| 3849 | `0x4936f8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3850 | `0x4936f8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3851 | `0x4936f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000034d, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3852 | `0x4936fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3853 | `0x4936fc` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x4936fc` | **PTRADD** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000365, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3855 | `0x4936fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3856 | `0x493700` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 3857 | `0x493700` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3858 | `0x493704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3859 | `0x493704` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3860 | `0x493704` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x493704` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x493704` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x493704` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x493704` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x493704` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x493704` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x493704` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x493704` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x493704` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x493704` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x493704` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x493704` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x493704` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x493704` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x493704` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x493704` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x493704` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x493704` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x493704` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x493704` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x493704` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x493704` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x493704` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x493704` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x493704` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x493704` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x493704` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x493704` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x493704` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x493704` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x493704` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x493704` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x493704` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x493704` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x493704` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x493704` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x493704` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x493704` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x493704` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x493704` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x493704` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x493704` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x493704` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x493704` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x493704` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x493704` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x493704` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x493704` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x493704` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x493704` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x493704` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x493704` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x493704` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3914 | `0x493704` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x10000375, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3915 | `0x493704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x493704` | **COPY** | `(unique, 0x10000529, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 3917 | `0x493708` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000023c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3918 | `0x493708` | **CBRANCH** | `` | `(ram, 0x493790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3919 | `0x493708` | **INT_RIGHT** | `(unique, 0x1000023b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3920 | `0x493708` | **INT_AND** | `(unique, 0x1000023c, 1)` | `(unique, 0x1000023b, 1), (const, 0x1, 1)` | Bitwise AND |
| 3921 | `0x493710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3922 | `0x493710` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3923 | `0x493710` | **PTRADD** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000385, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3924 | `0x493710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x493714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3926 | `0x493718` | **CBRANCH** | `` | `(ram, 0x493788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3927 | `0x49371c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 3928 | `0x49371c` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x493720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3930 | `0x493724` | **CBRANCH** | `` | `(ram, 0x493790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3931 | `0x493744` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3932 | `0x493744` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3933 | `0x49374c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100005f9, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3934 | `0x49374c` | **CAST** | `(unique, 0x100005f9, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3935 | `0x493750` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002ca, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3936 | `0x493754` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 3937 | `0x493754` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3938 | `0x493758` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 3939 | `0x493758` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3940 | `0x49375c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3941 | `0x493760` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100002c6, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 3942 | `0x493764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 3943 | `0x493764` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x493764` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x493764` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x493764` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x493764` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x493764` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x493764` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x493764` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x493764` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x493764` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x493764` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x493764` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x493764` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x493764` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x493764` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x493764` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x493764` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x493764` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x493764` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x493764` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x493764` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x493764` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x493764` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x493764` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x493764` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x493764` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x493764` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x493764` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x493764` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x493764` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x493764` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x493764` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x493764` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x493764` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x493764` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x493764` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x493764` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x493764` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x493764` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x493764` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x493764` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x493764` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x493764` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x493764` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x493764` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x493764` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x493764` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x493764` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x493764` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x493764` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x493764` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x493764` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x493764` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x493764` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x493768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3998 | `0x493768` | **SUBPIECE** | `(unique, 0x100002c6, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3999 | `0x493768` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x493768` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x493768` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x493768` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x493768` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x493768` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x493768` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x493768` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x493768` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x493768` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x493768` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x493768` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x493768` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x493768` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x493768` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x493768` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x493768` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x493768` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x493768` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x493768` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x493768` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x493768` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x493768` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x493768` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x493768` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x493768` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x493768` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x493768` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x493768` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x493768` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x493768` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x493768` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x493768` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x493768` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x493768` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x493768` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x493768` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x493768` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x493768` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x493768` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x493768` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x493768` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x493768` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x493768` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x493768` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x493768` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x493768` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x493768` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x493768` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x493768` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x493768` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x493768` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x493768` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x493768` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 4053 | `0x493768` | **PTRADD** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000355, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4054 | `0x493768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4055 | `0x49376c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4056 | `0x49376c` | **SUBPIECE** | `(unique, 0x100002ca, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4057 | `0x49376c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x49376c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x49376c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x49376c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x49376c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x49376c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x49376c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x49376c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x49376c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x49376c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x49376c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x49376c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x49376c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x49376c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x49376c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x49376c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x49376c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x49376c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x49376c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x49376c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x49376c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x49376c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x49376c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x49376c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x49376c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x49376c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x49376c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x49376c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x49376c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x49376c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x49376c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4111 | `0x493770` | **PIECE** | `(unique, 0x10000345, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 4112 | `0x493774` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 4113 | `0x493774` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4114 | `0x493774` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4115 | `0x49377c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 4116 | `0x49377c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000345, 8), (unique, 0x51700, 8)` | Integer addition |
| 4117 | `0x493780` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 4118 | `0x493780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4119 | `0x493780` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x493780` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x493780` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x493780` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x493780` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x493780` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x493780` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x493780` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x493780` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x493780` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x493780` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x493780` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x493780` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x493780` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x493780` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x493780` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x493780` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x493780` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x493780` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x493780` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x493780` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x493780` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x493780` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x493780` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x493780` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x493780` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x493780` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x493780` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x493780` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x493780` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x493780` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x493780` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x493780` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x493780` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x493780` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x493780` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x493780` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x493780` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x493780` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x493780` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x493780` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x493780` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x493780` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x493780` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x493780` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x493780` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x493780` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x493780` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x493780` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x493780` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x493780` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x493780` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x493780` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x493780` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 4173 | `0x493784` | **BRANCH** | `` | `(ram, 0x493790, 1)` | Unconditional jump to target address |
| 4174 | `0x493788` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 4175 | `0x493788` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4176 | `0x493788` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4177 | `0x493788` | **CBRANCH** | `` | `(ram, 0x493790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4178 | `0x49378c` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 4179 | `0x49378c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x49378c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x49378c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x49378c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x49378c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x49378c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x49378c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x49378c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x49378c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x49378c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x49378c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x49378c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x49378c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x49378c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x49378c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x49378c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x49378c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x49378c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x49378c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x49378c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x49378c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x49378c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x49378c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x49378c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x49378c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x49378c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x49378c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x49378c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x49378c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x49378c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x493790` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5bc, 4)` | Zero-extend integer to a larger bit-width |
| 4233 | `0x493790` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x493790` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x493790` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x493790` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x493790` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x493790` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x493790` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x493790` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x493790` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x493790` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x493790` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x493790` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x493794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 4287 | `0x493798` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4288 | `0x493798` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 4289 | `0x493798` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 4290 | `0x493798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ad, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4291 | `0x4937a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000605, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 4292 | `0x4937a0` | **CBRANCH** | `` | `(ram, 0x4936dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4293 | `0x4937a0` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4294 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4329 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4331 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4333 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x4937a4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x4937ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa72eb8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4348 | `0x4937ac` | **CBRANCH** | `` | `(ram, 0x4937b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4349 | `0x4937b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72eb8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4350 | `0x4937b4` | **BRANCH** | `` | `(ram, 0x4937f0, 1)` | Unconditional jump to target address |
| 4351 | `0x4937c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000395, 8)` | Direct function call |
| 4352 | `0x4937c0` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x4937c0` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4937c0` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4937c0` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4937c0` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x4937c0` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x4937c0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x4937c0` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x4937c0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x4937c0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x4937c0` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x4937c0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x4937c0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x4937c0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x4937c0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x4937c0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x4937c0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 4406 | `0x4937d4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (ram, 0x95ebdc, 4)` | Signed integer less-than-or-equal (<=) |
| 4407 | `0x4937d4` | **CBRANCH** | `` | `(ram, 0x4937f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4408 | `0x4937e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4409 | `0x4937e4` | **CBRANCH** | `` | `(ram, 0x4937f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4410 | `0x4937e8` | **CALL** | `` | `(ram, 0x49b4b8, 8)` | Direct function call |
| 4411 | `0x4937e8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4937e8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4937e8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4937e8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4937e8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4937e8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4937e8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4937e8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x4937e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4937e8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4937e8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4937e8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4937e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4937e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4937e8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4937e8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x4937ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 4465 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (unique, 0x78c00, 4), (regist...` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4468 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4469 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4470 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4471 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4472 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4473 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4474 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4475 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4476 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4477 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4478 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4479 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4480 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4481 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4482 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4483 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4484 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4485 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4486 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4487 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4488 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4489 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4490 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4491 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4492 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4493 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4494 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4495 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4496 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4497 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4498 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4499 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4500 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4501 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4502 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4503 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4505 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa72a8d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x4937f4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x493800` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72a8c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4519 | `0x493800` | **CBRANCH** | `` | `(ram, 0x49385c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4520 | `0x493814` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 4521 | `0x493814` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862c8, 2)` | Zero-extend integer to a larger bit-width |
| 4522 | `0x493814` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x493814` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x493814` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x493814` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x493814` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x493814` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x493814` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x493814` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x493814` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x493814` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x493814` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x493814` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x493814` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x493814` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x493814` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x493814` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x493814` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x493814` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x493814` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x493814` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x493814` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x493814` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x493814` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x493814` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x493814` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x493814` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x493814` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x493814` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x493814` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x493814` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x493814` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x493814` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x493814` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x493814` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x493814` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x493814` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x493814` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x493814` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x493814` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x493814` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x493814` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x493814` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x493814` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x493814` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x493814` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x493814` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x493814` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x493814` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x493814` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x493814` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x493814` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x493814` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x493814` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x493828` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 4576 | `0x493828` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862ca, 2)` | Zero-extend integer to a larger bit-width |
| 4577 | `0x493828` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x493828` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x493828` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x493828` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x493828` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x493828` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x493828` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x493828` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x493828` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x493828` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x493828` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x493828` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x493828` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x493828` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x493828` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x493828` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x493828` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x493828` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x493828` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x493828` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x493828` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x493828` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x493828` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x493828` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x493828` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x493828` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x493828` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x493828` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x493828` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x493828` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x493828` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x493828` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x493828` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x493828` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x493828` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x493828` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x493828` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x493828` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x493828` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x493828` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x493828` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x493828` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x493828` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x493828` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x493828` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x493828` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x493828` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x493828` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x493828` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x493828` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x493828` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x493828` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x493828` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x49383c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 4631 | `0x49383c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862cc, 2)` | Zero-extend integer to a larger bit-width |
| 4632 | `0x49383c` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x49383c` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x49383c` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x49383c` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x49383c` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x49383c` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x49383c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x49383c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x49383c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x49383c` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x49383c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x49383c` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x49383c` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x49383c` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x49383c` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x49383c` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x49383c` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x49383c` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x49383c` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x49383c` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x49383c` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x49383c` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x49383c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x49383c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x49383c` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x49383c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x49383c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x49383c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x49383c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x49383c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x493850` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 4686 | `0x493850` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862ce, 2)` | Zero-extend integer to a larger bit-width |
| 4687 | `0x493850` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x493850` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x493850` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x493850` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x493850` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x493850` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x493850` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x493850` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x493850` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x493850` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x493850` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x493850` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x493850` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x493850` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x493850` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x493850` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x493850` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x493850` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x493850` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x493850` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x493850` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x493850` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x493850` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x493850` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x493850` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x493850` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x493850` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x493850` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x493850` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x493850` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x493850` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x493850` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x493850` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x493850` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x493850` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x493850` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x493850` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x493850` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x493850` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x493850` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x493850` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x493850` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x493850` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x493850` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x493850` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x493850` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x493850` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x493850` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x493850` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x493850` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x493850` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x493850` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x493850` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x493854` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4741 | `0x493858` | **BRANCH** | `` | `(ram, 0x4938b0, 1)` | Unconditional jump to target address |
| 4742 | `0x493868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72a8d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4743 | `0x493868` | **CBRANCH** | `` | `(ram, 0x4938bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4744 | `0x493878` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 4745 | `0x493878` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862c8, 2)` | Zero-extend integer to a larger bit-width |
| 4746 | `0x493878` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x493878` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x493878` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x493878` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x493878` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x493878` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x493878` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x493878` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x493878` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x493878` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x493878` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x493878` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x493878` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x493878` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x493878` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x493878` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x493878` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x493878` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x493878` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x493878` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x493878` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x493878` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x493878` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x493878` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x493878` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x493878` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x493878` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x493878` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x493878` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x493878` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x493878` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x493878` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x493878` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x493878` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x493878` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x493878` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x493878` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x493878` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x493878` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x493878` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x493878` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x493878` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x493878` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x493878` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x493878` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x493878` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x493878` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x493878` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x493878` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x493878` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x493878` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x493878` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x493878` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x493888` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 4800 | `0x493888` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862ca, 2)` | Zero-extend integer to a larger bit-width |
| 4801 | `0x493888` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x493888` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x493888` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x493888` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x493888` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x493888` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x493888` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x493888` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x493888` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x493888` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x493888` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x493888` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x493888` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x493888` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x493888` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x493888` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x493888` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x493888` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x493888` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x493888` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x493888` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x493888` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x493888` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x493888` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x493888` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x493888` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x493888` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x493888` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x493888` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x493888` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x493888` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x493888` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x493888` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x493888` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x493888` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x493888` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x493888` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x493888` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x493888` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x493888` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x493888` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x493888` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x493888` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x493888` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x493888` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x493888` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x493888` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x493888` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x493888` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x493888` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x493888` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x493888` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x493888` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x493898` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 4855 | `0x493898` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862cc, 2)` | Zero-extend integer to a larger bit-width |
| 4856 | `0x493898` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x493898` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x493898` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x493898` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x493898` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x493898` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x493898` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x493898` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x493898` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x493898` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x493898` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x493898` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x493898` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x493898` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x493898` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x493898` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x493898` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x493898` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x493898` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x493898` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x493898` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x493898` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x493898` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x493898` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x493898` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x493898` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x493898` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x493898` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x493898` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x493898` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x493898` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x493898` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x493898` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x493898` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x493898` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x493898` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x493898` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x493898` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x493898` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x493898` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x493898` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x493898` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x493898` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x493898` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x493898` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x493898` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x493898` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x493898` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x493898` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x493898` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x493898` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x493898` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x493898` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x4938a8` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 4910 | `0x4938a8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x9862ce, 2)` | Zero-extend integer to a larger bit-width |
| 4911 | `0x4938a8` | **INDIRECT** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x4938a8` | **INDIRECT** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x4938a8` | **INDIRECT** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x4938a8` | **INDIRECT** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x4938a8` | **INDIRECT** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x4938a8` | **INDIRECT** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x4938a8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x4938a8` | **INDIRECT** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x4938a8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x4938a8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x4938a8` | **INDIRECT** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x4938a8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x4938a8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x4938a8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x4938a8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x4938a8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x4938ac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4965 | `0x4938bc` | **COPY** | `(ram, 0xa72a8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4966 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4), (ram, 0xa72eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4967 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4), (ram, 0x95ebdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4968 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2), (ram, 0x9862c8, 2), (ram, 0x9862c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2), (ram, 0x9862ca, 2), (ram, 0x9862ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2), (ram, 0x9862cc, 2), (ram, 0x9862cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2), (ram, 0x9862ce, 2), (ram, 0x9862ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2), (ram, 0x9f37c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2), (ram, 0x9f37ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1), (ram, 0x9f37ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2), (ram, 0x9f37dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2), (ram, 0x9f37de, 2), (ram, 0x9f37de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1), (ram, 0x9f37e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2), (ram, 0x9f37f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2), (ram, 0x9f37f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1), (ram, 0x9f37f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2), (ram, 0x9f42e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2), (ram, 0x9f42e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4989 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1), (ram, 0x9f42e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4990 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1), (ram, 0x9f42f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4991 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2), (ram, 0x9f4344, 2), (ram, 0x9f4344, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2), (ram, 0x9f4346, 2), (ram, 0x9f4346, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4993 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1), (ram, 0x9f434a, 1), (ram, 0x9f434a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4994 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1), (ram, 0x9f4354, 1), (ram, 0x9f4354, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4995 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2), (ram, 0x9f4358, 2), (ram, 0x9f4358, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4996 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2), (ram, 0x9f435a, 2), (ram, 0x9f435a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4997 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1), (ram, 0x9f435e, 1), (ram, 0x9f435e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4998 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1), (ram, 0x9f4368, 1), (ram, 0x9f4368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4999 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2), (ram, 0x9f47a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5000 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2), (ram, 0x9f47a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5001 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1), (ram, 0x9f47aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5002 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1), (ram, 0x9f47b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5003 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2), (ram, 0x9f47cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5004 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2), (ram, 0x9f47ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5005 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1), (ram, 0x9f47d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5006 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1), (ram, 0x9f47dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5007 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2), (ram, 0x9f4858, 2), (ram, 0x9f4858, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5008 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2), (ram, 0x9f485a, 2), (ram, 0x9f485a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5009 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1), (ram, 0x9f485e, 1), (ram, 0x9f485e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1), (ram, 0x9f4868, 1), (ram, 0x9f4868, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5011 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5013 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5015 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5017 | `0x4938bc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5018 | `0x4938d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5019 | `0x4938d8` | **COPY** | `(ram, 0xa72eb8, 4)` | `(ram, 0xa72eb8, 4)` | Direct copy/assignment of a value |
| 5020 | `0x4938d8` | **COPY** | `(ram, 0x95ebdc, 4)` | `(ram, 0x95ebdc, 4)` | Direct copy/assignment of a value |
| 5021 | `0x4938d8` | **COPY** | `(ram, 0x9862c8, 2)` | `(ram, 0x9862c8, 2)` | Direct copy/assignment of a value |
| 5022 | `0x4938d8` | **COPY** | `(ram, 0x9862ca, 2)` | `(ram, 0x9862ca, 2)` | Direct copy/assignment of a value |
| 5023 | `0x4938d8` | **COPY** | `(ram, 0x9862cc, 2)` | `(ram, 0x9862cc, 2)` | Direct copy/assignment of a value |
| 5024 | `0x4938d8` | **COPY** | `(ram, 0x9862ce, 2)` | `(ram, 0x9862ce, 2)` | Direct copy/assignment of a value |
| 5025 | `0x4938d8` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 5026 | `0x4938d8` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 5027 | `0x4938d8` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 5028 | `0x4938d8` | **COPY** | `(ram, 0x9f37c8, 2)` | `(ram, 0x9f37c8, 2)` | Direct copy/assignment of a value |
| 5029 | `0x4938d8` | **COPY** | `(ram, 0x9f37ca, 2)` | `(ram, 0x9f37ca, 2)` | Direct copy/assignment of a value |
| 5030 | `0x4938d8` | **COPY** | `(ram, 0x9f37ce, 1)` | `(ram, 0x9f37ce, 1)` | Direct copy/assignment of a value |
| 5031 | `0x4938d8` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 5032 | `0x4938d8` | **COPY** | `(ram, 0x9f37dc, 2)` | `(ram, 0x9f37dc, 2)` | Direct copy/assignment of a value |
| 5033 | `0x4938d8` | **COPY** | `(ram, 0x9f37de, 2)` | `(ram, 0x9f37de, 2)` | Direct copy/assignment of a value |
| 5034 | `0x4938d8` | **COPY** | `(ram, 0x9f37e2, 1)` | `(ram, 0x9f37e2, 1)` | Direct copy/assignment of a value |
| 5035 | `0x4938d8` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 5036 | `0x4938d8` | **COPY** | `(ram, 0x9f37f0, 2)` | `(ram, 0x9f37f0, 2)` | Direct copy/assignment of a value |
| 5037 | `0x4938d8` | **COPY** | `(ram, 0x9f37f2, 2)` | `(ram, 0x9f37f2, 2)` | Direct copy/assignment of a value |
| 5038 | `0x4938d8` | **COPY** | `(ram, 0x9f37f6, 1)` | `(ram, 0x9f37f6, 1)` | Direct copy/assignment of a value |
| 5039 | `0x4938d8` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 5040 | `0x4938d8` | **COPY** | `(ram, 0x9f42e0, 2)` | `(ram, 0x9f42e0, 2)` | Direct copy/assignment of a value |
| 5041 | `0x4938d8` | **COPY** | `(ram, 0x9f42e2, 2)` | `(ram, 0x9f42e2, 2)` | Direct copy/assignment of a value |
| 5042 | `0x4938d8` | **COPY** | `(ram, 0x9f42e6, 1)` | `(ram, 0x9f42e6, 1)` | Direct copy/assignment of a value |
| 5043 | `0x4938d8` | **COPY** | `(ram, 0x9f42f0, 1)` | `(ram, 0x9f42f0, 1)` | Direct copy/assignment of a value |
| 5044 | `0x4938d8` | **COPY** | `(ram, 0x9f4344, 2)` | `(ram, 0x9f4344, 2)` | Direct copy/assignment of a value |
| 5045 | `0x4938d8` | **COPY** | `(ram, 0x9f4346, 2)` | `(ram, 0x9f4346, 2)` | Direct copy/assignment of a value |
| 5046 | `0x4938d8` | **COPY** | `(ram, 0x9f434a, 1)` | `(ram, 0x9f434a, 1)` | Direct copy/assignment of a value |
| 5047 | `0x4938d8` | **COPY** | `(ram, 0x9f4354, 1)` | `(ram, 0x9f4354, 1)` | Direct copy/assignment of a value |
| 5048 | `0x4938d8` | **COPY** | `(ram, 0x9f4358, 2)` | `(ram, 0x9f4358, 2)` | Direct copy/assignment of a value |
| 5049 | `0x4938d8` | **COPY** | `(ram, 0x9f435a, 2)` | `(ram, 0x9f435a, 2)` | Direct copy/assignment of a value |
| 5050 | `0x4938d8` | **COPY** | `(ram, 0x9f435e, 1)` | `(ram, 0x9f435e, 1)` | Direct copy/assignment of a value |
| 5051 | `0x4938d8` | **COPY** | `(ram, 0x9f4368, 1)` | `(ram, 0x9f4368, 1)` | Direct copy/assignment of a value |
| 5052 | `0x4938d8` | **COPY** | `(ram, 0x9f47a4, 2)` | `(ram, 0x9f47a4, 2)` | Direct copy/assignment of a value |
| 5053 | `0x4938d8` | **COPY** | `(ram, 0x9f47a6, 2)` | `(ram, 0x9f47a6, 2)` | Direct copy/assignment of a value |
| 5054 | `0x4938d8` | **COPY** | `(ram, 0x9f47aa, 1)` | `(ram, 0x9f47aa, 1)` | Direct copy/assignment of a value |
| 5055 | `0x4938d8` | **COPY** | `(ram, 0x9f47b4, 1)` | `(ram, 0x9f47b4, 1)` | Direct copy/assignment of a value |
| 5056 | `0x4938d8` | **COPY** | `(ram, 0x9f47cc, 2)` | `(ram, 0x9f47cc, 2)` | Direct copy/assignment of a value |
| 5057 | `0x4938d8` | **COPY** | `(ram, 0x9f47ce, 2)` | `(ram, 0x9f47ce, 2)` | Direct copy/assignment of a value |
| 5058 | `0x4938d8` | **COPY** | `(ram, 0x9f47d2, 1)` | `(ram, 0x9f47d2, 1)` | Direct copy/assignment of a value |
| 5059 | `0x4938d8` | **COPY** | `(ram, 0x9f47dc, 1)` | `(ram, 0x9f47dc, 1)` | Direct copy/assignment of a value |
| 5060 | `0x4938d8` | **COPY** | `(ram, 0x9f4858, 2)` | `(ram, 0x9f4858, 2)` | Direct copy/assignment of a value |
| 5061 | `0x4938d8` | **COPY** | `(ram, 0x9f485a, 2)` | `(ram, 0x9f485a, 2)` | Direct copy/assignment of a value |
| 5062 | `0x4938d8` | **COPY** | `(ram, 0x9f485e, 1)` | `(ram, 0x9f485e, 1)` | Direct copy/assignment of a value |
| 5063 | `0x4938d8` | **COPY** | `(ram, 0x9f4868, 1)` | `(ram, 0x9f4868, 1)` | Direct copy/assignment of a value |
| 5064 | `0x4938d8` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 5065 | `0x4938d8` | **COPY** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1)` | Direct copy/assignment of a value |
| 5066 | `0x4938d8` | **COPY** | `(ram, 0xa72a8d, 1)` | `(ram, 0xa72a8d, 1)` | Direct copy/assignment of a value |
| 5067 | `0x4938d8` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |
| 5068 | `0x4938d8` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 5069 | `0x4938d8` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 5070 | `0x4938d8` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 5071 | `0x4938d8` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 5072 | `0x4938dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5073 | `0x4938e0` | **BRANCH** | `` | `(ram, 0x493694, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x4040, 8) | ? | — | 3602 | 10587 | 6985 |
| uVar9 | (register, 0x4040, 8) | ? | — | 222 | 10585 | 10363 |
| uVar9 | (register, 0x4040, 8) | ? | — | 282 | 10597 | 10315 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 53 | 55 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 72 | 74 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 91 | 93 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 114 | 116 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 135 | 137 | 2 |
| uVar11 | (unique, 0x24900, 4) | ? | — | 499 | 2570 | 2071 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 564 | 566 | 2 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1727 | 3764 | 2037 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1867 | 3767 | 1900 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1454 | 3754 | 2300 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1594 | 3757 | 2163 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1034 | 3741 | 2707 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1155 | 3744 | 2589 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1313 | 3747 | 2434 |
| uVar11 | (register, 0x4050, 4) | ? | — | 773 | 3735 | 2962 |
| uVar11 | (register, 0x4050, 4) | ? | — | 894 | 3738 | 2844 |
| uVar11 | (register, 0x4058, 4) | ? | — | 640 | 3834 | 3194 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3478 | 10613 | 7135 |
| bVar6 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 74 | 79 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 93 | 98 | 5 |
| pCVar5 | (unique, 0x10000529, 8) | ? | — | 10596 | 10619 | 23 |
| index | (register, 0x4000, 4) | ? | — | 761 | 5078 | 4317 |
| index | (register, 0x4000, 4) | ? | — | 5076 | 5078 | 2 |
| index | (register, 0x4000, 4) | ? | — | 5077 | 5078 | 1 |
| IVar7 | (register, 0x4000, 4) | ? | — | 116 | 127 | 11 |
| IVar7 | (register, 0x4000, 4) | ? | — | 137 | 148 | 11 |
| IVar7 | (register, 0x4000, 4) | ? | — | 462 | 480 | 18 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 286 | 10722 | 10436 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 269 | 10610 | 10341 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 250 | 4274 | 4024 |
| uVar12 | (register, 0x4098, 8) | ? | — | 269 | 4260 | 3991 |
| uVar12 | (register, 0x4098, 8) | ? | — | 214 | 4260 | 4046 |
| uVar12 | (register, 0x4098, 8) | ? | — | 624 | 4260 | 3636 |
| uVar12 | (register, 0x4098, 8) | ? | — | 626 | 4260 | 3634 |
| uVar12 | (register, 0x4098, 8) | ? | — | 628 | 4260 | 3632 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 263 | 10618 | 10355 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 497 | 5096 | 4599 |
| bVar1 | (unique, 0x10000171, 1) | ? | — | 4907 | 4908 | 1 |
| bVar1 | (unique, 0x10000183, 1) | ? | — | 4924 | 4925 | 1 |
| bVar1 | (unique, 0x10000191, 1) | ? | — | 4940 | 4941 | 1 |
| bVar1 | (unique, 0x100001a3, 1) | ? | — | 4957 | 4958 | 1 |
| bVar1 | (unique, 0x100001b1, 1) | ? | — | 4973 | 4974 | 1 |
| bVar1 | (unique, 0x100001bf, 1) | ? | — | 4989 | 4990 | 1 |
| bVar1 | (unique, 0x100001d5, 1) | ? | — | 5007 | 5008 | 1 |
| bVar1 | (unique, 0x100001eb, 1) | ? | — | 5029 | 5030 | 1 |
| bVar1 | (unique, 0x100001f9, 1) | ? | — | 5045 | 5046 | 1 |
| bVar1 | (unique, 0x10000207, 1) | ? | — | 5061 | 5062 | 1 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1812 | 1839 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1948 | 1971 | 23 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1539 | 1566 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1675 | 1698 | 23 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1119 | 1146 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1240 | 1267 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 1394 | 1417 | 23 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 858 | 885 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 979 | 1006 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 725 | 752 | 27 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 559 | 588 | 29 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2583 | 10651 | 8068 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2584 | 10625 | 8041 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2581 | 10683 | 8102 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2582 | 10634 | 8052 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2578 | 10662 | 8084 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2579 | 10656 | 8077 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2580 | 10643 | 8063 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2576 | 10674 | 8098 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2577 | 10693 | 8116 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 2575 | 10670 | 8095 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4040, 8) | 0x4936dc | PTRADD@0x4936e0 |
| index | (register, 0x4000, 4) | 0x493628 | CALL@0x493628 |
| uVar13 | (register, 0x40b0, 8) | 0x4936dc | PTRADD@0x4936e0, INT_EQUAL@0x4936e4, INT_ADD@0x493794 |
| uVar12 | (register, 0x4098, 8) | 0x493694 | INT_EQUAL@0x4936e4 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 171

## Decompiler AST

Nodes: 10253 | Edges: 10252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x492df4 | — |
| block_1 | BlockNode | B1 | 0x492e4c | — |
| block_2 | BlockNode | B2 | 0x492e6c | — |
| block_3 | BlockNode | B3 | 0x492e7c | — |
| block_4 | BlockNode | B4 | 0x492e8c | — |
| block_5 | BlockNode | B5 | 0x492ef8 | — |
| block_6 | BlockNode | B6 | 0x492efc | — |
| block_7 | BlockNode | B7 | 0x492f04 | — |
| block_8 | BlockNode | B8 | 0x492f14 | — |
| block_9 | BlockNode | B9 | 0x492f2c | — |
| block_10 | BlockNode | B10 | 0x492fb0 | — |
| block_11 | BlockNode | B11 | 0x492fb4 | — |
| block_12 | BlockNode | B12 | 0x492f3c | — |
| block_13 | BlockNode | B13 | 0x492f48 | — |
| block_14 | BlockNode | B14 | 0x492e30 | — |
| block_15 | BlockNode | B15 | 0x492fbc | — |
| block_16 | BlockNode | B16 | 0x492fe8 | — |
| block_17 | BlockNode | B17 | 0x493008 | — |
| block_18 | BlockNode | B18 | 0x493018 | — |
| block_19 | BlockNode | B19 | 0x493028 | — |
| block_20 | BlockNode | B20 | 0x493094 | — |
| block_21 | BlockNode | B21 | 0x493098 | — |
| block_22 | BlockNode | B22 | 0x4930a0 | — |
| block_23 | BlockNode | B23 | 0x4930b0 | — |
| block_24 | BlockNode | B24 | 0x4930c8 | — |
| block_25 | BlockNode | B25 | 0x49314c | — |
| block_26 | BlockNode | B26 | 0x493150 | — |
| block_27 | BlockNode | B27 | 0x4930d8 | — |
| block_28 | BlockNode | B28 | 0x4930e4 | — |
| block_29 | BlockNode | B29 | 0x492fcc | — |
| block_30 | BlockNode | B30 | 0x493158 | — |
| block_31 | BlockNode | B31 | 0x493190 | — |
| block_32 | BlockNode | B32 | 0x4931b0 | — |
| block_33 | BlockNode | B33 | 0x49323c | — |
| block_34 | BlockNode | B34 | 0x493240 | — |
| block_35 | BlockNode | B35 | 0x4931c0 | — |
| block_36 | BlockNode | B36 | 0x4931d0 | — |
| block_37 | BlockNode | B37 | 0x493248 | — |
| block_38 | BlockNode | B38 | 0x49325c | — |
| block_39 | BlockNode | B39 | 0x4932e8 | — |
| block_40 | BlockNode | B40 | 0x4932ec | — |
| block_41 | BlockNode | B41 | 0x49326c | — |
| block_42 | BlockNode | B42 | 0x49327c | — |
| block_43 | BlockNode | B43 | 0x4932f4 | — |
| block_44 | BlockNode | B44 | 0x493304 | — |
| block_45 | BlockNode | B45 | 0x493314 | — |
| block_46 | BlockNode | B46 | 0x49332c | — |
| block_47 | BlockNode | B47 | 0x4933b0 | — |
| block_48 | BlockNode | B48 | 0x4933b4 | — |
| block_49 | BlockNode | B49 | 0x49333c | — |
| block_50 | BlockNode | B50 | 0x493348 | — |
| block_51 | BlockNode | B51 | 0x493168 | — |
| block_52 | BlockNode | B52 | 0x4933bc | — |
| block_53 | BlockNode | B53 | 0x493410 | — |
| block_54 | BlockNode | B54 | 0x493430 | — |
| block_55 | BlockNode | B55 | 0x493568 | — |
| block_56 | BlockNode | B56 | 0x49356c | — |
| block_57 | BlockNode | B57 | 0x493440 | — |
| block_58 | BlockNode | B58 | 0x493450 | — |
| block_59 | BlockNode | B59 | 0x493574 | — |
| block_60 | BlockNode | B60 | 0x493588 | — |
| block_61 | BlockNode | B61 | 0x493614 | — |
| block_62 | BlockNode | B62 | 0x493618 | — |
| block_63 | BlockNode | B63 | 0x493598 | — |
| block_64 | BlockNode | B64 | 0x4935a8 | — |
| block_65 | BlockNode | B65 | 0x4933d0 | — |
| block_66 | BlockNode | B66 | 0x4933f0 | — |
| block_67 | BlockNode | B67 | 0x4934bc | — |
| block_68 | BlockNode | B68 | 0x4934dc | — |
| block_69 | BlockNode | B69 | 0x493620 | — |
| block_70 | BlockNode | B70 | 0x493624 | — |
| block_71 | BlockNode | B71 | 0x493628 | — |
| block_72 | BlockNode | B72 | 0x4934ec | — |
| block_73 | BlockNode | B73 | 0x4934fc | — |
| block_74 | BlockNode | B74 | 0x493400 | — |
| block_75 | BlockNode | B75 | 0x49362c | — |
| block_76 | BlockNode | B76 | 0x493648 | — |
| block_77 | BlockNode | B77 | 0x49365c | — |
| block_78 | BlockNode | B78 | 0x493664 | — |
| block_79 | BlockNode | B79 | 0x493674 | — |
| block_80 | BlockNode | B80 | 0x4938dc | — |
| block_81 | BlockNode | B81 | 0x49367c | — |
| block_82 | BlockNode | B82 | 0x493690 | — |
| block_83 | BlockNode | B83 | 0x493694 | — |
| block_84 | BlockNode | B84 | 0x4936b4 | — |
| block_85 | BlockNode | B85 | 0x4936dc | — |
| block_86 | BlockNode | B86 | 0x4936f8 | — |
| block_87 | BlockNode | B87 | 0x49370c | — |
| block_88 | BlockNode | B88 | 0x493788 | — |
| block_89 | BlockNode | B89 | 0x49378c | — |
| block_90 | BlockNode | B90 | 0x49371c | — |
| block_91 | BlockNode | B91 | 0x493728 | — |
| block_92 | BlockNode | B92 | 0x4936ec | — |
| block_93 | BlockNode | B93 | 0x493790 | — |
| block_94 | BlockNode | B94 | 0x4937a4 | — |
| block_95 | BlockNode | B95 | 0x4937b8 | — |
| block_96 | BlockNode | B96 | 0x4937d8 | — |
| block_97 | BlockNode | B97 | 0x4937e8 | — |
| block_98 | BlockNode | B98 | 0x4937b0 | — |
| block_99 | BlockNode | B99 | 0x4937f4 | — |
| block_100 | BlockNode | B100 | 0x49385c | — |
| block_101 | BlockNode | B101 | 0x49386c | — |
| block_102 | BlockNode | B102 | 0x493804 | — |
| block_103 | BlockNode | B103 | 0x4938bc | — |
| stmt_0 | StmtNode | call | 0x492e1c | 0 |
| expr_1 | ExprNode | None (ram, 0x497368, 8), (ram, 0xd1de24, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x492e1c | 1 |
| expr_3 | ExprNode | (ram, 0xa72eb8, 4) (ram, 0xa72eb8, 4), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x492e1c | 2 |
| expr_5 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x492e1c | 3 |
| expr_7 | ExprNode | (ram, 0x9862c8, 2) (ram, 0x9862c8, 2), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x492e1c | 4 |
| expr_9 | ExprNode | (ram, 0x9862ca, 2) (ram, 0x9862ca, 2), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x492e1c | 5 |
| expr_11 | ExprNode | (ram, 0x9862cc, 2) (ram, 0x9862cc, 2), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x492e1c | 6 |
| expr_13 | ExprNode | (ram, 0x9862ce, 2) (ram, 0x9862ce, 2), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x492e1c | 7 |
| expr_15 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x492e1c | 8 |
| expr_17 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x492e1c | 9 |
| expr_19 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x492e1c | 10 |
| expr_21 | ExprNode | (ram, 0x9f37c8, 2) (ram, 0x9f37c8, 2), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x492e1c | 11 |
| expr_23 | ExprNode | (ram, 0x9f37ca, 2) (ram, 0x9f37ca, 2), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x492e1c | 12 |
| expr_25 | ExprNode | (ram, 0x9f37ce, 1) (ram, 0x9f37ce, 1), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x492e1c | 13 |
| expr_27 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x492e1c | 14 |
| expr_29 | ExprNode | (ram, 0x9f37dc, 2) (ram, 0x9f37dc, 2), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x492e1c | 15 |
| expr_31 | ExprNode | (ram, 0x9f37de, 2) (ram, 0x9f37de, 2), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x492e1c | 16 |
| expr_33 | ExprNode | (ram, 0x9f37e2, 1) (ram, 0x9f37e2, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x492e1c | 17 |
| expr_35 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x492e1c | 18 |
| expr_37 | ExprNode | (ram, 0x9f37f0, 2) (ram, 0x9f37f0, 2), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x492e1c | 19 |
| expr_39 | ExprNode | (ram, 0x9f37f2, 2) (ram, 0x9f37f2, 2), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x492e1c | 20 |
| expr_41 | ExprNode | (ram, 0x9f37f6, 1) (ram, 0x9f37f6, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x492e1c | 21 |
| expr_43 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x492e1c | 22 |
| expr_45 | ExprNode | (ram, 0x9f42e0, 2) (ram, 0x9f42e0, 2), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x492e1c | 23 |
| expr_47 | ExprNode | (ram, 0x9f42e2, 2) (ram, 0x9f42e2, 2), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x492e1c | 24 |
| expr_49 | ExprNode | (ram, 0x9f42e6, 1) (ram, 0x9f42e6, 1), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x492e1c | 25 |
| expr_51 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x492e1c | 26 |
| expr_53 | ExprNode | (ram, 0x9f4344, 2) (ram, 0x9f4344, 2), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x492e1c | 27 |
| expr_55 | ExprNode | (ram, 0x9f4346, 2) (ram, 0x9f4346, 2), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x492e1c | 28 |
| expr_57 | ExprNode | (ram, 0x9f434a, 1) (ram, 0x9f434a, 1), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x492e1c | 29 |
| expr_59 | ExprNode | (ram, 0x9f4354, 1) (ram, 0x9f4354, 1), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x492e1c | 30 |
| expr_61 | ExprNode | (ram, 0x9f4358, 2) (ram, 0x9f4358, 2), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x492e1c | 31 |
| expr_63 | ExprNode | (ram, 0x9f435a, 2) (ram, 0x9f435a, 2), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x492e1c | 32 |
| expr_65 | ExprNode | (ram, 0x9f435e, 1) (ram, 0x9f435e, 1), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x492e1c | 33 |
| expr_67 | ExprNode | (ram, 0x9f4368, 1) (ram, 0x9f4368, 1), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x492e1c | 34 |
| expr_69 | ExprNode | (ram, 0x9f47a4, 2) (ram, 0x9f47a4, 2), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x492e1c | 35 |
| expr_71 | ExprNode | (ram, 0x9f47a6, 2) (ram, 0x9f47a6, 2), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x492e1c | 36 |
| expr_73 | ExprNode | (ram, 0x9f47aa, 1) (ram, 0x9f47aa, 1), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x492e1c | 37 |
| expr_75 | ExprNode | (ram, 0x9f47b4, 1) (ram, 0x9f47b4, 1), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x492e1c | 38 |
| expr_77 | ExprNode | (ram, 0x9f47cc, 2) (ram, 0x9f47cc, 2), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x492e1c | 39 |
| expr_79 | ExprNode | (ram, 0x9f47ce, 2) (ram, 0x9f47ce, 2), (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x492e1c | 40 |
| expr_81 | ExprNode | (ram, 0x9f47d2, 1) (ram, 0x9f47d2, 1), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x492e1c | 41 |
| expr_83 | ExprNode | (ram, 0x9f47dc, 1) (ram, 0x9f47dc, 1), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x492e1c | 42 |
| expr_85 | ExprNode | (ram, 0x9f4858, 2) (ram, 0x9f4858, 2), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x492e1c | 43 |
| expr_87 | ExprNode | (ram, 0x9f485a, 2) (ram, 0x9f485a, 2), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x492e1c | 44 |
| expr_89 | ExprNode | (ram, 0x9f485e, 1) (ram, 0x9f485e, 1), (const, 0x32, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x492e1c | 45 |
| expr_91 | ExprNode | (ram, 0x9f4868, 1) (ram, 0x9f4868, 1), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x492e1c | 46 |
| expr_93 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x32, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x492e1c | 47 |
| expr_95 | ExprNode | (ram, 0xa72a8c, 1) (ram, 0xa72a8c, 1), (const, 0x32, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x492e1c | 48 |
| expr_97 | ExprNode | (ram, 0xa72a8d, 1) (ram, 0xa72a8d, 1), (const, 0x32, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x492e1c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x32, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x492e1c | 50 |
| expr_101 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x32, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x492e1c | 51 |
| expr_103 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x32, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x492e1c | 52 |
| expr_105 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x32, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x492e1c | 53 |
| expr_107 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x32, 4) | — | — |
| stmt_108 | StmtNode | call | 0x492e24 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x492e24 | 55 |
| expr_111 | ExprNode | (ram, 0xa72eb8, 4) (ram, 0xa72eb8, 4), (const, 0x35, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x492e24 | 56 |
| expr_113 | ExprNode | (ram, 0x95ebdc, 4) (ram, 0x95ebdc, 4), (const, 0x35, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x492e24 | 57 |
| expr_115 | ExprNode | (ram, 0x9862c8, 2) (ram, 0x9862c8, 2), (const, 0x35, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x492e24 | 58 |
| expr_117 | ExprNode | (ram, 0x9862ca, 2) (ram, 0x9862ca, 2), (const, 0x35, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x492e24 | 59 |
| expr_119 | ExprNode | (ram, 0x9862cc, 2) (ram, 0x9862cc, 2), (const, 0x35, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x492e24 | 60 |
| expr_121 | ExprNode | (ram, 0x9862ce, 2) (ram, 0x9862ce, 2), (const, 0x35, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x492e24 | 61 |
| expr_123 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x35, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x492e24 | 62 |
| expr_125 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x35, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x492e24 | 63 |
| expr_127 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x35, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x492e24 | 64 |
| expr_129 | ExprNode | (ram, 0x9f37c8, 2) (ram, 0x9f37c8, 2), (const, 0x35, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x492e24 | 65 |
| expr_131 | ExprNode | (ram, 0x9f37ca, 2) (ram, 0x9f37ca, 2), (const, 0x35, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x492e24 | 66 |
| expr_133 | ExprNode | (ram, 0x9f37ce, 1) (ram, 0x9f37ce, 1), (const, 0x35, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x492e24 | 67 |
| expr_135 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x35, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x492e24 | 68 |
| expr_137 | ExprNode | (ram, 0x9f37dc, 2) (ram, 0x9f37dc, 2), (const, 0x35, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x492e24 | 69 |
| expr_139 | ExprNode | (ram, 0x9f37de, 2) (ram, 0x9f37de, 2), (const, 0x35, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x492e24 | 70 |
| expr_141 | ExprNode | (ram, 0x9f37e2, 1) (ram, 0x9f37e2, 1), (const, 0x35, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x492e24 | 71 |
| expr_143 | ExprNode | (ram, 0x9f37ec, 1) (ram, 0x9f37ec, 1), (const, 0x35, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x492e24 | 72 |
| expr_145 | ExprNode | (ram, 0x9f37f0, 2) (ram, 0x9f37f0, 2), (const, 0x35, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x492e24 | 73 |
| expr_147 | ExprNode | (ram, 0x9f37f2, 2) (ram, 0x9f37f2, 2), (const, 0x35, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x492e24 | 74 |
| expr_149 | ExprNode | (ram, 0x9f37f6, 1) (ram, 0x9f37f6, 1), (const, 0x35, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x492e24 | 75 |
| expr_151 | ExprNode | (ram, 0x9f3800, 1) (ram, 0x9f3800, 1), (const, 0x35, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x492e24 | 76 |
| expr_153 | ExprNode | (ram, 0x9f42e0, 2) (ram, 0x9f42e0, 2), (const, 0x35, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x492e24 | 77 |
| expr_155 | ExprNode | (ram, 0x9f42e2, 2) (ram, 0x9f42e2, 2), (const, 0x35, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x492e24 | 78 |
| expr_157 | ExprNode | (ram, 0x9f42e6, 1) (ram, 0x9f42e6, 1), (const, 0x35, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x492e24 | 79 |
| expr_159 | ExprNode | (ram, 0x9f42f0, 1) (ram, 0x9f42f0, 1), (const, 0x35, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x492e24 | 80 |
| expr_161 | ExprNode | (ram, 0x9f4344, 2) (ram, 0x9f4344, 2), (const, 0x35, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x492e24 | 81 |
| expr_163 | ExprNode | (ram, 0x9f4346, 2) (ram, 0x9f4346, 2), (const, 0x35, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x492e24 | 82 |
| expr_165 | ExprNode | (ram, 0x9f434a, 1) (ram, 0x9f434a, 1), (const, 0x35, 4) | — | — |

---

[Next part →](CStreaming_StreamVehiclesAndPeds_0x492df4_2.md)