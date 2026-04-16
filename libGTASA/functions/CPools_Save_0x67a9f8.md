# Function: `Save`

> **Qualified Name:** `CPools::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a9f8` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x67a9f8` .. `0x67ac83` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1790
DWARF DIE: ceadf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67a9f8
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SavePedPool @ 0x67ac84 | CPools
 * CALLEE: SaveVehiclePool @ 0x679548 | CPools
 * CALLEE: SavePedTasks @ 0x67aedc | CPools
 * CALLEE: Save @ 0x67b104 | CPedGroups
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Save @ 0x67b57c | CPedScriptedTaskRecord
 * CALLEE: Save @ 0x67b868 | CAudioEngine
 * CALLEE: SaveObjectPool @ 0x67a35c | CPools
 * CALLEE: SaveAfter @ 0x67badc | CTheScripts
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: void * | void
 * TYPE: UInt16 * | UInt16
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:1790
   DWARF DIE: ceadf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::Save(void)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  CDecisionMakerTypes *__src;
  bool bVar10;
  UInt16 *pData;
  void *pvVar11;
  undefined8 *pData_00;
  CAudioEngine *this;
  float *pfVar12;
  short *psVar13;
  
                    /* Unresolved local var: bool ret@[???] */
  SavePedPool();
  SaveVehiclePool();
  if (IsMissionSave != false) {
    SavePedTasks();
    CPedGroups::Save();
                    /* Begin: inline void Save(void)
                       Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(CDecisionMakerTypes::m_bIsActive,0x14);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
    pData = malloc(0x28);
    uVar5 = CDecisionMakerTypes::ScriptReferenceIndex._24_8_;
    uVar4 = CDecisionMakerTypes::ScriptReferenceIndex._16_8_;
    uVar3 = CDecisionMakerTypes::ScriptReferenceIndex._8_8_;
    uVar2 = CDecisionMakerTypes::ScriptReferenceIndex._0_8_;
    *(undefined8 *)(pData + 0x10) = CDecisionMakerTypes::ScriptReferenceIndex._32_8_;
    *(undefined8 *)(pData + 4) = uVar3;
    *(undefined8 *)pData = uVar2;
    *(undefined8 *)(pData + 0xc) = uVar5;
    *(undefined8 *)(pData + 8) = uVar4;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x28);
    free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(CDecisionMakerTypes::m_types,0x14);
    __src = CDecisionMakerTypes::m_pPedDecisionTypes;
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CDecisionMakerTypes>(CDecisionMakerTypes * pData, int32
                       size) */
    pvVar11 = malloc(0xf1c0);
    memcpy(pvVar11,__src,0xf1c0);
    CGenericGameStorage::_SaveDataToWorkBuffer(pvVar11,0xf1c0);
    free(pvVar11);
                    /* Begin: inline void Save(COnscreenTimer * this)
                       Begin: inline bool
                       SaveDataToWorkBuffer<COnscreenTimerEntry>(COnscreenTimerEntry * pData, int32
                       size) */
    pData_00 = malloc(0x40);
    uVar8 = CUserDisplay::OnscnTimer.TimerEntry[0]._56_8_;
    uVar7 = CUserDisplay::OnscnTimer.TimerEntry[0].ClockString._34_8_;
    uVar6 = CUserDisplay::OnscnTimer.TimerEntry[0].ClockString._18_8_;
    uVar5 = CUserDisplay::OnscnTimer.TimerEntry[0].ClockString._10_8_;
    uVar4 = CUserDisplay::OnscnTimer.TimerEntry[0].ClockString._2_8_;
    uVar3 = CUserDisplay::OnscnTimer.TimerEntry[0]._8_8_;
    uVar2 = CUserDisplay::OnscnTimer.TimerEntry[0]._0_8_;
    pData_00[5] = CUserDisplay::OnscnTimer.TimerEntry[0].ClockString._26_8_;
    pData_00[4] = uVar6;
    pData_00[7] = uVar8;
    pData_00[6] = uVar7;
    pData_00[1] = uVar3;
    *pData_00 = uVar2;
    pData_00[3] = uVar5;
    pData_00[2] = uVar4;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0x40);
    free(pData_00);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<COnscreenCounterEntry>(COnscreenCounterEntry * pData,
                       int32 size) */
    pvVar11 = malloc(0x110);
    memcpy(pvVar11,CUserDisplay::OnscnTimer.CounterEntry,0x110);
    CGenericGameStorage::_SaveDataToWorkBuffer(pvVar11,0x110);
    free(pvVar11);
    CPedScriptedTaskRecord::Save();
    CAudioEngine::Save(this);
                    /* Begin: inline void SaveSomeStaticSettings(void)
                       Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar12 = malloc(4);
    *pfVar12 = CCarCtrl::CarDensityMultiplier;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar12,4);
    free(pfVar12);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&CCarCtrl::bAllowEmergencyServicesToBeCreated,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar12 = malloc(4);
    *pfVar12 = CPopulation::PedDensityMultiplier;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar12,4);
    free(pfVar12);
  }
  bVar10 = SaveObjectPool();
  bVar9 = UseDataFence;
  if (IsMissionSave != false) {
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      sVar1 = (short)currentSaveFenceCount + DataFence;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      psVar13 = malloc(2);
      *psVar13 = sVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar13,2);
      free(psVar13);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    UseDataFence = bVar9;
    CGenericGameStorage::_SaveDataToWorkBuffer(&CPopulation::m_bDontCreateRandomGangMembers,1);
    bVar9 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      sVar1 = (short)currentSaveFenceCount + DataFence;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      psVar13 = malloc(2);
      *psVar13 = sVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar13,2);
      free(psVar13);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    UseDataFence = bVar9;
    CGenericGameStorage::_SaveDataToWorkBuffer(&CPopulation::m_bOnlyCreateRandomGangMembers,1);
    CTheScripts::SaveAfter();
  }
  return bVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67aa0c` | **CALL** | `` | `(ram, 0x67ac84, 8)` | Direct function call |
| 1 | `0x67aa0c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67aa0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67aa0c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67aa0c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67aa0c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67aa10` | **CALL** | `` | `(ram, 0x679548, 8)` | Direct function call |
| 22 | `0x67aa10` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67aa10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67aa10` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67aa10` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67aa10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67aa10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67aa10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67aa10` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67aa10` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67aa10` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67aa10` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67aa10` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67aa10` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67aa20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x67aa20` | **CBRANCH** | `` | `(ram, 0x67ab88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x67aa24` | **CALL** | `` | `(ram, 0x67aedc, 8)` | Direct function call |
| 45 | `0x67aa24` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67aa24` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67aa24` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67aa24` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67aa24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67aa24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67aa24` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67aa24` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67aa24` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67aa24` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67aa24` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67aa24` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67aa24` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67aa28` | **CALL** | `` | `(ram, 0x67b104, 8)` | Direct function call |
| 66 | `0x67aa28` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67aa28` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67aa28` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67aa28` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67aa28` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67aa28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67aa28` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67aa28` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67aa28` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67aa28` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67aa28` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67aa28` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67aa28` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67aa38` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100001e3, 8), (const, 0x14, 4)` | Direct function call |
| 87 | `0x67aa38` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67aa38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67aa38` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67aa38` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67aa38` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67aa38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67aa38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67aa38` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67aa38` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67aa38` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67aa38` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67aa38` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67aa38` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67aa38` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x67aa40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x28, 8)` | Direct function call |
| 109 | `0x67aa40` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67aa40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67aa40` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67aa40` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67aa40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67aa40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67aa40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67aa40` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67aa40` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67aa40` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67aa40` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67aa40` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67aa40` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67aa40` | **COPY** | `(unique, 0x100002a5, 8)` | `(ram, 0xd8c30c, 8)` | Direct copy/assignment of a value |
| 130 | `0x67aa40` | **COPY** | `(unique, 0x100002ad, 8)` | `(ram, 0xd8c314, 8)` | Direct copy/assignment of a value |
| 131 | `0x67aa40` | **COPY** | `(unique, 0x100002b5, 8)` | `(ram, 0xd8c31c, 8)` | Direct copy/assignment of a value |
| 132 | `0x67aa40` | **COPY** | `(unique, 0x100002bd, 8)` | `(ram, 0xd8c324, 8)` | Direct copy/assignment of a value |
| 133 | `0x67aa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (ram, 0xd8c32c, 8)` | Store value to memory address |
| 134 | `0x67aa5c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67aa5c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67aa5c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67aa5c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67aa5c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67aa5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x67aa5c` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 156 | `0x67aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002bd, 8)` | Store value to memory address |
| 157 | `0x67aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (unique, 0x100002b5, 8)` | Store value to memory address |
| 158 | `0x67aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x100002ad, 8)` | Store value to memory address |
| 159 | `0x67aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x100002a5, 8)` | Store value to memory address |
| 160 | `0x67aa60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67aa60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67aa60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67aa60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67aa60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67aa60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67aa60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67aa60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67aa60` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67aa60` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67aa60` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67aa60` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67aa60` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67aa60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67aa60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67aa60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67aa60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67aa60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67aa60` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67aa60` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x67aa60` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x67aa60` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x67aa60` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 244 | `0x67aa60` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x67aa60` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 246 | `0x67aa60` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 247 | `0x67aa64` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 248 | `0x67aa64` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67aa64` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67aa64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67aa64` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67aa64` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67aa64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67aa64` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67aa64` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67aa64` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67aa64` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67aa64` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67aa64` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67aa64` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67aa6c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 269 | `0x67aa6c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67aa6c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67aa6c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67aa6c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67aa6c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67aa7c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100001eb, 8), (const, 0x14, 4)` | Direct function call |
| 290 | `0x67aa7c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67aa7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67aa7c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67aa7c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67aa7c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67aa7c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x67aa7c` | **COPY** | `(unique, 0x1000029d, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 312 | `0x67aa90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xf1c0, 8)` | Direct function call |
| 313 | `0x67aa90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67aa90` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67aa90` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67aa90` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67aa90` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67aa90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67aa90` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67aa90` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67aa90` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67aa90` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67aa90` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67aa90` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67aa90` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67aaa0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000029d, 8), (...` | Direct function call |
| 334 | `0x67aaa0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67aaa0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67aaa0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67aaa0` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67aaa0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67aaac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xf1c0, 4)` | Direct function call |
| 355 | `0x67aaac` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67aaac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67aaac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67aaac` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67aaac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x67aaac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x67aaac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x67aaac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x67aaac` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x67aaac` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x67aaac` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x67aaac` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x67aaac` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x67aab4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x67aab4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x67aab4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x67aab4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x67aab4` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x67aab4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x67aab4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67aab4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67aab4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x67aab4` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x67aab4` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67aab4` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67aab4` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67aab4` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67aabc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x40, 8)` | Direct function call |
| 397 | `0x67aabc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x67aabc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67aabc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67aabc` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67aabc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x67aabc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x67aabc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x67aabc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x67aabc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x67aabc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x67aabc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x67aabc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x67aabc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x67aabc` | **COPY** | `(unique, 0x10000263, 8)` | `(ram, 0xcdc5d0, 8)` | Direct copy/assignment of a value |
| 418 | `0x67aabc` | **COPY** | `(unique, 0x1000026b, 8)` | `(ram, 0xcdc5d8, 8)` | Direct copy/assignment of a value |
| 419 | `0x67aabc` | **COPY** | `(unique, 0x10000273, 8)` | `(ram, 0xcdc5e0, 8)` | Direct copy/assignment of a value |
| 420 | `0x67aabc` | **COPY** | `(unique, 0x1000027b, 8)` | `(ram, 0xcdc5e8, 8)` | Direct copy/assignment of a value |
| 421 | `0x67aabc` | **COPY** | `(unique, 0x10000283, 8)` | `(ram, 0xcdc5f0, 8)` | Direct copy/assignment of a value |
| 422 | `0x67aabc` | **COPY** | `(unique, 0x1000028b, 8)` | `(ram, 0xcdc600, 8)` | Direct copy/assignment of a value |
| 423 | `0x67aabc` | **COPY** | `(unique, 0x10000293, 8)` | `(ram, 0xcdc608, 8)` | Direct copy/assignment of a value |
| 424 | `0x67aad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000293, 8)` | Store value to memory address |
| 425 | `0x67aad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x1000028b, 8)` | Store value to memory address |
| 426 | `0x67aad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (ram, 0xcdc5f8, 8)` | Store value to memory address |
| 427 | `0x67aad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000283, 8)` | Store value to memory address |
| 428 | `0x67aad8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67aad8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67aad8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67aad8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67aad8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67aad8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67aad8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67aad8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67aad8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x67aad8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x67aad8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x67aad8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67aad8` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67aad8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67aad8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67aad8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67aad8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67aad8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67aad8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x67aad8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x67aad8` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x67aad8` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x67aad8` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x67aadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000027b, 8)` | Store value to memory address |
| 513 | `0x67aadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000273, 8)` | Store value to memory address |
| 514 | `0x67aadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x1000026b, 8)` | Store value to memory address |
| 515 | `0x67aadc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000263, 8)` | Store value to memory address |
| 516 | `0x67aadc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67aadc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67aadc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67aadc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67aadc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x67aadc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67aadc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67aadc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x67aadc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67aadc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67aadc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67aadc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67aadc` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67aadc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67aadc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67aadc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67aadc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67aadc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67aadc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67aadc` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x67aadc` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x67aadc` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x67aae0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 600 | `0x67aae0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67aae0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x67aae0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x67aae0` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x67aae0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x67aae0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x67aae0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x67aae0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x67aae0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x67aae0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67aae0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x67aae0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67aae0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x67aae8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 621 | `0x67aae8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x67aae8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67aae8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x67aae8` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67aae8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67aae8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67aae8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67aae8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x67aae8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x67aae8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x67aae8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x67aae8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x67aae8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67aaf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x110, 8)` | Direct function call |
| 642 | `0x67aaf0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x67aaf0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x67aaf0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67aaf0` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67aaf0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67ab00` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100001db, 8), (...` | Direct function call |
| 663 | `0x67ab00` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67ab00` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x67ab00` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67ab00` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67ab00` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67ab00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67ab00` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67ab00` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67ab00` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67ab00` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67ab00` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67ab00` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67ab00` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67ab00` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x67ab00` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x67ab0c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x110, 4)` | Direct function call |
| 686 | `0x67ab0c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x67ab0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67ab0c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67ab0c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67ab0c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67ab14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 707 | `0x67ab14` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67ab14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67ab14` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67ab14` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67ab14` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67ab14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x67ab14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x67ab14` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x67ab14` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x67ab14` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x67ab14` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x67ab14` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x67ab14` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x67ab18` | **CALL** | `` | `(ram, 0x67b57c, 8)` | Direct function call |
| 728 | `0x67ab18` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67ab18` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x67ab18` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67ab18` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67ab18` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x67ab18` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67ab18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67ab18` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67ab18` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x67ab18` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x67ab18` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x67ab18` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67ab18` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x67ab18` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x67ab1c` | **CALL** | `` | `(ram, 0x67b868, 8), (register, 0x4000, 8)` | Direct function call |
| 750 | `0x67ab1c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x67ab1c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x67ab1c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x67ab1c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67ab1c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67ab24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 771 | `0x67ab24` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67ab24` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67ab24` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67ab24` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67ab24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67ab24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67ab24` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67ab24` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67ab24` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67ab24` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x67ab24` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x67ab24` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x67ab24` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x67ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95ebf4, 4)` | Store value to memory address |
| 792 | `0x67ab3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67ab3c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67ab3c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67ab3c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67ab3c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67ab40` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 813 | `0x67ab40` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67ab40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67ab40` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x67ab40` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67ab40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67ab40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67ab40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67ab40` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67ab40` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67ab40` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67ab40` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x67ab40` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x67ab40` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67ab48` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 834 | `0x67ab48` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67ab48` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67ab48` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67ab48` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67ab48` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67ab48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67ab48` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x67ab48` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x67ab48` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67ab48` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67ab48` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x67ab48` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x67ab48` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x67ab58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100001cb, 8), (const, 0x1, 4)` | Direct function call |
| 855 | `0x67ab58` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67ab58` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67ab58` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x67ab58` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x67ab58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x67ab58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x67ab58` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x67ab58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x67ab58` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x67ab58` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x67ab58` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x67ab58` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x67ab58` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x67ab58` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0x95ebfc, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x67ab60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 877 | `0x67ab60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x67ab60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x67ab60` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x67ab60` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x67ab60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x67ab60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x67ab60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x67ab60` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x67ab60` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x67ab60` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x67ab60` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67ab60` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x67ab60` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x67ab78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x98c45c, 4)` | Store value to memory address |
| 898 | `0x67ab78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x67ab78` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x67ab78` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67ab78` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67ab78` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x67ab78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67ab78` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x67ab78` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67ab78` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x67ab78` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x67ab78` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x67ab78` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67ab78` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67ab7c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 919 | `0x67ab7c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67ab7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x67ab7c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x67ab7c` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x67ab7c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x67ab84` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 940 | `0x67ab84` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x67ab84` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x67ab84` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x67ab84` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x67ab84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x67ab84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x67ab84` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x67ab84` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x67ab84` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x67ab84` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x67ab84` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x67ab84` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x67ab84` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x67ab88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x67a35c, 8)` | Direct function call |
| 961 | `0x67ab88` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x67ab88` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x67ab88` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (ram, 0xcdc5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (ram, 0xcdc5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (ram, 0xcdc5e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (ram, 0xcdc5e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (ram, 0xcdc5f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (ram, 0xcdc5f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (ram, 0xcdc600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x67ab88` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (ram, 0xcdc608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x67ab88` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x67ab88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x67ab88` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x67ab88` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x67ab88` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (ram, 0xd8c30c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x67ab88` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (ram, 0xd8c314, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x67ab88` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (ram, 0xd8c31c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x67ab88` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (ram, 0xd8c324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x67ab88` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x67ab88` | **MULTIEQUAL** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (ram, 0xd8c32c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x67ab88` | **COPY** | `(unique, 0x1000029b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1002 | `0x67ab94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1003 | `0x67ab94` | **CBRANCH** | `` | `(ram, 0x67ac6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x67aba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1005 | `0x67aba4` | **CBRANCH** | `` | `(ram, 0x67abf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x67abc0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1007 | `0x67abc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 1008 | `0x67abd0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001bf, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 1009 | `0x67abd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1010 | `0x67abd4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x67abd4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x67abd4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x67abd4` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x67abd4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x67abd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x67abd4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002c7, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x67abd4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x67abd4` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x67abd4` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x67abd4` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x67abd4` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x67abd4` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x67abd4` | **COPY** | `(unique, 0x100002c7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1031 | `0x67abe0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1032 | `0x67abe0` | **SUBPIECE** | `(unique, 0x100001bf, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1033 | `0x67abe0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67abe0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67abe0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x67abe0` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x67abe0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x67abe0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x67abe0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x67abe0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x67abe0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x67abe0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x67abe0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x67abe0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x67abe0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x67abe4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1054 | `0x67abe4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x67abe4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x67abe4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x67abe4` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x67abe4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x67abe4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x67abe4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x67abe4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x67abe4` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x67abe4` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x67abe4` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67abe4` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x67abe4` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67abec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1075 | `0x67abec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67abec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x67abec` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x67abec` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x67abec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x67abec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x67abec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x67abec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x67abec` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x67abec` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x67abec` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x67abec` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x67abec` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (ram, 0xcdc5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (ram, 0xcdc5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (ram, 0xcdc5e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (ram, 0xcdc5e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (ram, 0xcdc5f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (ram, 0xcdc5f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (ram, 0xcdc600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (ram, 0xcdc608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (ram, 0xd8c30c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (ram, 0xd8c314, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (ram, 0xd8c31c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (ram, 0xd8c324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x67abf4` | **MULTIEQUAL** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (ram, 0xd8c32c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x67ac00` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100001f3, 8), (const, 0x1, 4)` | Direct function call |
| 1115 | `0x67ac00` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x67ac00` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x67ac00` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x67ac00` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x67ac00` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x67ac00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c5, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x67ac00` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x67ac00` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x67ac00` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x67ac00` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x67ac00` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x67ac00` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x67ac00` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x67ac00` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xd90ab2, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x67ac00` | **COPY** | `(unique, 0x1000029c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1137 | `0x67ac00` | **COPY** | `(unique, 0x100002c5, 1)` | `(unique, 0x1000029b, 1)` | Direct copy/assignment of a value |
| 1138 | `0x67ac08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1139 | `0x67ac08` | **CBRANCH** | `` | `(ram, 0x67ac58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x67ac24` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1141 | `0x67ac28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 1142 | `0x67ac34` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001c3, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 1143 | `0x67ac38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1144 | `0x67ac38` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x67ac38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x67ac38` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x67ac38` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x67ac38` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x67ac38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x67ac38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002cb, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x67ac38` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x67ac38` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x67ac38` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x67ac38` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x67ac38` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x67ac38` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x67ac38` | **COPY** | `(unique, 0x100002cb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1165 | `0x67ac44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1166 | `0x67ac44` | **SUBPIECE** | `(unique, 0x100001c3, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1167 | `0x67ac44` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x67ac44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x67ac44` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x67ac44` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x67ac44` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x67ac44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x67ac44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x67ac44` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x67ac44` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x67ac44` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x67ac44` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x67ac44` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x67ac44` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x67ac48` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1188 | `0x67ac48` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x67ac48` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x67ac48` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x67ac48` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x67ac48` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x67ac48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x67ac48` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x67ac48` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x67ac48` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x67ac48` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x67ac48` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x67ac48` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x67ac48` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x67ac50` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1209 | `0x67ac50` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x67ac50` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x67ac50` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x67ac50` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x67ac50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x67ac50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x67ac50` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x67ac50` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x67ac50` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x67ac50` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x67ac50` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x67ac50` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x67ac50` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (ram, 0xcdc5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (ram, 0xcdc5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (ram, 0xcdc5e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (ram, 0xcdc5e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (ram, 0xcdc5f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (ram, 0xcdc5f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (ram, 0xcdc600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (ram, 0xcdc608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (ram, 0xd8c30c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (ram, 0xd8c314, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (ram, 0xd8c31c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (ram, 0xd8c324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x67ac58` | **MULTIEQUAL** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (ram, 0xd8c32c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x67ac64` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100001fb, 8), (const, 0x1, 4)` | Direct function call |
| 1249 | `0x67ac64` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x67ac64` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x67ac64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x67ac64` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x67ac64` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x67ac64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c6, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x67ac64` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x67ac64` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x67ac64` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x67ac64` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x67ac64` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x67ac64` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x67ac64` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x67ac64` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xd90ab3, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x67ac64` | **COPY** | `(unique, 0x100002c6, 1)` | `(unique, 0x1000029c, 1)` | Direct copy/assignment of a value |
| 1271 | `0x67ac68` | **CALL** | `` | `(ram, 0x67badc, 8)` | Direct function call |
| 1272 | `0x67ac68` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x67ac68` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x67ac68` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x67ac68` | **INDIRECT** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x67ac68` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x67ac68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x67ac68` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x67ac68` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x67ac68` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x67ac68` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x67ac68` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x67ac68` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x67ac68` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8), (ram, 0xcdc5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8), (ram, 0xcdc5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8), (ram, 0xcdc5e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8), (ram, 0xcdc5e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8), (ram, 0xcdc5f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8), (ram, 0xcdc5f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8), (ram, 0xcdc600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8), (ram, 0xcdc608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (ram, 0xd8c30c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (ram, 0xd8c314, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (ram, 0xd8c31c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (ram, 0xd8c324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x67ac6c` | **MULTIEQUAL** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (ram, 0xd8c32c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x67ac80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1313 | `0x67ac80` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1314 | `0x67ac80` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1315 | `0x67ac80` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 1316 | `0x67ac80` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1317 | `0x67ac80` | **COPY** | `(ram, 0xcdc5d0, 8)` | `(ram, 0xcdc5d0, 8)` | Direct copy/assignment of a value |
| 1318 | `0x67ac80` | **COPY** | `(ram, 0xcdc5d8, 8)` | `(ram, 0xcdc5d8, 8)` | Direct copy/assignment of a value |
| 1319 | `0x67ac80` | **COPY** | `(ram, 0xcdc5e0, 8)` | `(ram, 0xcdc5e0, 8)` | Direct copy/assignment of a value |
| 1320 | `0x67ac80` | **COPY** | `(ram, 0xcdc5e8, 8)` | `(ram, 0xcdc5e8, 8)` | Direct copy/assignment of a value |
| 1321 | `0x67ac80` | **COPY** | `(ram, 0xcdc5f0, 8)` | `(ram, 0xcdc5f0, 8)` | Direct copy/assignment of a value |
| 1322 | `0x67ac80` | **COPY** | `(ram, 0xcdc5f8, 8)` | `(ram, 0xcdc5f8, 8)` | Direct copy/assignment of a value |
| 1323 | `0x67ac80` | **COPY** | `(ram, 0xcdc600, 8)` | `(ram, 0xcdc600, 8)` | Direct copy/assignment of a value |
| 1324 | `0x67ac80` | **COPY** | `(ram, 0xcdc608, 8)` | `(ram, 0xcdc608, 8)` | Direct copy/assignment of a value |
| 1325 | `0x67ac80` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 1326 | `0x67ac80` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1327 | `0x67ac80` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 1328 | `0x67ac80` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 1329 | `0x67ac80` | **COPY** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8)` | Direct copy/assignment of a value |
| 1330 | `0x67ac80` | **COPY** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8)` | Direct copy/assignment of a value |
| 1331 | `0x67ac80` | **COPY** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8)` | Direct copy/assignment of a value |
| 1332 | `0x67ac80` | **COPY** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8)` | Direct copy/assignment of a value |
| 1333 | `0x67ac80` | **COPY** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar9 | (unique, 0x1000029b, 1) | ? | — | 3424 | 3431 | 7 |
| bVar9 | (unique, 0x1000029c, 1) | ? | — | 3425 | 3432 | 7 |
| uVar8 | (unique, 0x10000293, 8) | ? | — | 469 | 3423 | 2954 |
| uVar7 | (unique, 0x1000028b, 8) | ? | — | 470 | 3422 | 2952 |
| uVar6 | (unique, 0x10000283, 8) | ? | — | 482 | 3421 | 2939 |
| uVar5 | (unique, 0x1000027b, 8) | ? | — | 487 | 3420 | 2933 |
| uVar5 | (unique, 0x100002bd, 8) | ? | — | 466 | 3430 | 2964 |
| uVar4 | (unique, 0x10000273, 8) | ? | — | 488 | 3419 | 2931 |
| uVar4 | (unique, 0x100002b5, 8) | ? | — | 467 | 3429 | 2962 |
| uVar3 | (unique, 0x1000026b, 8) | ? | — | 493 | 3418 | 2925 |
| uVar3 | (unique, 0x100002ad, 8) | ? | — | 478 | 3428 | 2950 |
| uVar2 | (unique, 0x10000263, 8) | ? | — | 494 | 3417 | 2923 |
| uVar2 | (unique, 0x100002a5, 8) | ? | — | 479 | 3427 | 2948 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 254 | 264 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 313 | 323 | 10 |
| psVar13 | (register, 0x4000, 8) | ? | — | 259 | 269 | 10 |
| psVar13 | (register, 0x4000, 8) | ? | — | 318 | 328 | 10 |
| pfVar12 | (register, 0x4000, 8) | ? | — | 169 | 184 | 15 |
| pfVar12 | (register, 0x4000, 8) | ? | — | 193 | 208 | 15 |
| this | (register, 0x4000, 8) | ? | — | 166 | 835 | 669 |
| pData_00 | (register, 0x4000, 8) | ? | — | 107 | 3415 | 3308 |
| pvVar11 | (register, 0x4000, 8) | ? | — | 92 | 104 | 12 |
| pvVar11 | (register, 0x4000, 8) | ? | — | 144 | 162 | 18 |
| pData | (register, 0x4000, 8) | ? | — | 52 | 3437 | 3385 |
| bVar10 | (register, 0x4000, 1) | ? | — | 210 | 768 | 558 |
| __src | (unique, 0x1000029d, 8) | ? | — | 97 | 3426 | 3329 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar10 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 26 | Edges: 79

## Decompiler AST

Nodes: 2678 | Edges: 2677

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67a9f8 | — |
| block_1 | BlockNode | B1 | 0x67aa24 | — |
| block_2 | BlockNode | B2 | 0x67ab88 | — |
| block_3 | BlockNode | B3 | 0x67ab98 | — |
| block_4 | BlockNode | B4 | 0x67aba8 | — |
| block_5 | BlockNode | B5 | 0x67abf4 | — |
| block_6 | BlockNode | B6 | 0x67ac0c | — |
| block_7 | BlockNode | B7 | 0x67ac58 | — |
| block_8 | BlockNode | B8 | 0x67ac6c | — |
| stmt_0 | StmtNode | call | 0x67aa0c | 0 |
| expr_1 | ExprNode | None (ram, 0x67ac84, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67aa0c | 1 |
| expr_3 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67aa0c | 2 |
| expr_5 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67aa0c | 3 |
| expr_7 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67aa0c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67aa0c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67aa0c | 6 |
| expr_13 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67aa0c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67aa0c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67aa0c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67aa0c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67aa0c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67aa0c | 12 |
| expr_25 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67aa0c | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67aa0c | 14 |
| expr_29 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67aa0c | 15 |
| expr_31 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67aa0c | 16 |
| expr_33 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67aa0c | 17 |
| expr_35 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67aa0c | 18 |
| expr_37 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67aa0c | 19 |
| expr_39 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67aa0c | 20 |
| expr_41 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1d, 4) | — | — |
| stmt_42 | StmtNode | call | 0x67aa10 | 21 |
| expr_43 | ExprNode | None (ram, 0x679548, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67aa10 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67aa10 | 23 |
| expr_47 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67aa10 | 24 |
| expr_49 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67aa10 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67aa10 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67aa10 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67aa10 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67aa10 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67aa10 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x1f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67aa10 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67aa10 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67aa10 | 33 |
| expr_67 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67aa10 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67aa10 | 35 |
| expr_71 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67aa10 | 36 |
| expr_73 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67aa10 | 37 |
| expr_75 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67aa10 | 38 |
| expr_77 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67aa10 | 39 |
| expr_79 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67aa10 | 40 |
| expr_81 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67aa10 | 41 |
| expr_83 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67aa20 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x67aa20 | 43 |
| expr_87 | ExprNode | None (ram, 0x67ab88, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x67aa24 | 44 |
| expr_89 | ExprNode | None (ram, 0x67aedc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x67aa24 | 45 |
| expr_91 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x29, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67aa24 | 46 |
| expr_93 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x29, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67aa24 | 47 |
| expr_95 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x29, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67aa24 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x29, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67aa24 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x29, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67aa24 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x29, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67aa24 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x29, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67aa24 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x29, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67aa24 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x29, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67aa24 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x29, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67aa24 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x29, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67aa24 | 56 |
| expr_113 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x29, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67aa24 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67aa24 | 58 |
| expr_117 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x29, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67aa24 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x29, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67aa24 | 60 |
| expr_121 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x29, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67aa24 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x29, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67aa24 | 62 |
| expr_125 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x29, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67aa24 | 63 |
| expr_127 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x29, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67aa24 | 64 |
| expr_129 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x29, 4) | — | — |
| stmt_130 | StmtNode | call | 0x67aa28 | 65 |
| expr_131 | ExprNode | None (ram, 0x67b104, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67aa28 | 66 |
| expr_133 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x2b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67aa28 | 67 |
| expr_135 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x2b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67aa28 | 68 |
| expr_137 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x2b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67aa28 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x2b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67aa28 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x2b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67aa28 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x2b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67aa28 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x2b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67aa28 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x2b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67aa28 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x2b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67aa28 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x2b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67aa28 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x2b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67aa28 | 77 |
| expr_155 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67aa28 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67aa28 | 79 |
| expr_159 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x2b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67aa28 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67aa28 | 81 |
| expr_163 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x2b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67aa28 | 82 |
| expr_165 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x2b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67aa28 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x2b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67aa28 | 84 |
| expr_169 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x2b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67aa28 | 85 |
| expr_171 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x2b, 4) | — | — |
| stmt_172 | StmtNode | call | 0x67aa38 | 86 |
| expr_173 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100001e3, 8), (const, 0x14, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67aa38 | 87 |
| expr_175 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x31, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67aa38 | 88 |
| expr_177 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x31, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67aa38 | 89 |
| expr_179 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x31, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67aa38 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x31, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67aa38 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x31, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67aa38 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x31, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67aa38 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x31, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67aa38 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x31, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67aa38 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x31, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67aa38 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x31, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67aa38 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x31, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67aa38 | 98 |
| expr_197 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x31, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67aa38 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x31, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67aa38 | 100 |
| expr_201 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x31, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67aa38 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x31, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67aa38 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x31, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67aa38 | 103 |
| expr_207 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x31, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67aa38 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x31, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67aa38 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x31, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67aa38 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x31, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67aa38 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e3, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x67aa40 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x67aa40 | 109 |
| expr_219 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x34, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67aa40 | 110 |
| expr_221 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x34, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67aa40 | 111 |
| expr_223 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x34, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67aa40 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x34, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67aa40 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x34, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67aa40 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x34, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67aa40 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x34, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67aa40 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x34, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67aa40 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x34, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67aa40 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x34, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67aa40 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x34, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67aa40 | 120 |
| expr_241 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x34, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67aa40 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67aa40 | 122 |
| expr_245 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x34, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67aa40 | 123 |
| expr_247 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x34, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67aa40 | 124 |
| expr_249 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x34, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67aa40 | 125 |
| expr_251 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x34, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67aa40 | 126 |
| expr_253 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x34, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67aa40 | 127 |
| expr_255 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x34, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67aa40 | 128 |
| expr_257 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x34, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67aa40 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a5, 8) (ram, 0xd8c30c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67aa40 | 130 |
| expr_261 | ExprNode | (unique, 0x100002ad, 8) (ram, 0xd8c314, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67aa40 | 131 |
| expr_263 | ExprNode | (unique, 0x100002b5, 8) (ram, 0xd8c31c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67aa40 | 132 |
| expr_265 | ExprNode | (unique, 0x100002bd, 8) (ram, 0xd8c324, 8) | — | — |
| stmt_266 | StmtNode | store | 0x67aa5c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (ram, 0xd8c32c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x67aa5c | 134 |
| expr_269 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x45, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67aa5c | 135 |
| expr_271 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x45, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67aa5c | 136 |
| expr_273 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x45, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67aa5c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x45, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67aa5c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x45, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67aa5c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x45, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67aa5c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x45, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67aa5c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x45, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67aa5c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x45, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67aa5c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x45, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67aa5c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x45, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67aa5c | 145 |
| expr_291 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x45, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67aa5c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x45, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67aa5c | 147 |
| expr_295 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x45, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67aa5c | 148 |
| expr_297 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x45, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67aa5c | 149 |
| expr_299 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x45, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67aa5c | 150 |
| expr_301 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x45, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67aa5c | 151 |
| expr_303 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x45, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67aa5c | 152 |
| expr_305 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x45, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67aa5c | 153 |
| expr_307 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x45, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67aa5c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x67aa5c | 155 |
| expr_311 | ExprNode | (unique, 0x100002cf, 8) (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | store | 0x67aa60 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_314 | StmtNode | store | 0x67aa60 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ef, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_316 | StmtNode | store | 0x67aa60 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_318 | StmtNode | store | 0x67aa60 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x67aa60 | 160 |
| expr_321 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1d2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67aa60 | 161 |
| expr_323 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1d3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67aa60 | 162 |
| expr_325 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1de, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67aa60 | 163 |
| expr_327 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1df, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67aa60 | 164 |
| expr_329 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1d2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67aa60 | 165 |
| expr_331 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1d3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67aa60 | 166 |
| expr_333 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1de, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67aa60 | 167 |
| expr_335 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1df, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67aa60 | 168 |
| expr_337 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1d2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67aa60 | 169 |
| expr_339 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1d3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67aa60 | 170 |
| expr_341 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1de, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67aa60 | 171 |
| expr_343 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1df, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67aa60 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x1d2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67aa60 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x1d3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67aa60 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x1de, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67aa60 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc5d0, 8) (ram, 0xcdc5d0, 8), (const, 0x1df, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67aa60 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x1d2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67aa60 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x1d3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67aa60 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x1de, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67aa60 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc5d8, 8) (ram, 0xcdc5d8, 8), (const, 0x1df, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67aa60 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x1d2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x67aa60 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x1d3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67aa60 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x1de, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67aa60 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc5e0, 8) (ram, 0xcdc5e0, 8), (const, 0x1df, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67aa60 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x1d2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67aa60 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x1d3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67aa60 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x1de, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67aa60 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc5e8, 8) (ram, 0xcdc5e8, 8), (const, 0x1df, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67aa60 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x1d2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67aa60 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x1d3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67aa60 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x1de, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67aa60 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc5f0, 8) (ram, 0xcdc5f0, 8), (const, 0x1df, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67aa60 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x1d2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67aa60 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x1d3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67aa60 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x1de, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67aa60 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc5f8, 8) (ram, 0xcdc5f8, 8), (const, 0x1df, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67aa60 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x1d2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67aa60 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x1d3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67aa60 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x1de, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67aa60 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc600, 8) (ram, 0xcdc600, 8), (const, 0x1df, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67aa60 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x1d2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67aa60 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x1d3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67aa60 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x1de, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67aa60 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc608, 8) (ram, 0xcdc608, 8), (const, 0x1df, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67aa60 | 204 |
| expr_409 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1d2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67aa60 | 205 |
| expr_411 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1d3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67aa60 | 206 |
| expr_413 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1de, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67aa60 | 207 |
| expr_415 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1df, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67aa60 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67aa60 | 209 |
| expr_419 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67aa60 | 210 |
| expr_421 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1de, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67aa60 | 211 |
| expr_423 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1df, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67aa60 | 212 |
| expr_425 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1d2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67aa60 | 213 |
| expr_427 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1d3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67aa60 | 214 |
| expr_429 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1de, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67aa60 | 215 |
| expr_431 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1df, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67aa60 | 216 |
| expr_433 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1d2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67aa60 | 217 |
| expr_435 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1d3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67aa60 | 218 |
| expr_437 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1de, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67aa60 | 219 |
| expr_439 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1df, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67aa60 | 220 |
| expr_441 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1d2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67aa60 | 221 |
| expr_443 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1d3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67aa60 | 222 |
| expr_445 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1de, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67aa60 | 223 |
| expr_447 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1df, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67aa60 | 224 |
| expr_449 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1d2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67aa60 | 225 |
| expr_451 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1d3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67aa60 | 226 |
| expr_453 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1de, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67aa60 | 227 |
| expr_455 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1df, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67aa60 | 228 |
| expr_457 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1d2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67aa60 | 229 |
| expr_459 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1d3, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67aa60 | 230 |
| expr_461 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1de, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67aa60 | 231 |
| expr_463 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1df, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67aa60 | 232 |
| expr_465 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1d2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67aa60 | 233 |
| expr_467 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1d3, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67aa60 | 234 |
| expr_469 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1de, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67aa60 | 235 |
| expr_471 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1df, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67aa60 | 236 |
| expr_473 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1d2, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67aa60 | 237 |
| expr_475 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1d3, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x67aa60 | 238 |
| expr_477 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1de, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x67aa60 | 239 |
| expr_479 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1df, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x67aa60 | 240 |
| expr_481 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x67aa60 | 241 |
| expr_483 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x67aa60 | 242 |
| expr_485 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x67aa60 | 243 |
| expr_487 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x67aa60 | 244 |
| expr_489 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67aa0c | (ram, 0x67ac84, 8)() |  | (ram, 0x67ac84, 8) | inferred |
| 1 | 0x67aa0c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x67aa0c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d, 4) | inferred |
| 3 | 0x67aa0c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x67aa0c | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1d, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x67aa0c | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1d, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1d, 4) | inferred |
| 6 | 0x67aa0c | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1d, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1d, 4) | inferred |
| 7 | 0x67aa0c | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1d, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x67aa0c | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1d, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1d, 4) | inferred |
| 9 | 0x67aa0c | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1d, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1d, 4) | inferred |
| 10 | 0x67aa0c | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1d, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x67aa0c | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1d, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x67aa0c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1d, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1d, 4) | inferred |
| 13 | 0x67aa0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d, 4) | inferred |
| 14 | 0x67aa0c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d, 4) | inferred |
| 15 | 0x67aa0c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d, 4) | inferred |
| 16 | 0x67aa0c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1d, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1d, 4) | inferred |
| 17 | 0x67aa0c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1d, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1d, 4) | inferred |
| 18 | 0x67aa0c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1d, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1d, 4) | inferred |
| 19 | 0x67aa0c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1d, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1d, 4) | inferred |
| 20 | 0x67aa0c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1d, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1d, 4) | inferred |
| 21 | 0x67aa10 | (ram, 0x679548, 8)() |  | (ram, 0x679548, 8) | inferred |
| 22 | 0x67aa10 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1f, 4) | inferred |
| 23 | 0x67aa10 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f, 4) | inferred |
| 24 | 0x67aa10 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1f, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x67aa10 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1f, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1f, 4) | inferred |
| 26 | 0x67aa10 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1f, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1f, 4) | inferred |
| 27 | 0x67aa10 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1f, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1f, 4) | inferred |
| 28 | 0x67aa10 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1f, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1f, 4) | inferred |
| 29 | 0x67aa10 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1f, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1f, 4) | inferred |
| 30 | 0x67aa10 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1f, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1f, 4) | inferred |
| 31 | 0x67aa10 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1f, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1f, 4) | inferred |
| 32 | 0x67aa10 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1f, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1f, 4) | inferred |
| 33 | 0x67aa10 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1f, 4) | inferred |
| 34 | 0x67aa10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f, 4) | inferred |
| 35 | 0x67aa10 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x67aa10 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1f, 4) | inferred |
| 37 | 0x67aa10 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1f, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1f, 4) | inferred |
| 38 | 0x67aa10 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1f, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1f, 4) | inferred |
| 39 | 0x67aa10 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1f, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1f, 4) | inferred |
| 40 | 0x67aa10 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1f, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1f, 4) | inferred |
| 41 | 0x67aa10 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1f, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1f, 4) | inferred |
| 42 | 0x67aa20 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 43 | 0x67aa20 | if ((unique, 0x31500, 1)) goto (ram, 0x67ab88, 1) |  | (ram, 0x67ab88, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x67aa24 | (ram, 0x67aedc, 8)() |  | (ram, 0x67aedc, 8) | inferred |
| 45 | 0x67aa24 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x29, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x29, 4) | inferred |
| 46 | 0x67aa24 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x29, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x29, 4) | inferred |
| 47 | 0x67aa24 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x29, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x29, 4) | inferred |
| 48 | 0x67aa24 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x29, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x29, 4) | inferred |
| 49 | 0x67aa24 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x29, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x29, 4) | inferred |
| 50 | 0x67aa24 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x29, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x29, 4) | inferred |
| 51 | 0x67aa24 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x29, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x29, 4) | inferred |
| 52 | 0x67aa24 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x29, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x29, 4) | inferred |
| 53 | 0x67aa24 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x29, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x29, 4) | inferred |
| 54 | 0x67aa24 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x29, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x29, 4) | inferred |
| 55 | 0x67aa24 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x29, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x29, 4) | inferred |
| 56 | 0x67aa24 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x29, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x29, 4) | inferred |
| 57 | 0x67aa24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 58 | 0x67aa24 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x29, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x29, 4) | inferred |
| 59 | 0x67aa24 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x29, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x29, 4) | inferred |
| 60 | 0x67aa24 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x29, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x29, 4) | inferred |
| 61 | 0x67aa24 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x29, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x29, 4) | inferred |
| 62 | 0x67aa24 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x29, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x29, 4) | inferred |
| 63 | 0x67aa24 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x29, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x29, 4) | inferred |
| 64 | 0x67aa24 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x29, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x29, 4) | inferred |
| 65 | 0x67aa28 | (ram, 0x67b104, 8)() |  | (ram, 0x67b104, 8) | inferred |
| 66 | 0x67aa28 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x2b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x2b, 4) | inferred |
| 67 | 0x67aa28 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2b, 4) | inferred |
| 68 | 0x67aa28 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x2b, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x2b, 4) | inferred |
| 69 | 0x67aa28 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x2b, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x2b, 4) | inferred |
| 70 | 0x67aa28 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x2b, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x2b, 4) | inferred |
| 71 | 0x67aa28 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x2b, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x2b, 4) | inferred |
| 72 | 0x67aa28 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x2b, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x2b, 4) | inferred |
| 73 | 0x67aa28 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x2b, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x2b, 4) | inferred |
| 74 | 0x67aa28 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x2b, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x2b, 4) | inferred |
| 75 | 0x67aa28 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x2b, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x2b, 4) | inferred |
| 76 | 0x67aa28 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x2b, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x2b, 4) | inferred |
| 77 | 0x67aa28 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2b, 4) | inferred |
| 78 | 0x67aa28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 79 | 0x67aa28 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2b, 4) | inferred |
| 80 | 0x67aa28 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2b, 4) | inferred |
| 81 | 0x67aa28 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x2b, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x2b, 4) | inferred |
| 82 | 0x67aa28 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x2b, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x2b, 4) | inferred |
| 83 | 0x67aa28 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x2b, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x2b, 4) | inferred |
| 84 | 0x67aa28 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x2b, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x2b, 4) | inferred |
| 85 | 0x67aa28 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x2b, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x2b, 4) | inferred |
| 86 | 0x67aa38 | (ram, 0x32eaa0, 8)((unique, 0x100001e3, 8), (const, 0x14, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100001e3, 8), (const, 0x14, 4) | inferred |
| 87 | 0x67aa38 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x31, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x31, 4) | inferred |
| 88 | 0x67aa38 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x31, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x31, 4) | inferred |
| 89 | 0x67aa38 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x31, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x31, 4) | inferred |
| 90 | 0x67aa38 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x31, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x31, 4) | inferred |
| 91 | 0x67aa38 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x31, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x31, 4) | inferred |
| 92 | 0x67aa38 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x31, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x31, 4) | inferred |
| 93 | 0x67aa38 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x31, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x31, 4) | inferred |
| 94 | 0x67aa38 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x31, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x31, 4) | inferred |
| 95 | 0x67aa38 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x31, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x31, 4) | inferred |
| 96 | 0x67aa38 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x31, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x31, 4) | inferred |
| 97 | 0x67aa38 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x31, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x31, 4) | inferred |
| 98 | 0x67aa38 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x31, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x31, 4) | inferred |
| 99 | 0x67aa38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x31, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x31, 4) | inferred |
| 100 | 0x67aa38 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x31, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x31, 4) | inferred |
| 101 | 0x67aa38 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x31, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x31, 4) | inferred |
| 102 | 0x67aa38 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x31, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x31, 4) | inferred |
| 103 | 0x67aa38 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x31, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x31, 4) | inferred |
| 104 | 0x67aa38 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x31, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x31, 4) | inferred |
| 105 | 0x67aa38 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x31, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x31, 4) | inferred |
| 106 | 0x67aa38 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x31, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x31, 4) | inferred |
| 107 | 0x67aa38 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 108 | 0x67aa40 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x28, 8) | inferred |
| 109 | 0x67aa40 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x34, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x34, 4) | inferred |
| 110 | 0x67aa40 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x34, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x34, 4) | inferred |
| 111 | 0x67aa40 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x34, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x34, 4) | inferred |
| 112 | 0x67aa40 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x34, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x34, 4) | inferred |
| 113 | 0x67aa40 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x34, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x34, 4) | inferred |
| 114 | 0x67aa40 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x34, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x34, 4) | inferred |
| 115 | 0x67aa40 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x34, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x34, 4) | inferred |
| 116 | 0x67aa40 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x34, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x34, 4) | inferred |
| 117 | 0x67aa40 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x34, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x34, 4) | inferred |
| 118 | 0x67aa40 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x34, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x34, 4) | inferred |
| 119 | 0x67aa40 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x34, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x34, 4) | inferred |
| 120 | 0x67aa40 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x34, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x34, 4) | inferred |
| 121 | 0x67aa40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 122 | 0x67aa40 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x34, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x34, 4) | inferred |
| 123 | 0x67aa40 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x34, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x34, 4) | inferred |
| 124 | 0x67aa40 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x34, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x34, 4) | inferred |
| 125 | 0x67aa40 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x34, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x34, 4) | inferred |
| 126 | 0x67aa40 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x34, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x34, 4) | inferred |
| 127 | 0x67aa40 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x34, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x34, 4) | inferred |
| 128 | 0x67aa40 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x34, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x34, 4) | inferred |
| 129 | 0x67aa40 | (unique, 0x100002a5, 8) = copy((ram, 0xd8c30c, 8)) | (unique, 0x100002a5, 8) | (ram, 0xd8c30c, 8) | inferred |
| 130 | 0x67aa40 | (unique, 0x100002ad, 8) = copy((ram, 0xd8c314, 8)) | (unique, 0x100002ad, 8) | (ram, 0xd8c314, 8) | inferred |
| 131 | 0x67aa40 | (unique, 0x100002b5, 8) = copy((ram, 0xd8c31c, 8)) | (unique, 0x100002b5, 8) | (ram, 0xd8c31c, 8) | inferred |
| 132 | 0x67aa40 | (unique, 0x100002bd, 8) = copy((ram, 0xd8c324, 8)) | (unique, 0x100002bd, 8) | (ram, 0xd8c324, 8) | inferred |
| 133 | 0x67aa5c | *((unique, 0x100002cf, 8)) = (ram, 0xd8c32c, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (ram, 0xd8c32c, 8) | exact |
| 134 | 0x67aa5c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x45, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x45, 4) | inferred |
| 135 | 0x67aa5c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x45, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x45, 4) | inferred |
| 136 | 0x67aa5c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x45, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x45, 4) | inferred |
| 137 | 0x67aa5c | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x45, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x45, 4) | inferred |
| 138 | 0x67aa5c | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x45, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x45, 4) | inferred |
| 139 | 0x67aa5c | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x45, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x45, 4) | inferred |
| 140 | 0x67aa5c | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x45, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x45, 4) | inferred |
| 141 | 0x67aa5c | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x45, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x45, 4) | inferred |
| 142 | 0x67aa5c | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x45, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x45, 4) | inferred |
| 143 | 0x67aa5c | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x45, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x45, 4) | inferred |
| 144 | 0x67aa5c | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x45, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x45, 4) | inferred |
| 145 | 0x67aa5c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x45, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x45, 4) | inferred |
| 146 | 0x67aa5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x45, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x45, 4) | inferred |
| 147 | 0x67aa5c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x45, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x45, 4) | inferred |
| 148 | 0x67aa5c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x45, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x45, 4) | inferred |
| 149 | 0x67aa5c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x45, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x45, 4) | inferred |
| 150 | 0x67aa5c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x45, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x45, 4) | inferred |
| 151 | 0x67aa5c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x45, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x45, 4) | inferred |
| 152 | 0x67aa5c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x45, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x45, 4) | inferred |
| 153 | 0x67aa5c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x45, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x45, 4) | inferred |
| 154 | 0x67aa5c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 155 | 0x67aa5c | (unique, 0x100002cf, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc200, 8) | inferred |
| 156 | 0x67aa60 | *((unique, 0x100002e7, 8)) = (unique, 0x100002bd, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002bd, 8) | exact |
| 157 | 0x67aa60 | *((unique, 0x100002ef, 8)) = (unique, 0x100002b5, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ef, 8), (unique, 0x100002b5, 8) | exact |
| 158 | 0x67aa60 | *((unique, 0x100002d7, 8)) = (unique, 0x100002ad, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x100002ad, 8) | exact |
| 159 | 0x67aa60 | *((unique, 0x100002df, 8)) = (unique, 0x100002a5, 8) |  | (const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x100002a5, 8) | exact |
| 160 | 0x67aa60 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1d2, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1d2, 4) | inferred |
| 161 | 0x67aa60 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1d3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1d3, 4) | inferred |
| 162 | 0x67aa60 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1de, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1de, 4) | inferred |
| 163 | 0x67aa60 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1df, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1df, 4) | inferred |
| 164 | 0x67aa60 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d2, 4) | inferred |
| 165 | 0x67aa60 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d3, 4) | inferred |
| 166 | 0x67aa60 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1de, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1de, 4) | inferred |
| 167 | 0x67aa60 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1df, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1df, 4) | inferred |
| 168 | 0x67aa60 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1d2, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1d2, 4) | inferred |
| 169 | 0x67aa60 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1d3, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1d3, 4) | inferred |
| 170 | 0x67aa60 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1de, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1de, 4) | inferred |
| 171 | 0x67aa60 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1df, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1df, 4) | inferred |
| 172 | 0x67aa60 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1d2, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1d2, 4) | inferred |
| 173 | 0x67aa60 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1d3, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1d3, 4) | inferred |
| 174 | 0x67aa60 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1de, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1de, 4) | inferred |
| 175 | 0x67aa60 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1df, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1df, 4) | inferred |
| 176 | 0x67aa60 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1d2, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1d2, 4) | inferred |
| 177 | 0x67aa60 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1d3, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1d3, 4) | inferred |
| 178 | 0x67aa60 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1de, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1de, 4) | inferred |
| 179 | 0x67aa60 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1df, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1df, 4) | inferred |
| 180 | 0x67aa60 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1d2, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1d2, 4) | inferred |
| 181 | 0x67aa60 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1d3, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1d3, 4) | inferred |
| 182 | 0x67aa60 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1de, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1de, 4) | inferred |
| 183 | 0x67aa60 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1df, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1df, 4) | inferred |
| 184 | 0x67aa60 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1d2, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1d2, 4) | inferred |
| 185 | 0x67aa60 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1d3, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1d3, 4) | inferred |
| 186 | 0x67aa60 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1de, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1de, 4) | inferred |
| 187 | 0x67aa60 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1df, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1df, 4) | inferred |
| 188 | 0x67aa60 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1d2, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1d2, 4) | inferred |
| 189 | 0x67aa60 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1d3, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1d3, 4) | inferred |
| 190 | 0x67aa60 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1de, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1de, 4) | inferred |
| 191 | 0x67aa60 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1df, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1df, 4) | inferred |
| 192 | 0x67aa60 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1d2, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1d2, 4) | inferred |
| 193 | 0x67aa60 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1d3, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1d3, 4) | inferred |
| 194 | 0x67aa60 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1de, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1de, 4) | inferred |
| 195 | 0x67aa60 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1df, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1df, 4) | inferred |
| 196 | 0x67aa60 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1d2, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1d2, 4) | inferred |
| 197 | 0x67aa60 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1d3, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1d3, 4) | inferred |
| 198 | 0x67aa60 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1de, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1de, 4) | inferred |
| 199 | 0x67aa60 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1df, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1df, 4) | inferred |
| 200 | 0x67aa60 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1d2, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1d2, 4) | inferred |
| 201 | 0x67aa60 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1d3, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1d3, 4) | inferred |
| 202 | 0x67aa60 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1de, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1de, 4) | inferred |
| 203 | 0x67aa60 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1df, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1df, 4) | inferred |
| 204 | 0x67aa60 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1d2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1d2, 4) | inferred |
| 205 | 0x67aa60 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1d3, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1d3, 4) | inferred |
| 206 | 0x67aa60 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1de, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1de, 4) | inferred |
| 207 | 0x67aa60 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1df, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1df, 4) | inferred |
| 208 | 0x67aa60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d2, 4) | inferred |
| 209 | 0x67aa60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d3, 4) | inferred |
| 210 | 0x67aa60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1de, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1de, 4) | inferred |
| 211 | 0x67aa60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1df, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1df, 4) | inferred |
| 212 | 0x67aa60 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d2, 4) | inferred |
| 213 | 0x67aa60 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d3, 4) | inferred |
| 214 | 0x67aa60 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1de, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1de, 4) | inferred |
| 215 | 0x67aa60 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1df, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1df, 4) | inferred |
| 216 | 0x67aa60 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d2, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d2, 4) | inferred |
| 217 | 0x67aa60 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d3, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d3, 4) | inferred |
| 218 | 0x67aa60 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1de, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1de, 4) | inferred |
| 219 | 0x67aa60 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1df, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1df, 4) | inferred |
| 220 | 0x67aa60 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1d2, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1d2, 4) | inferred |
| 221 | 0x67aa60 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1d3, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1d3, 4) | inferred |
| 222 | 0x67aa60 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1de, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1de, 4) | inferred |
| 223 | 0x67aa60 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1df, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1df, 4) | inferred |
| 224 | 0x67aa60 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1d2, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1d2, 4) | inferred |
| 225 | 0x67aa60 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1d3, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1d3, 4) | inferred |
| 226 | 0x67aa60 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1de, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1de, 4) | inferred |
| 227 | 0x67aa60 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1df, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1df, 4) | inferred |
| 228 | 0x67aa60 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1d2, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1d2, 4) | inferred |
| 229 | 0x67aa60 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1d3, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1d3, 4) | inferred |
| 230 | 0x67aa60 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1de, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1de, 4) | inferred |
| 231 | 0x67aa60 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1df, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1df, 4) | inferred |
| 232 | 0x67aa60 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1d2, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1d2, 4) | inferred |
| 233 | 0x67aa60 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1d3, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1d3, 4) | inferred |
| 234 | 0x67aa60 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1de, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1de, 4) | inferred |
| 235 | 0x67aa60 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1df, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1df, 4) | inferred |
| 236 | 0x67aa60 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1d2, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1d2, 4) | inferred |
| 237 | 0x67aa60 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1d3, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1d3, 4) | inferred |
| 238 | 0x67aa60 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1de, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1de, 4) | inferred |
| 239 | 0x67aa60 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1df, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1df, 4) | inferred |
| 240 | 0x67aa60 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 241 | 0x67aa60 | (unique, 0x1000016f, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 242 | 0x67aa60 | (unique, 0x1000018f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 243 | 0x67aa60 | (unique, 0x100002d7, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000018f, 8) | inferred |
| 244 | 0x67aa60 | (unique, 0x100002df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x67aa60 | (unique, 0x100002e7, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000016f, 8) | inferred |
| 246 | 0x67aa60 | (unique, 0x100002ef, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100002ef, 8) | (unique, 0x282300, 8) | inferred |
| 247 | 0x67aa64 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x28, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | inferred |
| 248 | 0x67aa64 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x4b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x4b, 4) | inferred |
| 249 | 0x67aa64 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4b, 4) | inferred |
| 250 | 0x67aa64 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x4b, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x4b, 4) | inferred |
| 251 | 0x67aa64 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x4b, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x4b, 4) | inferred |
| 252 | 0x67aa64 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x4b, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x4b, 4) | inferred |
| 253 | 0x67aa64 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x4b, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x4b, 4) | inferred |
| 254 | 0x67aa64 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x4b, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x4b, 4) | inferred |
| 255 | 0x67aa64 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x4b, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x4b, 4) | inferred |
| 256 | 0x67aa64 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x4b, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x4b, 4) | inferred |
| 257 | 0x67aa64 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x4b, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x4b, 4) | inferred |
| 258 | 0x67aa64 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x4b, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x4b, 4) | inferred |
| 259 | 0x67aa64 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4b, 4) | inferred |
| 260 | 0x67aa64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 261 | 0x67aa64 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4b, 4) | inferred |
| 262 | 0x67aa64 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x4b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x4b, 4) | inferred |
| 263 | 0x67aa64 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x4b, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x4b, 4) | inferred |
| 264 | 0x67aa64 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x4b, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x4b, 4) | inferred |
| 265 | 0x67aa64 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x4b, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x4b, 4) | inferred |
| 266 | 0x67aa64 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x4b, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x4b, 4) | inferred |
| 267 | 0x67aa64 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x4b, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x4b, 4) | inferred |
| 268 | 0x67aa6c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x67aa6c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x4e, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x4e, 4) | inferred |
| 270 | 0x67aa6c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4e, 4) | inferred |
| 271 | 0x67aa6c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x4e, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x4e, 4) | inferred |
| 272 | 0x67aa6c | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x4e, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x4e, 4) | inferred |
| 273 | 0x67aa6c | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x4e, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x4e, 4) | inferred |
| 274 | 0x67aa6c | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x4e, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x4e, 4) | inferred |
| 275 | 0x67aa6c | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x4e, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x4e, 4) | inferred |
| 276 | 0x67aa6c | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x4e, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x4e, 4) | inferred |
| 277 | 0x67aa6c | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x4e, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x4e, 4) | inferred |
| 278 | 0x67aa6c | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x4e, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x4e, 4) | inferred |
| 279 | 0x67aa6c | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x4e, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x4e, 4) | inferred |
| 280 | 0x67aa6c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4e, 4) | inferred |
| 281 | 0x67aa6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4e, 4) | inferred |
| 282 | 0x67aa6c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4e, 4) | inferred |
| 283 | 0x67aa6c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x4e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x4e, 4) | inferred |
| 284 | 0x67aa6c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x4e, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x4e, 4) | inferred |
| 285 | 0x67aa6c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x4e, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x4e, 4) | inferred |
| 286 | 0x67aa6c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x4e, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x4e, 4) | inferred |
| 287 | 0x67aa6c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x4e, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x4e, 4) | inferred |
| 288 | 0x67aa6c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x4e, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x4e, 4) | inferred |
| 289 | 0x67aa7c | (ram, 0x32eaa0, 8)((unique, 0x100001eb, 8), (const, 0x14, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100001eb, 8), (const, 0x14, 4) | inferred |
| 290 | 0x67aa7c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x54, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x54, 4) | inferred |
| 291 | 0x67aa7c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x54, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x54, 4) | inferred |
| 292 | 0x67aa7c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x54, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x54, 4) | inferred |
| 293 | 0x67aa7c | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x54, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x54, 4) | inferred |
| 294 | 0x67aa7c | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x54, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x54, 4) | inferred |
| 295 | 0x67aa7c | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x54, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x54, 4) | inferred |
| 296 | 0x67aa7c | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x54, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x54, 4) | inferred |
| 297 | 0x67aa7c | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x54, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x54, 4) | inferred |
| 298 | 0x67aa7c | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x54, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x54, 4) | inferred |
| 299 | 0x67aa7c | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x54, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x54, 4) | inferred |
| 300 | 0x67aa7c | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x54, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x54, 4) | inferred |
| 301 | 0x67aa7c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x54, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x54, 4) | inferred |
| 302 | 0x67aa7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x54, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x54, 4) | inferred |
| 303 | 0x67aa7c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x54, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x54, 4) | inferred |
| 304 | 0x67aa7c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x54, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x54, 4) | inferred |
| 305 | 0x67aa7c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x54, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x54, 4) | inferred |
| 306 | 0x67aa7c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x54, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x54, 4) | inferred |
| 307 | 0x67aa7c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x54, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x54, 4) | inferred |
| 308 | 0x67aa7c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x54, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x54, 4) | inferred |
| 309 | 0x67aa7c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x54, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x54, 4) | inferred |
| 310 | 0x67aa7c | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 311 | 0x67aa7c | (unique, 0x1000029d, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x1000029d, 8) | (ram, 0xd8c170, 8) | inferred |
| 312 | 0x67aa90 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xf1c0, 8) | inferred |
| 313 | 0x67aa90 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x5c, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x5c, 4) | inferred |
| 314 | 0x67aa90 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5c, 4) | inferred |
| 315 | 0x67aa90 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x5c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x5c, 4) | inferred |
| 316 | 0x67aa90 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x5c, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x5c, 4) | inferred |
| 317 | 0x67aa90 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x5c, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x5c, 4) | inferred |
| 318 | 0x67aa90 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x5c, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x5c, 4) | inferred |
| 319 | 0x67aa90 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x5c, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x5c, 4) | inferred |
| 320 | 0x67aa90 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x5c, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x5c, 4) | inferred |
| 321 | 0x67aa90 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x5c, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x5c, 4) | inferred |
| 322 | 0x67aa90 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x5c, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x5c, 4) | inferred |
| 323 | 0x67aa90 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x5c, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x5c, 4) | inferred |
| 324 | 0x67aa90 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x5c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x5c, 4) | inferred |
| 325 | 0x67aa90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 326 | 0x67aa90 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5c, 4) | inferred |
| 327 | 0x67aa90 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5c, 4) | inferred |
| 328 | 0x67aa90 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x5c, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x5c, 4) | inferred |
| 329 | 0x67aa90 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x5c, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x5c, 4) | inferred |
| 330 | 0x67aa90 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x5c, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x5c, 4) | inferred |
| 331 | 0x67aa90 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x5c, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x5c, 4) | inferred |
| 332 | 0x67aa90 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x5c, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x5c, 4) | inferred |
| 333 | 0x67aaa0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000029d, 8), (const, 0xf1c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000029d, 8),... | inferred |
| 334 | 0x67aaa0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x61, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x61, 4) | inferred |
| 335 | 0x67aaa0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x61, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x61, 4) | inferred |
| 336 | 0x67aaa0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x61, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x61, 4) | inferred |
| 337 | 0x67aaa0 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x61, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x61, 4) | inferred |
| 338 | 0x67aaa0 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x61, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x61, 4) | inferred |
| 339 | 0x67aaa0 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x61, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x61, 4) | inferred |
| 340 | 0x67aaa0 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x61, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x61, 4) | inferred |
| 341 | 0x67aaa0 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x61, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x61, 4) | inferred |
| 342 | 0x67aaa0 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x61, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x61, 4) | inferred |
| 343 | 0x67aaa0 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x61, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x61, 4) | inferred |
| 344 | 0x67aaa0 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x61, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x61, 4) | inferred |
| 345 | 0x67aaa0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x61, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x61, 4) | inferred |
| 346 | 0x67aaa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 347 | 0x67aaa0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x61, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x61, 4) | inferred |
| 348 | 0x67aaa0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x61, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x61, 4) | inferred |
| 349 | 0x67aaa0 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x61, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x61, 4) | inferred |
| 350 | 0x67aaa0 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x61, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x61, 4) | inferred |
| 351 | 0x67aaa0 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x61, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x61, 4) | inferred |
| 352 | 0x67aaa0 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x61, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x61, 4) | inferred |
| 353 | 0x67aaa0 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x61, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x61, 4) | inferred |
| 354 | 0x67aaac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xf1c0, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xf1c0, 4) | inferred |
| 355 | 0x67aaac | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x65, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x65, 4) | inferred |
| 356 | 0x67aaac | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x65, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x65, 4) | inferred |
| 357 | 0x67aaac | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x65, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x65, 4) | inferred |
| 358 | 0x67aaac | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x65, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x65, 4) | inferred |
| 359 | 0x67aaac | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x65, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x65, 4) | inferred |
| 360 | 0x67aaac | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x65, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x65, 4) | inferred |
| 361 | 0x67aaac | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x65, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x65, 4) | inferred |
| 362 | 0x67aaac | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x65, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x65, 4) | inferred |
| 363 | 0x67aaac | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x65, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x65, 4) | inferred |
| 364 | 0x67aaac | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x65, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x65, 4) | inferred |
| 365 | 0x67aaac | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x65, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x65, 4) | inferred |
| 366 | 0x67aaac | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x65, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x65, 4) | inferred |
| 367 | 0x67aaac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 368 | 0x67aaac | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x65, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x65, 4) | inferred |
| 369 | 0x67aaac | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x65, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x65, 4) | inferred |
| 370 | 0x67aaac | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x65, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x65, 4) | inferred |
| 371 | 0x67aaac | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x65, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x65, 4) | inferred |
| 372 | 0x67aaac | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x65, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x65, 4) | inferred |
| 373 | 0x67aaac | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x65, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x65, 4) | inferred |
| 374 | 0x67aaac | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x65, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x65, 4) | inferred |
| 375 | 0x67aab4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x67aab4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x68, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x68, 4) | inferred |
| 377 | 0x67aab4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x68, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x68, 4) | inferred |
| 378 | 0x67aab4 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x68, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x68, 4) | inferred |
| 379 | 0x67aab4 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x68, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x68, 4) | inferred |
| 380 | 0x67aab4 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x68, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x68, 4) | inferred |
| 381 | 0x67aab4 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x68, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x68, 4) | inferred |
| 382 | 0x67aab4 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x68, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x68, 4) | inferred |
| 383 | 0x67aab4 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x68, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x68, 4) | inferred |
| 384 | 0x67aab4 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x68, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x68, 4) | inferred |
| 385 | 0x67aab4 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x68, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x68, 4) | inferred |
| 386 | 0x67aab4 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x68, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x68, 4) | inferred |
| 387 | 0x67aab4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x68, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x68, 4) | inferred |
| 388 | 0x67aab4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 389 | 0x67aab4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x68, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x68, 4) | inferred |
| 390 | 0x67aab4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x68, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x68, 4) | inferred |
| 391 | 0x67aab4 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x68, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x68, 4) | inferred |
| 392 | 0x67aab4 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x68, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x68, 4) | inferred |
| 393 | 0x67aab4 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x68, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x68, 4) | inferred |
| 394 | 0x67aab4 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x68, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x68, 4) | inferred |
| 395 | 0x67aab4 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x68, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x68, 4) | inferred |
| 396 | 0x67aabc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x40, 8) | inferred |
| 397 | 0x67aabc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6b, 4) | inferred |
| 398 | 0x67aabc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6b, 4) | inferred |
| 399 | 0x67aabc | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x6b, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x6b, 4) | inferred |
| 400 | 0x67aabc | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x6b, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x6b, 4) | inferred |
| 401 | 0x67aabc | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x6b, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x6b, 4) | inferred |
| 402 | 0x67aabc | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x6b, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x6b, 4) | inferred |
| 403 | 0x67aabc | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x6b, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x6b, 4) | inferred |
| 404 | 0x67aabc | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x6b, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x6b, 4) | inferred |
| 405 | 0x67aabc | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x6b, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x6b, 4) | inferred |
| 406 | 0x67aabc | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x6b, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x6b, 4) | inferred |
| 407 | 0x67aabc | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x6b, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x6b, 4) | inferred |
| 408 | 0x67aabc | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x6b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x6b, 4) | inferred |
| 409 | 0x67aabc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6b, 4) | inferred |
| 410 | 0x67aabc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6b, 4) | inferred |
| 411 | 0x67aabc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x6b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x6b, 4) | inferred |
| 412 | 0x67aabc | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x6b, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x6b, 4) | inferred |
| 413 | 0x67aabc | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x6b, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x6b, 4) | inferred |
| 414 | 0x67aabc | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x6b, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x6b, 4) | inferred |
| 415 | 0x67aabc | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x6b, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x6b, 4) | inferred |
| 416 | 0x67aabc | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x6b, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x6b, 4) | inferred |
| 417 | 0x67aabc | (unique, 0x10000263, 8) = copy((ram, 0xcdc5d0, 8)) | (unique, 0x10000263, 8) | (ram, 0xcdc5d0, 8) | inferred |
| 418 | 0x67aabc | (unique, 0x1000026b, 8) = copy((ram, 0xcdc5d8, 8)) | (unique, 0x1000026b, 8) | (ram, 0xcdc5d8, 8) | inferred |
| 419 | 0x67aabc | (unique, 0x10000273, 8) = copy((ram, 0xcdc5e0, 8)) | (unique, 0x10000273, 8) | (ram, 0xcdc5e0, 8) | inferred |
| 420 | 0x67aabc | (unique, 0x1000027b, 8) = copy((ram, 0xcdc5e8, 8)) | (unique, 0x1000027b, 8) | (ram, 0xcdc5e8, 8) | inferred |
| 421 | 0x67aabc | (unique, 0x10000283, 8) = copy((ram, 0xcdc5f0, 8)) | (unique, 0x10000283, 8) | (ram, 0xcdc5f0, 8) | inferred |
| 422 | 0x67aabc | (unique, 0x1000028b, 8) = copy((ram, 0xcdc600, 8)) | (unique, 0x1000028b, 8) | (ram, 0xcdc600, 8) | inferred |
| 423 | 0x67aabc | (unique, 0x10000293, 8) = copy((ram, 0xcdc608, 8)) | (unique, 0x10000293, 8) | (ram, 0xcdc608, 8) | inferred |
| 424 | 0x67aad8 | *((unique, 0x10000177, 8)) = (unique, 0x10000293, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000293, 8) | exact |
| 425 | 0x67aad8 | *((unique, 0x282300, 8)) = (unique, 0x1000028b, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x1000028b, 8) | exact |
| 426 | 0x67aad8 | *((unique, 0x10000197, 8)) = (ram, 0xcdc5f8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (ram, 0xcdc5f8, 8) | exact |
| 427 | 0x67aad8 | *((unique, 0xef00, 8)) = (unique, 0x10000283, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000283, 8) | exact |
| 428 | 0x67aad8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1d5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1d5, 4) | inferred |
| 429 | 0x67aad8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1d6, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1d6, 4) | inferred |
| 430 | 0x67aad8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1e1, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1e1, 4) | inferred |
| 431 | 0x67aad8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1e2, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1e2, 4) | inferred |
| 432 | 0x67aad8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d5, 4) | inferred |
| 433 | 0x67aad8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d6, 4) | inferred |
| 434 | 0x67aad8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e1, 4) | inferred |
| 435 | 0x67aad8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e2, 4) | inferred |
| 436 | 0x67aad8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1d5, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1d5, 4) | inferred |
| 437 | 0x67aad8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1d6, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1d6, 4) | inferred |
| 438 | 0x67aad8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1e1, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1e1, 4) | inferred |
| 439 | 0x67aad8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1e2, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1e2, 4) | inferred |
| 440 | 0x67aad8 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1d5, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1d5, 4) | inferred |
| 441 | 0x67aad8 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1d6, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1d6, 4) | inferred |
| 442 | 0x67aad8 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1e1, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1e1, 4) | inferred |
| 443 | 0x67aad8 | (ram, 0xcdc5d0, 8) = indirect((ram, 0xcdc5d0, 8), (const, 0x1e2, 4)) | (ram, 0xcdc5d0, 8) | (ram, 0xcdc5d0, 8), (const, 0x1e2, 4) | inferred |
| 444 | 0x67aad8 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1d5, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1d5, 4) | inferred |
| 445 | 0x67aad8 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1d6, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1d6, 4) | inferred |
| 446 | 0x67aad8 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1e1, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1e1, 4) | inferred |
| 447 | 0x67aad8 | (ram, 0xcdc5d8, 8) = indirect((ram, 0xcdc5d8, 8), (const, 0x1e2, 4)) | (ram, 0xcdc5d8, 8) | (ram, 0xcdc5d8, 8), (const, 0x1e2, 4) | inferred |
| 448 | 0x67aad8 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1d5, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1d5, 4) | inferred |
| 449 | 0x67aad8 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1d6, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1d6, 4) | inferred |
| 450 | 0x67aad8 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1e1, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1e1, 4) | inferred |
| 451 | 0x67aad8 | (ram, 0xcdc5e0, 8) = indirect((ram, 0xcdc5e0, 8), (const, 0x1e2, 4)) | (ram, 0xcdc5e0, 8) | (ram, 0xcdc5e0, 8), (const, 0x1e2, 4) | inferred |
| 452 | 0x67aad8 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1d5, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1d5, 4) | inferred |
| 453 | 0x67aad8 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1d6, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1d6, 4) | inferred |
| 454 | 0x67aad8 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1e1, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1e1, 4) | inferred |
| 455 | 0x67aad8 | (ram, 0xcdc5e8, 8) = indirect((ram, 0xcdc5e8, 8), (const, 0x1e2, 4)) | (ram, 0xcdc5e8, 8) | (ram, 0xcdc5e8, 8), (const, 0x1e2, 4) | inferred |
| 456 | 0x67aad8 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1d5, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1d5, 4) | inferred |
| 457 | 0x67aad8 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1d6, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1d6, 4) | inferred |
| 458 | 0x67aad8 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1e1, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1e1, 4) | inferred |
| 459 | 0x67aad8 | (ram, 0xcdc5f0, 8) = indirect((ram, 0xcdc5f0, 8), (const, 0x1e2, 4)) | (ram, 0xcdc5f0, 8) | (ram, 0xcdc5f0, 8), (const, 0x1e2, 4) | inferred |
| 460 | 0x67aad8 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1d5, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1d5, 4) | inferred |
| 461 | 0x67aad8 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1d6, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1d6, 4) | inferred |
| 462 | 0x67aad8 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1e1, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1e1, 4) | inferred |
| 463 | 0x67aad8 | (ram, 0xcdc5f8, 8) = indirect((ram, 0xcdc5f8, 8), (const, 0x1e2, 4)) | (ram, 0xcdc5f8, 8) | (ram, 0xcdc5f8, 8), (const, 0x1e2, 4) | inferred |
| 464 | 0x67aad8 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1d5, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1d5, 4) | inferred |
| 465 | 0x67aad8 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1d6, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1d6, 4) | inferred |
| 466 | 0x67aad8 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1e1, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1e1, 4) | inferred |
| 467 | 0x67aad8 | (ram, 0xcdc600, 8) = indirect((ram, 0xcdc600, 8), (const, 0x1e2, 4)) | (ram, 0xcdc600, 8) | (ram, 0xcdc600, 8), (const, 0x1e2, 4) | inferred |
| 468 | 0x67aad8 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1d5, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1d5, 4) | inferred |
| 469 | 0x67aad8 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1d6, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1d6, 4) | inferred |
| 470 | 0x67aad8 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1e1, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1e1, 4) | inferred |
| 471 | 0x67aad8 | (ram, 0xcdc608, 8) = indirect((ram, 0xcdc608, 8), (const, 0x1e2, 4)) | (ram, 0xcdc608, 8) | (ram, 0xcdc608, 8), (const, 0x1e2, 4) | inferred |
| 472 | 0x67aad8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1d5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1d5, 4) | inferred |
| 473 | 0x67aad8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1d6, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1d6, 4) | inferred |
| 474 | 0x67aad8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1e1, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1e1, 4) | inferred |
| 475 | 0x67aad8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1e2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1e2, 4) | inferred |
| 476 | 0x67aad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d5, 4) | inferred |
| 477 | 0x67aad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d6, 4) | inferred |
| 478 | 0x67aad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e1, 4) | inferred |
| 479 | 0x67aad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e2, 4) | inferred |
| 480 | 0x67aad8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d5, 4) | inferred |
| 481 | 0x67aad8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d6, 4) | inferred |
| 482 | 0x67aad8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e1, 4) | inferred |
| 483 | 0x67aad8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e2, 4) | inferred |
| 484 | 0x67aad8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d5, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d5, 4) | inferred |
| 485 | 0x67aad8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d6, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d6, 4) | inferred |
| 486 | 0x67aad8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1e1, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1e1, 4) | inferred |
| 487 | 0x67aad8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1e2, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1e2, 4) | inferred |
| 488 | 0x67aad8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1d5, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1d5, 4) | inferred |
| 489 | 0x67aad8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1d6, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1d6, 4) | inferred |
| 490 | 0x67aad8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1e1, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1e1, 4) | inferred |
| 491 | 0x67aad8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1e2, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1e2, 4) | inferred |
| 492 | 0x67aad8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1d5, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1d5, 4) | inferred |
| 493 | 0x67aad8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1d6, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1d6, 4) | inferred |
| 494 | 0x67aad8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1e1, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1e1, 4) | inferred |
| 495 | 0x67aad8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1e2, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1e2, 4) | inferred |
| 496 | 0x67aad8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1d5, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1d5, 4) | inferred |
| 497 | 0x67aad8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1d6, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1d6, 4) | inferred |
| 498 | 0x67aad8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1e1, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1e1, 4) | inferred |
| 499 | 0x67aad8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1e2, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1e2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67a9f8\n0x67aa20"]
    BB1["Block 1\n0x67aa24\n0x67ab84"]
    BB2["Block 2\n0x67ab88\n0x67ab94"]
    BB3["Block 3\n0x67ab98\n0x67aba4"]
    BB4["Block 4\n0x67aba8\n0x67abf0"]
    BB5["Block 5\n0x67abf4\n0x67ac08"]
    BB6["Block 6\n0x67ac0c\n0x67ac54"]
    BB7["Block 7\n0x67ac58\n0x67ac68"]
    BB8["Block 8\n0x67ac6c\n0x67ac80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a9f8 | 0x67aa20 | 0 | 2 |
| 1 | 0x67aa24 | 0x67ab84 | 1 | 1 |
| 2 | 0x67ab88 | 0x67ab94 | 2 | 2 |
| 3 | 0x67ab98 | 0x67aba4 | 1 | 2 |
| 4 | 0x67aba8 | 0x67abf0 | 1 | 1 |
| 5 | 0x67abf4 | 0x67ac08 | 2 | 2 |
| 6 | 0x67ac0c | 0x67ac54 | 1 | 1 |
| 7 | 0x67ac58 | 0x67ac68 | 2 | 1 |
| 8 | 0x67ac6c | 0x67ac80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67a9f8\n0x67aa23"]
    BB1["Block 1\n0x67aa24\n0x67ab87"]
    BB2["Block 2\n0x67ab88\n0x67ab97"]
    BB3["Block 3\n0x67ab98\n0x67aba7"]
    BB4["Block 4\n0x67aba8\n0x67abf3"]
    BB5["Block 5\n0x67abf4\n0x67ac0b"]
    BB6["Block 6\n0x67ac0c\n0x67ac57"]
    BB7["Block 7\n0x67ac58\n0x67ac6b"]
    BB8["Block 8\n0x67ac6c\n0x67ac83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67a9f8 | 0x67aa23 | 11 |
| 1 | 0x67aa24 | 0x67ab87 | 89 |
| 2 | 0x67ab88 | 0x67ab97 | 4 |
| 3 | 0x67ab98 | 0x67aba7 | 4 |
| 4 | 0x67aba8 | 0x67abf3 | 19 |
| 5 | 0x67abf4 | 0x67ac0b | 6 |
| 6 | 0x67ac0c | 0x67ac57 | 19 |
| 7 | 0x67ac58 | 0x67ac6b | 5 |
| 8 | 0x67ac6c | 0x67ac83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67ac84, 8) |
| call_arg | callee: (ram, 0x679548, 8) |
| call_arg | callee: (ram, 0x67aedc, 8) |
| call_arg | callee: (ram, 0x67b104, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| global_write | addr: (unique, 0x100002ef, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x100002df, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    SavePedPool_callee["SavePedPool"]
    Save -->|"call"| SavePedPool_callee
    SaveVehiclePool_callee["SaveVehiclePool"]
    Save -->|"call"| SaveVehiclePool_callee
    SavePedTasks_callee["SavePedTasks"]
    Save -->|"call"| SavePedTasks_callee
    Save_callee["Save"]
    Save -->|"call"| Save_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
    Save_callee["Save"]
    Save -->|"call"| Save_callee
    Save_callee["Save"]
    Save -->|"call"| Save_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    SaveObjectPool_callee["SaveObjectPool"]
    Save -->|"call"| SaveObjectPool_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    SaveAfter_callee["SaveAfter"]
    Save -->|"call"| SaveAfter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x32a790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SavePedPool` | `CPools` | `0x67ac84` | `0x67aa0c` | No | No |  |
| `SaveVehiclePool` | `CPools` | `0x679548` | `0x67aa10` | No | No |  |
| `SavePedTasks` | `CPools` | `0x67aedc` | `0x67aa24` | No | No |  |
| `Save` | `CPedGroups` | `0x67b104` | `0x67aa28` | No | No |  |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67aa38` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67aa40` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67aa64` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67aa6c` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67aa7c` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67aa90` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x67aaa0` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67aaac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67aab4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67aabc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67aae0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67aae8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67aaf0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x67ab00` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ab0c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ab14` | No | Yes | free |
| `Save` | `CPedScriptedTaskRecord` | `0x67b57c` | `0x67ab18` | No | No |  |
| `Save` | `CAudioEngine` | `0x67b868` | `0x67ab1c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ab24` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ab40` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ab48` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ab58` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ab60` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ab7c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ab84` | No | Yes | free |
| `SaveObjectPool` | `CPools` | `0x67a35c` | `0x67ab88` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67abd4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67abe4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67abec` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ac00` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ac38` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ac48` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ac50` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ac64` | No | Yes | _SaveDataToWorkBuffer |
| `SaveAfter` | `CTheScripts` | `0x67badc` | `0x67ac68` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946478` | — | — | DATA | No | Yes |
| `0x32a79c` | CPools::Save | CPools | COMPUTED_CALL | Yes | Yes |
| `0x87c080` | — | — | INDIRECTION | No | Yes |
| `0x8df448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPools::Save | CPools | WRITE | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

