_Part 1 of 2_ | [Next part](CTheScripts_Load_0x67e500_2.md)

---

# Function: `Load`

> **Qualified Name:** `CTheScripts::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67e500` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 677 |
| **Body Range** | `0x67e500` .. `0x67ef93` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2776
DWARF DIE: cf1715
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67e500
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Init @ 0x323e20 | CTheScripts
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ReplaceWithNewModel @ 0x320320 | CBuilding
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: ScriptAttachAnimGroupToCharModel @ 0x326700 | CTheScripts
 * CALLEE: StartNewStreamedScript @ 0x326f50 | CStreamedScripts
 * CALLEE: StartNewScript @ 0x319f70 | CTheScripts
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: Load @ 0x67d6d0 | CScriptResourceManager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: int | int
 * TYPE: ushort[2] | ushort[2
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
 */

/* savegame_overlay.cpp:2776
   DWARF DIE: cf1715
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::Load(void)

{
  bool bVar1;
  CRunningScript *pCVar2;
  CRunningScript *pCVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  StorageType *pauVar7;
  CRunningScript *pCVar8;
  long lVar9;
  CEntity *pEntity;
  uint uVar10;
  UInt8 *pUVar11;
  int local_190;
  ushort local_18c [2];
  uint local_188;
  undefined1[4] auStack_184 [4];
  undefined1[4] auStack_180 [4];
  undefined1[4] auStack_17c [4];
  int local_178;
  int local_174;
  uint local_170;
  int local_16c;
  undefined1[8] auStack_168 [8];
  ulonglong local_160;
  undefined1[200] auStack_130 [200];
  long local_68;
  
                    /* Unresolved local var: Int32 NumberOfBytesForGlobalVariables@[???]
                       Unresolved local var: Int32 ScriptSpaceIndex@[???]
                       Unresolved local var: Int32 BytesToLoad@[???]
                       Unresolved local var: Int32 nBit@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: UInt32 EntType@[???]
                       Unresolved local var: UInt32 BuildingIndex@[???]
                       Unresolved local var: UInt32 EntityIndex@[???]
                       Unresolved local var: Int32 TempInt32@[???]
                       Unresolved local var: Int16 TempInt16@[???]
                       Unresolved local var: Int32 NumberOfActiveScripts@[???]
                       Unresolved local var: CRunningScript * pCurrActiveScript@[???]
                       Unresolved local var: bool LoadMissionArea@[???]
                       Unresolved local var: UInt16 ScriptIndex@[???]
                       Unresolved local var: CRunningScript * pNewScript@[???]
                       Unresolved local var: UInt32 StackPointer@[???]
                       Unresolved local var: UInt32 loop2@[???]
                       Unresolved local var: CRunningScript * pTempNext@[???]
                       Unresolved local var: CRunningScript * pTempPrevious@[???]
                       Unresolved local var: uint8[8] TempBuffer@[???]
                       Unresolved local var: Int32 * pGlobalVar@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  Init();
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_16c,4);
  pUVar11 = ScriptSpace;
  if (65000 < local_16c) {
    pUVar11 = ScriptSpace;
    iVar6 = local_16c;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(pUVar11,65000);
      local_16c = iVar6 + -65000;
      pUVar11 = pUVar11 + 65000;
      bVar1 = 130000 < iVar6;
      iVar6 = local_16c;
    } while (bVar1);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(pUVar11,local_16c);
  if ((ScriptSpace._1556_4_ & 0x100002) != 0) {
    ScriptSpace._1556_4_ = ScriptSpace._1556_4_ & (ScriptSpace._1556_4_ & 0x100000 ^ 0xfffffffd);
  }
  ScriptSpace[0x3820] = '\0';
  ScriptSpace[0x3821] = '\0';
  ScriptSpace[0x3822] = '\0';
  ScriptSpace[0x3823] = '\0';
  lVar9 = 0;
  do {
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<script_brain_struct>(script_brain_struct * pData,
                       int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)&ScriptsForBrains.ScriptBrainArray[0].StreamedScriptIndex + lVar9),
               0x14);
    lVar9 = lVar9 + 0x14;
  } while (lVar9 != 0x578);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&OnAMissionFlag,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&LastMissionPassedTime,4);
  lVar9 = 0;
  do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_178,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)&BuildingSwapArray[0].NewModelIndex + lVar9),4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)&BuildingSwapArray[0].OldModelIndex + lVar9),4);
    if (local_174 == 2) {
      local_178 = local_178 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if ((char)CPools::ms_pBuildingPool->m_aFlags[local_178] < '\0') {
        pauVar7 = (StorageType *)0x0;
      }
      else {
        pauVar7 = CPools::ms_pBuildingPool->m_aStorage + local_178;
      }
      *(StorageType **)((long)&BuildingSwapArray[0].pBuilding + lVar9) = pauVar7;
      pEntity = *(CEntity **)((long)&BuildingSwapArray[0].pBuilding + lVar9);
    }
    else if (local_174 == 1) {
      local_178 = local_178 + -1;
      pEntity = *(CEntity **)((long)&BuildingSwapArray[0].pBuilding + lVar9);
    }
    else {
      if (local_174 == 0) {
        *(undefined8 *)((long)&BuildingSwapArray[0].pBuilding + lVar9) = 0;
      }
      pEntity = *(CEntity **)((long)&BuildingSwapArray[0].pBuilding + lVar9);
    }
    if (pEntity != (CEntity *)0x0) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CBuilding * pBuilding@[???] */
      CWorld::Remove(pEntity);
      CBuilding::ReplaceWithNewModel
                ((CBuilding *)pEntity,*(int32 *)((long)&BuildingSwapArray[0].NewModelIndex + lVar9))
      ;
      CWorld::Add(pEntity);
    }
    lVar9 = lVar9 + 0x10;
  } while (lVar9 != 400);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_174,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_17c,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 1,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 2,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 3,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 4,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 5,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 6,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 7,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 8,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 9,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 10,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0xb,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0xc,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0xd,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0xe,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0xf,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0x10,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0x11,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0x12,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(VehicleModelsBlockedByScript + 0x13,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<connect_lods_objects>(connect_lods_objects * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 1,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 2,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 3,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 4,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 5,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 6,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 7,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 8,8);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptConnectLodsObjects + 9,8);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<anim_group_attached_to_char>(anim_group_attached_to_char
                       * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups,0x14);
  if (ScriptAttachedAnimGroups[0].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[0].CharModelIndex,ScriptAttachedAnimGroups[0].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 1,0x14);
  if (ScriptAttachedAnimGroups[1].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[1].CharModelIndex,ScriptAttachedAnimGroups[1].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 2,0x14);
  if (ScriptAttachedAnimGroups[2].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[2].CharModelIndex,ScriptAttachedAnimGroups[2].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 3,0x14);
  if (ScriptAttachedAnimGroups[3].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[3].CharModelIndex,ScriptAttachedAnimGroups[3].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 4,0x14);
  if (ScriptAttachedAnimGroups[4].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[4].CharModelIndex,ScriptAttachedAnimGroups[4].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 5,0x14);
  if (ScriptAttachedAnimGroups[5].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[5].CharModelIndex,ScriptAttachedAnimGroups[5].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 6,0x14);
  if (ScriptAttachedAnimGroups[6].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[6].CharModelIndex,ScriptAttachedAnimGroups[6].AnimGroupName)
    ;
  }
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptAttachedAnimGroups + 7,0x14);
  if (ScriptAttachedAnimGroups[7].CharModelIndex != -1) {
    ScriptAttachAnimGroupToCharModel
              (ScriptAttachedAnimGroups[7].CharModelIndex,ScriptAttachedAnimGroups[7].AnimGroupName)
    ;
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bUsingAMultiScriptFile,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bPlayerHasMetDebbieHarry,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_184,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_184,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_180,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_180,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_184,4);
  local_170 = 0;
  if (pActiveScripts != (CRunningScript *)0x0) {
    local_170 = 0;
    pCVar8 = pActiveScripts;
    do {
      pCVar8 = pCVar8->pNext;
      local_170 = local_170 + 1;
    } while (pCVar8 != (CRunningScript *)0x0);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_170,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_168,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&SaveGameStateType,4);
  IsMissionSave = false;
  IsMissionLoad = false;
  if (local_170 == 0) {
    bVar1 = false;
  }
  else {
    uVar10 = 0;
    bVar1 = false;
    do {
                    /* Begin: lexical_block_28 - Disjoint
                       Unresolved local var: int StreamedScriptIndex@[???]
                       Unresolved local var: CRunningScriptSerialize pNewScriptSerialize@[???]
                       Unresolved local var: bool SkipStackPointer@[???]
                       Unresolved local var: bool SetToBaseAddress@[???]
                       Unresolved local var: UInt8 * baseStackSpace@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_18c,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      local_190 = -1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_190,4);
      if ((short)local_18c[0] < 0) {
        local_18c[0] = local_18c[0] & 0x7fff;
        if (SaveGameStateType == eStartmissionSave) {
          skipMissionStartCount = 10;
LAB_0067ed00:
          bAlreadyRunningAMissionScript = '\x01';
        }
        else if (SaveGameStateType == eCheckpointSave) {
          bVar1 = true;
          IsMissionSave = true;
          goto LAB_0067ed00;
        }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
        pUVar11 = ScriptSpace + 270000;
        CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptSpace + 270000,0x86c4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptSpace + 0x4a574,0x86c4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(LocalVariablesForCurrentMission,0x1000);
LAB_0067ed4c:
        pCVar8 = StartNewScript(pUVar11,local_18c[0]);
      }
      else {
        if (local_190 < 0) {
          pUVar11 = (UInt8 *)0x0;
          goto LAB_0067ed4c;
        }
        pCVar8 = CStreamedScripts::StartNewStreamedScript(&StreamedScripts,local_190);
      }
      pCVar2 = pCVar8->pNext;
      pCVar3 = pCVar8->pPrevious;
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CRunningScriptSerialize>(CRunningScriptSerialize *
                       pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_168,0x100);
                    /* Begin: inline void CopyFromSerializedScript(CRunningScript * pNewScript,
                       CRunningScriptSerialize * pNewScriptSerialize) */
      *(undefined8 *)pCVar8->ScriptName = local_160;
      memcpy(&pCVar8->StackDepth,auStack_130,200);
      if (pCVar8->IsThisAMissionScript != '\0') {
                    /* Begin: lexical_block_28_7 - Disjoint
                       Unresolved local var: bool DoMissionRetry@[???] */
        pCVar8->BaseAddressOfThisScript = ScriptSpace + 270000;
        missionScript = pCVar8;
        strncpy(CurrentScriptName,(char *)pCVar8->ScriptName,8);
        bVar1 = true;
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
      pCVar8->pNext = pCVar2;
      pCVar8->pPrevious = pCVar3;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
      pCVar8->PCPointer = ScriptSpace + local_188;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[0] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[1] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[2] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[3] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[4] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[5] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[6] = pUVar11;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_188,4);
      uVar10 = uVar10 + 1;
      pUVar11 = (UInt8 *)0x0;
      if (local_188 != 0) {
        pUVar11 = ScriptSpace + local_188;
      }
      pCVar8->PCStack[7] = pUVar11;
    } while (uVar10 < local_170);
  }
  CScriptResourceManager::Load(&ScriptResourceManager);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  bVar5 = CGenericGameStorage::_LoadDataFromWorkBuffer(&IsOddJob,4);
  if (IsOddJob != 0) {
    if (IsOddJob == 1) {
      IsMissionSave = true;
    }
    IsMissionLoad = true;
  }
  anytimeMissionScript[0] = '\0';
  if (bVar1) {
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(anytimeMissionScript,8);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    bVar5 = CGenericGameStorage::_LoadDataFromWorkBuffer(&missionReplaySetting,4);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67e520` | **CALLOTHER** | `(unique, 0x100004b6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67e528` | **INT_ADD** | `(unique, 0x10001031, 8)` | `(unique, 0x100004b6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67e528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67e528` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001031, 8)` | Type cast without changing bit representation |
| 4 | `0x67e530` | **CALL** | `` | `(ram, 0x323e20, 8)` | Direct function call |
| 5 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67e530` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67e530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67e530` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67e530` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67e530` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67e530` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67e530` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67e530` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67e530` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67e530` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67e530` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67e530` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67e530` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67e530` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67e530` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67e530` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67e530` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67e530` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67e530` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67e530` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67e530` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67e530` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67e530` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67e534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x67e53c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67e53c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67e53c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67e53c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67e53c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67e53c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67e53c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67e53c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67e53c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67e53c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67e53c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67e53c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67e53c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67e53c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67e53c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67e53c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67e53c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67e53c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67e53c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67e53c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67e53c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67e53c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67e53c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67e53c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67e548` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x67e554` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfde8, 4), (stack, 0xfffffffffffffe94, 4)` | Signed integer less-than (<) |
| 67 | `0x67e554` | **CBRANCH** | `` | `(ram, 0x67e594, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x67e55c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x67e56c` | **COPY** | `(unique, 0x10001020, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 70 | `0x67e570` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x67e570` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10001020, 4), (unique, 0x10001024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x67e570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x67e570` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x67e570` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67e57c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0xfde8, 4)` | Direct function call |
| 101 | `0x67e57c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67e57c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67e57c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67e57c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67e57c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67e57c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67e57c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67e57c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67e57c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67e57c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67e57c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67e57c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67e57c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67e57c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67e57c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67e57c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67e57c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67e57c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67e57c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67e57c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67e57c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67e57c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67e57c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67e57c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67e57c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67e57c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67e57c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67e57c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67e580` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0xffff0218, 4)` | Integer addition |
| 130 | `0x67e588` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0xfde8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x67e58c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1fbd0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 132 | `0x67e58c` | **CBRANCH** | `` | `(ram, 0x67e570, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x67e58c` | **COPY** | `(unique, 0x10001024, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 134 | `0x67e598` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x67e598` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x67e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x67e598` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x67e598` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x67e59c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4098, 8), (register, 0x4008, 4)` | Direct function call |
| 165 | `0x67e59c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67e59c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67e59c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67e59c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67e59c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67e59c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67e59c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67e59c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67e59c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67e59c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67e59c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67e59c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67e59c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67e59c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67e59c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67e59c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67e59c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67e59c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67e59c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67e59c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67e59c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67e59c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67e59c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67e59c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67e59c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67e59c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67e59c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67e59c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67e5ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0xaa264c, 4), (const, 0x100002, 4)` | Bitwise AND |
| 194 | `0x67e5b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x67e5b0` | **CBRANCH** | `` | `(ram, 0x67e5c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x67e5b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xaa264c, 4), (const, 0x100000, 4)` | Bitwise AND |
| 197 | `0x67e5b8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0xfffffffd, 4)` | Bitwise exclusive OR |
| 198 | `0x67e5bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0xaa264c, 4), (unique, 0x3f800, 4)` | Bitwise AND |
| 199 | `0x67e5c4` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x67e5c4` | **PIECE** | `(ram, 0xaa585a, 2)` | `(ram, 0xaa585b, 1), (ram, 0xaa585a, 1)` | Concatenate two values into a larger one |
| 201 | `0x67e5c4` | **PIECE** | `(ram, 0xaa5859, 3)` | `(ram, 0xaa585a, 2), (ram, 0xaa5859, 1)` | Concatenate two values into a larger one |
| 202 | `0x67e5c4` | **PIECE** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5859, 3), (ram, 0xaa5858, 1)` | Concatenate two values into a larger one |
| 203 | `0x67e5c4` | **COPY** | `(ram, 0xaa5858, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x67e5c4` | **COPY** | `(ram, 0xaa5859, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x67e5c4` | **COPY** | `(ram, 0xaa585a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x67e5c4` | **COPY** | `(ram, 0xaa585b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x67e5d0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x67e5d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x67e5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x67e5d4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x67e5d4` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x67e5d4` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x67e5d4` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x67e5d4` | **INT_ADD** | `(unique, 0x10001041, 8)` | `(unique, 0x10001039, 8), (register, 0x4098, 8)` | Integer addition |
| 241 | `0x67e5d4` | **CAST** | `(unique, 0x10001039, 8)` | `(unique, 0x10000ee5, 8)` | Type cast without changing bit representation |
| 242 | `0x67e5d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001041, 8)` | Type cast without changing bit representation |
| 243 | `0x67e5dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x14, 4)` | Direct function call |
| 244 | `0x67e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x67e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67e5dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67e5dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67e5dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67e5dc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67e5dc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67e5dc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67e5dc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67e5dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67e5dc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67e5dc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67e5dc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67e5dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67e5dc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67e5dc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67e5dc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67e5e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Integer addition |
| 273 | `0x67e5e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x578, 8)` | Integer inequality comparison (!=) |
| 274 | `0x67e5e8` | **CBRANCH** | `` | `(ram, 0x67e5d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x67e5f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100005fd, 8), (const, 0x4, 4)` | Direct function call |
| 276 | `0x67e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67e5f8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67e5f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67e5f8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67e5f8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67e5f8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67e5f8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67e5f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67e5f8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67e5f8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67e5f8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67e5f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x67e5f8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67e5f8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67e5f8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67e5f8` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(const, 0x0, 8), (const, 0xaf83f8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x67e608` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000605, 8), (const, 0x4, 4)` | Direct function call |
| 306 | `0x67e608` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67e608` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67e608` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67e608` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67e608` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67e608` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67e608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67e608` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67e608` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67e608` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67e608` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67e608` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67e608` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67e608` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67e608` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67e608` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67e608` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67e608` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67e608` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67e608` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67e608` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67e608` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67e608` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67e608` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67e608` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67e608` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67e608` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67e608` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67e608` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(const, 0x0, 8), (const, 0xaf83fc, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x67e61c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 336 | `0x67e624` | **BRANCH** | `` | `(ram, 0x67e684, 1)` | Unconditional jump to target address |
| 337 | `0x67e62c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xffffffff, 4)` | Integer addition |
| 338 | `0x67e634` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 339 | `0x67e634` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x67e634` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x67e634` | **INT_ADD** | `(unique, 0x100010b2, 8)` | `(unique, 0x100010aa, 8), (register, 0x40a0, 8)` | Integer addition |
| 342 | `0x67e634` | **CAST** | `(unique, 0x100010aa, 8)` | `(unique, 0x10000975, 8)` | Type cast without changing bit representation |
| 343 | `0x67e634` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100010b2, 8)` | Type cast without changing bit representation |
| 344 | `0x67e638` | **INT_NOTEQUAL** | `(unique, 0x10000f41, 1)` | `(unique, 0x10000f39, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x67e638` | **CBRANCH** | `` | `(ram, 0x67e6dc, 1), (unique, 0x10000f41, 1)` | Conditional branch based on boolean condition |
| 346 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f35, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f39, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f42, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f46, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f4e, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f52, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f56, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f5a, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f5e, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f62, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f66, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f6a, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f6e, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f72, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f76, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f77, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f7f, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f83, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f84, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f85, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f86, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f8e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x67e638` | **MULTIEQUAL** | `(unique, 0x10000f8f, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x67e648` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xffffffff, 4)` | Integer addition |
| 370 | `0x67e650` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x67e650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x67e654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 373 | `0x67e654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 374 | `0x67e658` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x67e658` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 376 | `0x67e65c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001069, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 377 | `0x67e65c` | **CBRANCH** | `` | `(ram, 0x67e670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x67e65c` | **CAST** | `(unique, 0x10001069, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 379 | `0x67e660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098d, 8)` | Load value from memory address |
| 380 | `0x67e660` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x67e668` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x67e66c` | **BRANCH** | `` | `(ram, 0x67e674, 1)` | Unconditional jump to target address |
| 383 | `0x67e670` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 384 | `0x67e674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 385 | `0x67e674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x67e674` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x67e674` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x67e674` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67e674` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67e674` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x67e674` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x67e674` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67e674` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67e674` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67e674` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67e674` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67e674` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x67e674` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67e674` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67e674` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67e674` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67e674` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67e674` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67e674` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67e674` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67e674` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67e674` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x67e674` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x67e674` | **INT_ADD** | `(unique, 0x10001072, 8)` | `(unique, 0x1000106a, 8), (register, 0x40a0, 8)` | Integer addition |
| 410 | `0x67e674` | **CAST** | `(unique, 0x1000106a, 8)` | `(unique, 0x10000995, 8)` | Type cast without changing bit representation |
| 411 | `0x67e674` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001072, 8)` | Type cast without changing bit representation |
| 412 | `0x67e678` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 413 | `0x67e678` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x67e678` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x67e678` | **INT_ADD** | `(unique, 0x10001082, 8)` | `(unique, 0x1000107a, 8), (register, 0x40a0, 8)` | Integer addition |
| 416 | `0x67e678` | **CAST** | `(unique, 0x1000107a, 8)` | `(unique, 0x100009a5, 8)` | Type cast without changing bit representation |
| 417 | `0x67e678` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001082, 8)` | Type cast without changing bit representation |
| 418 | `0x67e684` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x67e684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x67e684` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x67e684` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x67e684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x67e68c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 449 | `0x67e68c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67e68c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67e68c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67e68c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67e68c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67e68c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67e68c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67e68c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67e68c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67e68c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67e68c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67e68c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67e68c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67e68c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67e68c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67e68c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67e68c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67e68c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67e68c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67e68c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67e68c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67e68c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67e68c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67e68c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67e68c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67e68c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67e68c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67e68c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67e690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x67e698` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 479 | `0x67e698` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67e698` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67e698` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67e698` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67e698` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67e698` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67e698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67e698` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67e698` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67e698` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67e698` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67e698` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67e698` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x67e698` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x67e698` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x67e698` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x67e698` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x67e698` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x67e698` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x67e698` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x67e698` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x67e698` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x67e698` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x67e698` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x67e698` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x67e698` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x67e698` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x67e698` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67e6a0` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x67e6a0` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000635, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x67e6a0` | **INT_ADD** | `(unique, 0x10001051, 8)` | `(unique, 0x10001049, 8), (register, 0x40a0, 8)` | Integer addition |
| 510 | `0x67e6a0` | **CAST** | `(unique, 0x10001049, 8)` | `(unique, 0x10000e45, 8)` | Type cast without changing bit representation |
| 511 | `0x67e6a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001051, 8)` | Type cast without changing bit representation |
| 512 | `0x67e6a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 513 | `0x67e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x67e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67e6a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67e6a8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x67e6a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67e6a8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67e6a8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x67e6a8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x67e6a8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x67e6a8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x67e6a8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x67e6a8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x67e6a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x67e6a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x67e6a8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x67e6a8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x67e6a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67e6ac` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x67e6ac` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000655, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x67e6ac` | **INT_ADD** | `(unique, 0x10001061, 8)` | `(unique, 0x10001059, 8), (register, 0x40a0, 8)` | Integer addition |
| 544 | `0x67e6ac` | **CAST** | `(unique, 0x10001059, 8)` | `(unique, 0x10000e5d, 8)` | Type cast without changing bit representation |
| 545 | `0x67e6ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001061, 8)` | Type cast without changing bit representation |
| 546 | `0x67e6b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 547 | `0x67e6b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67e6b4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67e6b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67e6b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67e6b4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67e6b4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67e6b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67e6b4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67e6b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67e6b4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67e6b4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67e6b4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67e6b4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67e6b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67e6b4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67e6b4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67e6b4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67e6b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67e6b4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67e6b4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67e6b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67e6bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 576 | `0x67e6c0` | **CBRANCH** | `` | `(ram, 0x67e640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 577 | `0x67e6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 578 | `0x67e6c8` | **CBRANCH** | `` | `(ram, 0x67e628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 579 | `0x67e6cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 580 | `0x67e6cc` | **CBRANCH** | `` | `(ram, 0x67e6d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 581 | `0x67e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 582 | `0x67e6d0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x67e6d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67e6d0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x67e6d0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x67e6d0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67e6d0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67e6d0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67e6d0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x67e6d0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x67e6d0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x67e6d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x67e6d0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67e6d0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x67e6d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x67e6d0` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x67e6d0` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x67e6d0` | **INT_ADD** | `(unique, 0x10001092, 8)` | `(unique, 0x1000108a, 8), (register, 0x40a0, 8)` | Integer addition |
| 606 | `0x67e6d0` | **CAST** | `(unique, 0x1000108a, 8)` | `(unique, 0x100009d5, 8)` | Type cast without changing bit representation |
| 607 | `0x67e6d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001092, 8)` | Type cast without changing bit representation |
| 608 | `0x67e6d4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 609 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x67e6d4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x67e6d4` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x67e6d4` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x67e6d4` | **INT_ADD** | `(unique, 0x100010a2, 8)` | `(unique, 0x1000109a, 8), (register, 0x40a0, 8)` | Integer addition |
| 633 | `0x67e6d4` | **CAST** | `(unique, 0x1000109a, 8)` | `(unique, 0x100009e5, 8)` | Type cast without changing bit representation |
| 634 | `0x67e6d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100010a2, 8)` | Type cast without changing bit representation |
| 635 | `0x67e6e0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000f39, 8)` | Direct function call |
| 636 | `0x67e6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x67e6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x67e6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x67e6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000f35, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x67e6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67e6e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x67e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x67e6e0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(unique, 0x10000f42, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x67e6e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000f46, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x67e6e0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(unique, 0x10000f4e, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67e6e0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(unique, 0x10000f52, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(unique, 0x10000f56, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(unique, 0x10000f5a, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(unique, 0x10000f5e, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(unique, 0x10000f62, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(unique, 0x10000f66, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(unique, 0x10000f6a, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(unique, 0x10000f6e, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67e6e0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(unique, 0x10000f72, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67e6e0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(unique, 0x10000f76, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67e6e0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(unique, 0x10000f77, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67e6e0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(unique, 0x10000f7f, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67e6e0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(unique, 0x10000f83, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67e6e0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(unique, 0x10000f84, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67e6e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000f85, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67e6e0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(unique, 0x10000f86, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67e6e0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(unique, 0x10000f8e, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67e6e0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(unique, 0x10000f8f, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67e6e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 665 | `0x67e6e4` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x67e6e4` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000645, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x67e6e4` | **INT_ADD** | `(unique, 0x100010c2, 8)` | `(unique, 0x100010ba, 8), (register, 0x40a0, 8)` | Integer addition |
| 668 | `0x67e6e4` | **CAST** | `(unique, 0x100010ba, 8)` | `(unique, 0x10000e75, 8)` | Type cast without changing bit representation |
| 669 | `0x67e6e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010c2, 8)` | Type cast without changing bit representation |
| 670 | `0x67e6ec` | **CALL** | `` | `(ram, 0x320320, 8), (unique, 0x100010ca, 8), (unique, 0x48f00, 4)` | Direct function call |
| 671 | `0x67e6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x67e6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67e6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67e6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67e6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67e6ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67e6ec` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67e6ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67e6ec` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67e6ec` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67e6ec` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67e6ec` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67e6ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67e6ec` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67e6ec` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67e6ec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67e6ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67e6ec` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67e6ec` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67e6ec` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67e6ec` | **CAST** | `(unique, 0x100010ca, 8)` | `(unique, 0x10000f39, 8)` | Type cast without changing bit representation |
| 700 | `0x67e6f4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000f39, 8)` | Direct function call |
| 701 | `0x67e6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67e6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x67e6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67e6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67e6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67e6f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x67e6f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67e6f4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67e6f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67e6f4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67e6f4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67e6f4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x67e6f4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x67e6f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x67e6f4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x67e6f4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x67e6f4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x67e6f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x67e6f4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x67e6f4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x67e6f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67e6f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 730 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000f35, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x67e6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(unique, 0x10000f42, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000f46, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(unique, 0x10000f4e, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(unique, 0x10000f52, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(unique, 0x10000f56, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(unique, 0x10000f5a, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(unique, 0x10000f5e, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(unique, 0x10000f62, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(unique, 0x10000f66, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(unique, 0x10000f6a, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(unique, 0x10000f6e, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(unique, 0x10000f72, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(unique, 0x10000f76, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(unique, 0x10000f77, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(unique, 0x10000f7f, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(unique, 0x10000f83, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(unique, 0x10000f84, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000f85, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(unique, 0x10000f86, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(unique, 0x10000f8e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x67e6f8` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(unique, 0x10000f8f, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x67e6fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x190, 8)` | Integer inequality comparison (!=) |
| 759 | `0x67e700` | **CBRANCH** | `` | `(ram, 0x67e684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 760 | `0x67e704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x67e70c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 762 | `0x67e70c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67e70c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67e70c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67e70c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67e70c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67e70c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67e70c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67e70c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67e70c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67e70c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67e70c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67e70c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67e70c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67e70c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67e70c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67e70c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67e70c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67e70c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67e70c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67e70c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67e70c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67e70c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67e70c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67e70c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67e70c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67e70c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x67e70c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x67e710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x67e718` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 791 | `0x67e718` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x67e718` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67e718` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67e718` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67e718` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67e718` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67e718` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67e718` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67e718` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67e718` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67e718` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67e718` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67e718` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67e718` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67e718` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67e718` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67e718` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67e718` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67e718` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67e718` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67e718` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67e718` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x67e718` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67e718` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67e718` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67e718` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67e718` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x67e71c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x67e724` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 820 | `0x67e724` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x67e724` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x67e724` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x67e724` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67e724` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67e724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67e724` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67e724` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67e724` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67e724` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67e724` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x67e724` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x67e724` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67e724` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x67e724` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67e724` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67e724` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67e724` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67e724` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x67e724` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67e724` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67e724` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67e724` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67e724` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67e724` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67e724` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67e724` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67e728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x67e730` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 849 | `0x67e730` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67e730` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67e730` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x67e730` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x67e730` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x67e730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x67e730` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67e730` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67e730` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x67e730` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x67e730` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x67e730` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x67e730` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x67e730` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x67e730` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x67e730` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x67e730` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x67e730` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x67e730` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x67e730` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x67e730` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x67e730` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x67e730` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x67e730` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x67e730` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x67e730` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x67e730` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x67e734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x67e73c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 878 | `0x67e73c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x67e73c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x67e73c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x67e73c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x67e73c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x67e73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x67e73c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x67e73c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x67e73c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x67e73c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x67e73c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x67e73c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x67e73c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x67e73c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x67e73c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x67e73c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x67e73c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67e73c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x67e73c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x67e73c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x67e73c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x67e73c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x67e73c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x67e73c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x67e73c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67e73c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67e73c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67e740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x67e748` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 907 | `0x67e748` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67e748` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67e748` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x67e748` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67e748` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x67e748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67e748` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x67e748` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x67e748` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x67e748` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67e748` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67e748` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x67e748` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67e748` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x67e748` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x67e748` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67e748` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67e748` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x67e748` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67e748` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x67e748` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x67e748` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x67e748` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x67e748` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67e748` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67e748` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67e748` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67e74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x67e754` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 936 | `0x67e754` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67e754` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x67e754` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x67e754` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x67e754` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x67e754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x67e754` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x67e754` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x67e754` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x67e754` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x67e754` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x67e754` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x67e754` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x67e754` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x67e754` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x67e754` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x67e754` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x67e754` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x67e754` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x67e754` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x67e754` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x67e754` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x67e754` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x67e754` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x67e754` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x67e754` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x67e754` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x67e758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x67e760` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 965 | `0x67e760` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67e760` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67e760` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67e760` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67e760` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67e760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67e760` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67e760` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67e760` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x67e760` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x67e760` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x67e760` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x67e760` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67e760` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67e760` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67e760` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67e760` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67e760` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x67e760` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67e760` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67e760` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67e760` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x67e760` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67e760` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x67e760` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x67e760` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x67e760` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67e764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x67e76c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 994 | `0x67e76c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x67e76c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x67e76c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x67e76c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x67e76c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x67e76c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x67e76c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x67e76c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x67e76c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x67e76c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x67e76c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x67e76c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x67e76c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x67e76c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x67e76c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x67e76c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x67e76c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x67e76c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x67e76c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x67e76c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x67e76c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x67e76c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x67e76c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x67e76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x67e76c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x67e76c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x67e76c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x67e770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x67e778` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1023 | `0x67e778` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x67e778` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x67e778` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x67e778` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x67e778` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x67e778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x67e778` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x67e778` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x67e778` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x67e778` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x67e778` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67e778` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67e778` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67e778` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67e778` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x67e778` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x67e778` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x67e778` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x67e778` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x67e778` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x67e778` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x67e778` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x67e778` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x67e778` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x67e778` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x67e778` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x67e778` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x67e77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x67e784` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1052 | `0x67e784` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x67e784` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x67e784` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x67e784` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x67e784` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x67e784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x67e784` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x67e784` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x67e784` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x67e784` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x67e784` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x67e784` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x67e784` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x67e784` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x67e784` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x67e784` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x67e784` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x67e784` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x67e784` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x67e784` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67e784` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x67e784` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67e784` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x67e784` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67e784` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x67e784` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x67e784` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x67e788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x67e790` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1081 | `0x67e790` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x67e790` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x67e790` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x67e790` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x67e790` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x67e790` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x67e790` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x67e790` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x67e790` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x67e790` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x67e790` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x67e790` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x67e790` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x67e790` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x67e790` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x67e790` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x67e790` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x67e790` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x67e790` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x67e790` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x67e790` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x67e790` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x67e790` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x67e790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x67e790` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x67e790` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x67e790` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x67e794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x67e79c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1110 | `0x67e79c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x67e79c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x67e79c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x67e79c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x67e79c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x67e79c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x67e79c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x67e79c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x67e79c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x67e79c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x67e79c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x67e79c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x67e79c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x67e79c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x67e79c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x67e79c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x67e79c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x67e79c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x67e79c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x67e79c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x67e79c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x67e79c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x67e79c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x67e79c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x67e79c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x67e79c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x67e79c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x67e7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x67e7a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1139 | `0x67e7a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x67e7a8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x67e7a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x67e7a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x67e7a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x67e7a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x67e7a8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x67e7a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x67e7a8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x67e7a8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x67e7a8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x67e7a8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x67e7a8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x67e7a8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x67e7a8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x67e7a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x67e7a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x67e7a8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x67e7a8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x67e7a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x67e7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x67e7b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1168 | `0x67e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x67e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x67e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x67e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x67e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x67e7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x67e7b4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x67e7b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x67e7b4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x67e7b4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x67e7b4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x67e7b4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x67e7b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x67e7b4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x67e7b4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x67e7b4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x67e7b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x67e7b4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x67e7b4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x67e7b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x67e7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x67e7c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1197 | `0x67e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x67e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x67e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x67e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x67e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x67e7c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x67e7c0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x67e7c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x67e7c0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x67e7c0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x67e7c0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x67e7c0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x67e7c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x67e7c0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x67e7c0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x67e7c0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x67e7c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x67e7c0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x67e7c0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x67e7c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x67e7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x67e7cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1226 | `0x67e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x67e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x67e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x67e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x67e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x67e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x67e7cc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x67e7cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x67e7cc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x67e7cc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x67e7cc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x67e7cc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x67e7cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x67e7cc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x67e7cc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x67e7cc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x67e7cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x67e7cc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x67e7cc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x67e7cc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x67e7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x67e7d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1255 | `0x67e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x67e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x67e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x67e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x67e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x67e7d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x67e7d8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x67e7d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x67e7d8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x67e7d8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x67e7d8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x67e7d8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x67e7d8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x67e7d8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x67e7d8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x67e7d8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x67e7d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x67e7d8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x67e7d8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x67e7d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x67e7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x67e7e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1284 | `0x67e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x67e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x67e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x67e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x67e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x67e7e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x67e7e4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x67e7e4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x67e7e4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x67e7e4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x67e7e4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x67e7e4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x67e7e4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x67e7e4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x67e7e4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x67e7e4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x67e7e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x67e7e4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x67e7e4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x67e7e4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x67e7e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x67e7f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1313 | `0x67e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x67e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x67e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x67e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x67e7f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x67e7f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x67e7f0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x67e7f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x67e7f0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x67e7f0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x67e7f0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x67e7f0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x67e7f0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x67e7f0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x67e7f0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x67e7f0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x67e7f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x67e7f0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x67e7f0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x67e7f0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x67e7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x67e7fc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1342 | `0x67e7fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x67e7fc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x67e7fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x67e7fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x67e7fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x67e7fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x67e7fc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x67e7fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x67e7fc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x67e7fc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x67e7fc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x67e7fc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x67e7fc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x67e7fc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x67e7fc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x67e7fc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x67e7fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x67e7fc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x67e7fc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x67e7fc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x67e800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x67e808` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1371 | `0x67e808` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x67e808` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x67e808` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x67e808` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x67e808` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x67e808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x67e808` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x67e808` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x67e808` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x67e808` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x67e808` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x67e808` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x67e808` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x67e808` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x67e808` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x67e808` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x67e808` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x67e808` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x67e808` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x67e808` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x67e808` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x67e808` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x67e808` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x67e808` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x67e808` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x67e808` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x67e808` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x67e80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x67e814` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1400 | `0x67e814` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x67e814` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x67e814` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x67e814` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x67e814` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x67e814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x67e814` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x67e814` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x67e814` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x67e814` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x67e814` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x67e814` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x67e814` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x67e814` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x67e814` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x67e814` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x67e814` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x67e814` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x67e814` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x67e814` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x67e814` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x67e814` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x67e814` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x67e814` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x67e814` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x67e814` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x67e814` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x67e818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x67e820` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1429 | `0x67e820` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x67e820` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x67e820` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x67e820` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x67e820` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x67e820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x67e820` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x67e820` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x67e820` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x67e820` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x67e820` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x67e820` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x67e820` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x67e820` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x67e820` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x67e820` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x67e820` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x67e820` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x67e820` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x67e820` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x67e820` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x67e820` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x67e820` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x67e820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x67e820` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x67e820` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x67e820` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x67e824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x67e82c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1458 | `0x67e82c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x67e82c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x67e82c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x67e82c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x67e82c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x67e82c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x67e82c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x67e82c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x67e82c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x67e82c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x67e82c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x67e82c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x67e82c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x67e82c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x67e82c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x67e82c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x67e82c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x67e82c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x67e82c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x67e82c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x67e82c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x67e82c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x67e82c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x67e82c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x67e82c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x67e82c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x67e82c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x67e830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x67e838` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1487 | `0x67e838` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x67e838` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x67e838` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x67e838` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x67e838` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x67e838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x67e838` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x67e838` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x67e838` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x67e838` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x67e838` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x67e838` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x67e838` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x67e838` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x67e838` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x67e838` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x67e838` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x67e838` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x67e838` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x67e838` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x67e838` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x67e838` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x67e838` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x67e838` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x67e838` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x67e838` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x67e838` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x67e83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x67e844` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1516 | `0x67e844` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x67e844` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x67e844` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x67e844` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x67e844` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x67e844` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x67e844` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x67e844` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x67e844` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x67e844` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x67e844` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x67e844` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x67e844` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x67e844` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x67e844` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x67e844` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x67e844` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x67e844` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x67e844` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x67e844` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x67e844` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x67e844` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x67e844` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x67e844` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x67e844` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x67e844` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x67e844` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x67e848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x67e850` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1545 | `0x67e850` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x67e850` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x67e850` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x67e850` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x67e850` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x67e850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x67e850` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x67e850` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x67e850` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x67e850` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x67e850` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x67e850` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x67e850` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x67e850` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x67e850` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x67e850` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x67e850` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x67e850` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x67e850` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x67e850` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x67e850` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x67e850` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x67e850` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x67e850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x67e850` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x67e850` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x67e850` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x67e854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x67e85c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1574 | `0x67e85c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x67e85c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x67e85c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x67e85c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x67e85c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x67e85c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x67e85c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x67e85c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x67e85c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x67e85c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x67e85c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x67e85c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x67e85c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x67e85c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x67e85c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x67e85c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x67e85c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x67e85c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x67e85c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x67e85c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x67e85c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x67e85c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x67e85c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x67e85c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x67e85c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x67e85c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x67e85c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x67e860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x67e868` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1603 | `0x67e868` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x67e868` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x67e868` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x67e868` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x67e868` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x67e868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x67e868` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x67e868` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x67e868` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x67e868` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x67e868` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x67e868` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x67e868` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x67e868` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x67e868` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x67e868` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x67e868` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x67e868` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x67e868` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x67e868` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x67e868` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x67e868` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x67e868` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x67e868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x67e868` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x67e868` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x67e868` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x67e86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x67e874` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1632 | `0x67e874` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x67e874` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x67e874` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x67e874` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x67e874` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x67e874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x67e874` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x67e874` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x67e874` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x67e874` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x67e874` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x67e874` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x67e874` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x67e874` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x67e874` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x67e874` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x67e874` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x67e874` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x67e874` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x67e874` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x67e874` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x67e874` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x67e874` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x67e874` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x67e874` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x67e874` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x67e874` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x67e878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x67e880` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1661 | `0x67e880` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x67e880` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x67e880` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x67e880` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x67e880` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x67e880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x67e880` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x67e880` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x67e880` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x67e880` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x67e880` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x67e880` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x67e880` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x67e880` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x67e880` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x67e880` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x67e880` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x67e880` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x67e880` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x67e880` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x67e880` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x67e880` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x67e880` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x67e880` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x67e880` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x67e880` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x67e880` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x67e884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x67e88c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1690 | `0x67e88c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x67e88c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x67e88c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x67e88c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x67e88c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x67e88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x67e88c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x67e88c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x67e88c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x67e88c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x67e88c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x67e88c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x67e88c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x67e88c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x67e88c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x67e88c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x67e88c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x67e88c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x67e88c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x67e88c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x67e88c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x67e88c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x67e88c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x67e88c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x67e88c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x67e88c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x67e88c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x67e890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x67e898` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1719 | `0x67e898` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x67e898` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x67e898` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x67e898` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x67e898` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x67e898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x67e898` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x67e898` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x67e898` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x67e898` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x67e898` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x67e898` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x67e898` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x67e898` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x67e898` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x67e898` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x67e898` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x67e898` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x67e898` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x67e898` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x67e898` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x67e898` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x67e898` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x67e898` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x67e898` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x67e898` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x67e898` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x67e89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x67e8a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1748 | `0x67e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x67e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x67e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x67e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x67e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x67e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x67e8a4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x67e8a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x67e8a4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x67e8a4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x67e8a4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x67e8a4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x67e8a4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x67e8a4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x67e8a4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x67e8a4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x67e8a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x67e8a4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x67e8a4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x67e8a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x67e8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x67e8b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1777 | `0x67e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x67e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x67e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x67e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x67e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x67e8b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x67e8b0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x67e8b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x67e8b0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x67e8b0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x67e8b0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x67e8b0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x67e8b0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x67e8b0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x67e8b0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x67e8b0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x67e8b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x67e8b0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x67e8b0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x67e8b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x67e8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x67e8bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1806 | `0x67e8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x67e8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x67e8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x67e8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x67e8bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x67e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x67e8bc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x67e8bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x67e8bc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x67e8bc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x67e8bc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x67e8bc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x67e8bc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x67e8bc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x67e8bc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x67e8bc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x67e8bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x67e8bc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x67e8bc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x67e8bc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x67e8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x67e8c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1835 | `0x67e8c8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x67e8c8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x67e8c8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x67e8c8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x67e8c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x67e8c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x67e8c8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x67e8c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x67e8c8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x67e8c8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x67e8c8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x67e8c8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x67e8c8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x67e8c8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x67e8c8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x67e8c8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x67e8c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x67e8c8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x67e8c8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x67e8c8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x67e8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x67e8d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1864 | `0x67e8d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x67e8d4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x67e8d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x67e8d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x67e8d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x67e8d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x67e8d4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x67e8d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x67e8d4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x67e8d4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x67e8d4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x67e8d4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x67e8d4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x67e8d4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x67e8d4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x67e8d4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x67e8d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x67e8d4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x67e8d4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x67e8d4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x67e8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x67e8e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1893 | `0x67e8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x67e8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x67e8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x67e8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x67e8e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x67e8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x67e8e0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x67e8e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x67e8e0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x67e8e0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x67e8e0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x67e8e0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x67e8e0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x67e8e0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x67e8e0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x67e8e0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x67e8e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x67e8e0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x67e8e0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x67e8e0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x67e8f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000665, 8), (const, 0x4, 4)` | Direct function call |
| 1921 | `0x67e8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x67e8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x67e8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x67e8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x67e8f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x67e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x67e8f4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x67e8f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x67e8f4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x67e8f4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x67e8f4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x67e8f4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x67e8f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x67e8f4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x67e8f4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x67e8f4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x67e8f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x67e8f4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x67e8f4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x67e8f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x67e8f4` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x67e900` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000675, 8), (const, 0x4, 4)` | Direct function call |
| 1950 | `0x67e900` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x67e900` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x67e900` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x67e900` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x67e900` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x67e900` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x67e900` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x67e900` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x67e900` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x67e900` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x67e900` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x67e900` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x67e900` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x67e900` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x67e900` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x67e900` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x67e900` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x67e900` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x67e900` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x67e900` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x67e900` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x67e900` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x67e900` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x67e900` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x67e900` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x67e900` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x67e900` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x67e900` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x67e900` | **PTRADD** | `(unique, 0x10000675, 8)` | `(unique, 0x1000066d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1979 | `0x67e90c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000685, 8), (const, 0x4, 4)` | Direct function call |
| 1980 | `0x67e90c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x67e90c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x67e90c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x67e90c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x67e90c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x67e90c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x67e90c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x67e90c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x67e90c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x67e90c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x67e90c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x67e90c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x67e90c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x67e90c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x67e90c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x67e90c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x67e90c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x67e90c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x67e90c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x67e90c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x67e90c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x67e90c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x67e90c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x67e90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x67e90c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x67e90c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x67e90c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x67e90c` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x67e90c` | **PTRADD** | `(unique, 0x10000685, 8)` | `(unique, 0x1000067d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2009 | `0x67e918` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000695, 8), (const, 0x4, 4)` | Direct function call |
| 2010 | `0x67e918` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x67e918` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x67e918` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x67e918` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x67e918` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x67e918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x67e918` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x67e918` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x67e918` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x67e918` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x67e918` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x67e918` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x67e918` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x67e918` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x67e918` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x67e918` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x67e918` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x67e918` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x67e918` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x67e918` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x67e918` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x67e918` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x67e918` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x67e918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x67e918` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x67e918` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x67e918` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x67e918` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x67e918` | **PTRADD** | `(unique, 0x10000695, 8)` | `(unique, 0x1000068d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x67e924` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100006a5, 8), (const, 0x4, 4)` | Direct function call |
| 2040 | `0x67e924` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x67e924` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x67e924` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x67e924` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x67e924` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x67e924` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x67e924` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x67e924` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x67e924` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x67e924` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x67e924` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x67e924` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x67e924` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x67e924` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x67e924` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x67e924` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x67e924` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x67e924` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x67e924` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x67e924` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x67e924` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x67e924` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x67e924` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x67e924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x67e924` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x67e924` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x67e924` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x67e924` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x67e924` | **PTRADD** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000069d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x67e930` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100006b5, 8), (const, 0x4, 4)` | Direct function call |
| 2070 | `0x67e930` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x67e930` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x67e930` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x67e930` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x67e930` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x67e930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x67e930` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x67e930` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x67e930` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x67e930` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x67e930` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x67e930` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x67e930` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x67e930` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x67e930` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x67e930` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x67e930` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x67e930` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x67e930` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x67e930` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x67e930` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x67e930` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x67e930` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x67e930` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x67e930` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x67e930` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x67e930` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x67e930` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x67e930` | **PTRADD** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006ad, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2099 | `0x67e93c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100006c5, 8), (const, 0x4, 4)` | Direct function call |
| 2100 | `0x67e93c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x67e93c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x67e93c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x67e93c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x67e93c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x67e93c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x67e93c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x67e93c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x67e93c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x67e93c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x67e93c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x67e93c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x67e93c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x67e93c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x67e93c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x67e93c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x67e93c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x67e93c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x67e93c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x67e93c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x67e93c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x67e93c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x67e93c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x67e93c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x67e93c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x67e93c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x67e93c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x67e93c` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x67e93c` | **PTRADD** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006bd, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2129 | `0x67e948` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100006d5, 8), (const, 0x4, 4)` | Direct function call |
| 2130 | `0x67e948` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x67e948` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x67e948` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x67e948` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x67e948` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x67e948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x67e948` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x67e948` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x67e948` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x67e948` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x67e948` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x67e948` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x67e948` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x67e948` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x67e948` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x67e948` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x67e948` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x67e948` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x67e948` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x67e948` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x67e948` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x67e948` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x67e948` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x67e948` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x67e948` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x67e948` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x67e948` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x67e948` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x67e948` | **PTRADD** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006cd, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x67e954` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100006e5, 8), (const, 0x4, 4)` | Direct function call |
| 2160 | `0x67e954` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x67e954` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x67e954` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x67e954` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x67e954` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x67e954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x67e954` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x67e954` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x67e954` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x67e954` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x67e954` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x67e954` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x67e954` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x67e954` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x67e954` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x67e954` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x67e954` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x67e954` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x67e954` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x67e954` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x67e954` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x67e954` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x67e954` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x67e954` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x67e954` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x67e954` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x67e954` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x67e954` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x67e954` | **PTRADD** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2189 | `0x67e960` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100006f5, 8), (const, 0x4, 4)` | Direct function call |
| 2190 | `0x67e960` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x67e960` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x67e960` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x67e960` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x67e960` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x67e960` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x67e960` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x67e960` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x67e960` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x67e960` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x67e960` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x67e960` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x67e960` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x67e960` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x67e960` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x67e960` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x67e960` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x67e960` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x67e960` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x67e960` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x67e960` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x67e960` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x67e960` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x67e960` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x67e960` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x67e960` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x67e960` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x67e960` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x67e960` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(unique, 0x100006ed, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2219 | `0x67e96c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000705, 8), (const, 0x4, 4)` | Direct function call |
| 2220 | `0x67e96c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x67e96c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x67e96c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x67e96c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x67e96c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x67e96c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x67e96c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x67e96c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x67e96c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x67e96c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x67e96c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x67e96c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x67e96c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x67e96c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x67e96c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x67e96c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x67e96c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x67e96c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x67e96c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x67e96c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x67e96c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x67e96c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x67e96c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x67e96c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x67e96c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x67e96c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x67e96c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x67e96c` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x67e96c` | **PTRADD** | `(unique, 0x10000705, 8)` | `(unique, 0x100006fd, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x67e978` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000715, 8), (const, 0x4, 4)` | Direct function call |
| 2250 | `0x67e978` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x67e978` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x67e978` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x67e978` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x67e978` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x67e978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x67e978` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x67e978` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x67e978` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x67e978` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x67e978` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x67e978` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x67e978` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x67e978` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x67e978` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x67e978` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x67e978` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x67e978` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x67e978` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x67e978` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x67e978` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x67e978` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x67e978` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x67e978` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x67e978` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x67e978` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x67e978` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x67e978` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x67e978` | **PTRADD** | `(unique, 0x10000715, 8)` | `(unique, 0x1000070d, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2279 | `0x67e984` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000725, 8), (const, 0x4, 4)` | Direct function call |
| 2280 | `0x67e984` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x67e984` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x67e984` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x67e984` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x67e984` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x67e984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x67e984` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x67e984` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x67e984` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x67e984` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x67e984` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x67e984` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x67e984` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x67e984` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x67e984` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x67e984` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x67e984` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x67e984` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x67e984` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x67e984` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x67e984` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x67e984` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x67e984` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x67e984` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x67e984` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x67e984` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x67e984` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x67e984` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x67e984` | **PTRADD** | `(unique, 0x10000725, 8)` | `(unique, 0x1000071d, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2309 | `0x67e990` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000735, 8), (const, 0x4, 4)` | Direct function call |
| 2310 | `0x67e990` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x67e990` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x67e990` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x67e990` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x67e990` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x67e990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x67e990` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x67e990` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x67e990` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x67e990` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x67e990` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x67e990` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x67e990` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x67e990` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x67e990` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x67e990` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x67e990` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x67e990` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x67e990` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x67e990` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x67e990` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x67e990` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x67e990` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x67e990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x67e990` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x67e990` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x67e990` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x67e990` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x67e990` | **PTRADD** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2339 | `0x67e99c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000745, 8), (const, 0x4, 4)` | Direct function call |
| 2340 | `0x67e99c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x67e99c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x67e99c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x67e99c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x67e99c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x67e99c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x67e99c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x67e99c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x67e99c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x67e99c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x67e99c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x67e99c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x67e99c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x67e99c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x67e99c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x67e99c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x67e99c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x67e99c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x67e99c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x67e99c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x67e99c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x67e99c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x67e99c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x67e99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x67e99c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x67e99c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x67e99c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x67e99c` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x67e99c` | **PTRADD** | `(unique, 0x10000745, 8)` | `(unique, 0x1000073d, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x67e9a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000755, 8), (const, 0x4, 4)` | Direct function call |
| 2370 | `0x67e9a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x67e9a8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x67e9a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x67e9a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x67e9a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x67e9a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x67e9a8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x67e9a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x67e9a8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x67e9a8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x67e9a8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x67e9a8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x67e9a8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x67e9a8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x67e9a8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x67e9a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x67e9a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x67e9a8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x67e9a8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x67e9a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x67e9a8` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x67e9a8` | **PTRADD** | `(unique, 0x10000755, 8)` | `(unique, 0x1000074d, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2399 | `0x67e9b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000765, 8), (const, 0x4, 4)` | Direct function call |
| 2400 | `0x67e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x67e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x67e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x67e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x67e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x67e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x67e9b4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x67e9b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x67e9b4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x67e9b4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x67e9b4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x67e9b4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x67e9b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x67e9b4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x67e9b4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x67e9b4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x67e9b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x67e9b4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x67e9b4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x67e9b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x67e9b4` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x67e9b4` | **PTRADD** | `(unique, 0x10000765, 8)` | `(unique, 0x1000075d, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2429 | `0x67e9c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000775, 8), (const, 0x4, 4)` | Direct function call |
| 2430 | `0x67e9c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x67e9c0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x67e9c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x67e9c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x67e9c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x67e9c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x67e9c0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x67e9c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x67e9c0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x67e9c0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x67e9c0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x67e9c0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x67e9c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x67e9c0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x67e9c0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x67e9c0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x67e9c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x67e9c0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x67e9c0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x67e9c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x67e9c0` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x67e9c0` | **PTRADD** | `(unique, 0x10000775, 8)` | `(unique, 0x1000076d, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2459 | `0x67e9cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000785, 8), (const, 0x4, 4)` | Direct function call |
| 2460 | `0x67e9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x67e9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x67e9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x67e9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x67e9cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x67e9cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x67e9cc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x67e9cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x67e9cc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x67e9cc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x67e9cc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x67e9cc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x67e9cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x67e9cc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x67e9cc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x67e9cc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x67e9cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x67e9cc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x67e9cc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x67e9cc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x67e9cc` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x67e9cc` | **PTRADD** | `(unique, 0x10000785, 8)` | `(unique, 0x1000077d, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2489 | `0x67e9d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000795, 8), (const, 0x4, 4)` | Direct function call |
| 2490 | `0x67e9d8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x67e9d8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x67e9d8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x67e9d8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x67e9d8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x67e9d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x67e9d8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x67e9d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x67e9d8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x67e9d8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x67e9d8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x67e9d8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x67e9d8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x67e9d8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x67e9d8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x67e9d8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x67e9d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x67e9d8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x67e9d8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x67e9d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x67e9d8` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x67e9d8` | **PTRADD** | `(unique, 0x10000795, 8)` | `(unique, 0x1000078d, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2519 | `0x67e9ec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000895, 8), (const, 0x8, 4)` | Direct function call |
| 2520 | `0x67e9ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x67e9ec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x67e9ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x67e9ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x67e9ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x67e9ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x67e9ec` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x67e9ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x67e9ec` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x67e9ec` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x67e9ec` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x67e9ec` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x67e9ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x67e9ec` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x67e9ec` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x67e9ec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x67e9ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x67e9ec` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x67e9ec` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x67e9ec` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x67e9ec` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x67e9f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100008a5, 8), (const, 0x8, 4)` | Direct function call |
| 2549 | `0x67e9f8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x67e9f8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x67e9f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x67e9f8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x67e9f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x67e9f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x67e9f8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x67e9f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x67e9f8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x67e9f8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x67e9f8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x67e9f8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x67e9f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x67e9f8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x67e9f8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x67e9f8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x67e9f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x67e9f8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x67e9f8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x67e9f8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x67e9f8` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x67e9f8` | **PTRADD** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2578 | `0x67ea04` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100008b5, 8), (const, 0x8, 4)` | Direct function call |
| 2579 | `0x67ea04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x67ea04` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x67ea04` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x67ea04` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x67ea04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x67ea04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x67ea04` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x67ea04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x67ea04` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x67ea04` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x67ea04` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x67ea04` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x67ea04` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x67ea04` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x67ea04` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x67ea04` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x67ea04` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x67ea04` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x67ea04` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x67ea04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x67ea04` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x67ea04` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x67ea04` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x67ea04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x67ea04` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x67ea04` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x67ea04` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x67ea04` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x67ea04` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008ad, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2608 | `0x67ea10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100008c5, 8), (const, 0x8, 4)` | Direct function call |
| 2609 | `0x67ea10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x67ea10` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x67ea10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x67ea10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x67ea10` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x67ea10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x67ea10` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x67ea10` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x67ea10` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x67ea10` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x67ea10` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x67ea10` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x67ea10` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x67ea10` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x67ea10` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x67ea10` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x67ea10` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x67ea10` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x67ea10` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x67ea10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x67ea10` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x67ea10` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x67ea10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x67ea10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x67ea10` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x67ea10` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x67ea10` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x67ea10` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x67ea10` | **PTRADD** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2638 | `0x67ea1c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100008d5, 8), (const, 0x8, 4)` | Direct function call |
| 2639 | `0x67ea1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x67ea1c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x67ea1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x67ea1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x67ea1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x67ea1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x67ea1c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x67ea1c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x67ea1c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x67ea1c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x67ea1c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x67ea1c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x67ea1c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x67ea1c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x67ea1c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x67ea1c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x67ea1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x67ea1c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x67ea1c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x67ea1c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x67ea1c` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x67ea1c` | **PTRADD** | `(unique, 0x100008d5, 8)` | `(unique, 0x100008cd, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2668 | `0x67ea28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100008e5, 8), (const, 0x8, 4)` | Direct function call |
| 2669 | `0x67ea28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x67ea28` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x67ea28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x67ea28` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x67ea28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x67ea28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x67ea28` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x67ea28` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x67ea28` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x67ea28` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x67ea28` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x67ea28` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x67ea28` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x67ea28` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x67ea28` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x67ea28` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x67ea28` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x67ea28` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x67ea28` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x67ea28` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x67ea28` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x67ea28` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x67ea28` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x67ea28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x67ea28` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x67ea28` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x67ea28` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x67ea28` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2697 | `0x67ea28` | **PTRADD** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008dd, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2698 | `0x67ea34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100008f5, 8), (const, 0x8, 4)` | Direct function call |
| 2699 | `0x67ea34` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x67ea34` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x67ea34` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x67ea34` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x67ea34` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x67ea34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x67ea34` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x67ea34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x67ea34` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x67ea34` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x67ea34` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x67ea34` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x67ea34` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x67ea34` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x67ea34` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x67ea34` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x67ea34` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x67ea34` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x67ea34` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x67ea34` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x67ea34` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x67ea34` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x67ea34` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x67ea34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x67ea34` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x67ea34` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x67ea34` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x67ea34` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x67ea34` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008ed, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2728 | `0x67ea40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000905, 8), (const, 0x8, 4)` | Direct function call |
| 2729 | `0x67ea40` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x67ea40` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x67ea40` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x67ea40` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x67ea40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x67ea40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x67ea40` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x67ea40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x67ea40` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x67ea40` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x67ea40` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x67ea40` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x67ea40` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x67ea40` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x67ea40` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x67ea40` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x67ea40` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x67ea40` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x67ea40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x67ea40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x67ea40` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x67ea40` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x67ea40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x67ea40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x67ea40` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x67ea40` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x67ea40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x67ea40` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x67ea40` | **PTRADD** | `(unique, 0x10000905, 8)` | `(unique, 0x100008fd, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2758 | `0x67ea4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000915, 8), (const, 0x8, 4)` | Direct function call |
| 2759 | `0x67ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x67ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x67ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x67ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x67ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x67ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x67ea4c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x67ea4c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x67ea4c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x67ea4c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x67ea4c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x67ea4c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x67ea4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x67ea4c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x67ea4c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x67ea4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x67ea4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x67ea4c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x67ea4c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x67ea4c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x67ea4c` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2787 | `0x67ea4c` | **PTRADD** | `(unique, 0x10000915, 8)` | `(unique, 0x1000090d, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2788 | `0x67ea58` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000925, 8), (const, 0x8, 4)` | Direct function call |
| 2789 | `0x67ea58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x67ea58` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x67ea58` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x67ea58` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x67ea58` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x67ea58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x67ea58` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x67ea58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x67ea58` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x67ea58` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x67ea58` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x67ea58` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x67ea58` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x67ea58` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x67ea58` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x67ea58` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x67ea58` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x67ea58` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x67ea58` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x67ea58` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x67ea58` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x67ea58` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x67ea58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x67ea58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x67ea58` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x67ea58` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x67ea58` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x67ea58` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x67ea58` | **PTRADD** | `(unique, 0x10000925, 8)` | `(unique, 0x1000091d, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2818 | `0x67ea6c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000079d, 8), (const, 0x14, 4)` | Direct function call |
| 2819 | `0x67ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x67ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x67ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x67ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x67ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x67ea6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x67ea6c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x67ea6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x67ea6c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x67ea6c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x67ea6c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x67ea6c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x67ea6c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x67ea6c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x67ea6c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x67ea6c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x67ea6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x67ea6c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x67ea6c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x67ea6c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x67ea6c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x67ea74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef68, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2848 | `0x67ea78` | **CBRANCH** | `` | `(ram, 0x67ea84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2849 | `0x67ea80` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafef68, 4), (unique, 0x100007ad, 8)` | Direct function call |
| 2850 | `0x67ea80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x67ea80` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x67ea80` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x67ea80` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x67ea80` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x67ea80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x67ea80` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x67ea80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x67ea80` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x67ea80` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x67ea80` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x67ea80` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x67ea80` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x67ea80` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x67ea80` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x67ea80` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x67ea80` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x67ea80` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x67ea80` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x67ea80` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x67ea80` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x67ea80` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x67ea80` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x67ea80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x67ea80` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x67ea80` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x67ea80` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x67ea80` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x67ea80` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x100007a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x67ea84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x67ea84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x67ea84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x67ea84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x67ea84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x67ea84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x67ea84` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x67ea8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100007bd, 8), (const, 0x14, 4)` | Direct function call |
| 2907 | `0x67ea8c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x67ea8c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x67ea8c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x67ea8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x67ea8c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x67ea8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x67ea8c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x67ea8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x67ea8c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x67ea8c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x67ea8c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x67ea8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x67ea8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x67ea8c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x67ea8c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x67ea8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x67ea8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x67ea8c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x67ea8c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x67ea8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x67ea8c` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x67ea8c` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007b5, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2936 | `0x67ea94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef7c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2937 | `0x67ea98` | **CBRANCH** | `` | `(ram, 0x67eaa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x67eaa0` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafef7c, 4), (unique, 0x100007cd, 8)` | Direct function call |
| 2939 | `0x67eaa0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x67eaa0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x67eaa0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x67eaa0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x67eaa0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x67eaa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x67eaa0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x67eaa0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x67eaa0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x67eaa0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x67eaa0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x67eaa0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x67eaa0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x67eaa0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x67eaa0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x67eaa0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x67eaa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x67eaa0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x67eaa0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x67eaa0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x67eaa0` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x67eaa0` | **PTRADD** | `(unique, 0x10000c2d, 8)` | `(unique, 0x100007c5, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2968 | `0x67eaa0` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x10000c2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x67eaa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x67eaa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x67eaa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x67eaa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x67eaa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x67eaa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x67eaa4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x67eaac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100007dd, 8), (const, 0x14, 4)` | Direct function call |
| 2997 | `0x67eaac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x67eaac` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x67eaac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x67eaac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x67eaac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x67eaac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x67eaac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x67eaac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x67eaac` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x67eaac` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x67eaac` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x67eaac` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x67eaac` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x67eaac` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x67eaac` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x67eaac` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x67eaac` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x67eaac` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x67eaac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x67eaac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x67eaac` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x67eaac` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x67eaac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x67eaac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x67eaac` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x67eaac` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x67eaac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x67eaac` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3025 | `0x67eaac` | **PTRADD** | `(unique, 0x100007dd, 8)` | `(unique, 0x100007d5, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3026 | `0x67eab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef90, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3027 | `0x67eab8` | **CBRANCH** | `` | `(ram, 0x67eac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3028 | `0x67eac0` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafef90, 4), (unique, 0x100007ed, 8)` | Direct function call |
| 3029 | `0x67eac0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x67eac0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x67eac0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x67eac0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x67eac0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x67eac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x67eac0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x67eac0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x67eac0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x67eac0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x67eac0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x67eac0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x67eac0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x67eac0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x67eac0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x67eac0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x67eac0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x67eac0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x67eac0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x67eac0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x67eac0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x67eac0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x67eac0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x67eac0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x67eac0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x67eac0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x67eac0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x67eac0` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3057 | `0x67eac0` | **PTRADD** | `(unique, 0x10000c45, 8)` | `(unique, 0x100007e5, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3058 | `0x67eac0` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x10000c45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x67eac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x67eac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x67eac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x67eac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x67eac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x67eac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x67eac4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x67eacc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100007fd, 8), (const, 0x14, 4)` | Direct function call |
| 3087 | `0x67eacc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x67eacc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x67eacc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x67eacc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x67eacc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x67eacc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x67eacc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x67eacc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x67eacc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x67eacc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x67eacc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x67eacc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x67eacc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x67eacc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x67eacc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x67eacc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x67eacc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x67eacc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x67eacc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x67eacc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x67eacc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x67eacc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x67eacc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x67eacc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x67eacc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x67eacc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x67eacc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x67eacc` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x67eacc` | **PTRADD** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007f5, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3116 | `0x67ead4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefa4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3117 | `0x67ead8` | **CBRANCH** | `` | `(ram, 0x67eae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3118 | `0x67eae0` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafefa4, 4), (unique, 0x1000080d, 8)` | Direct function call |
| 3119 | `0x67eae0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x67eae0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x67eae0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x67eae0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x67eae0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x67eae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x67eae0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x67eae0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x67eae0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x67eae0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x67eae0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x67eae0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x67eae0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x67eae0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x67eae0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x67eae0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x67eae0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x67eae0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x67eae0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x67eae0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x67eae0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x67eae0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x67eae0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x67eae0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x67eae0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x67eae0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x67eae0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x67eae0` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x67eae0` | **PTRADD** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000805, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3148 | `0x67eae0` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000c5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x67eae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x67eae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x67eae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x67eae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x67eae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x67eae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x67eae4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x67eaec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000081d, 8), (const, 0x14, 4)` | Direct function call |
| 3177 | `0x67eaec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x67eaec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x67eaec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x67eaec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x67eaec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x67eaec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x67eaec` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x67eaec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x67eaec` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x67eaec` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x67eaec` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x67eaec` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x67eaec` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x67eaec` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x67eaec` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x67eaec` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x67eaec` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x67eaec` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x67eaec` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x67eaec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x67eaec` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x67eaec` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x67eaec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x67eaec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x67eaec` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x67eaec` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x67eaec` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x67eaec` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x67eaec` | **PTRADD** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000815, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3206 | `0x67eaf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefb8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3207 | `0x67eaf8` | **CBRANCH** | `` | `(ram, 0x67eb04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3208 | `0x67eb00` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafefb8, 4), (unique, 0x1000082d, 8)` | Direct function call |
| 3209 | `0x67eb00` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x67eb00` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x67eb00` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x67eb00` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x67eb00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x67eb00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x67eb00` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x67eb00` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x67eb00` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x67eb00` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x67eb00` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x67eb00` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x67eb00` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x67eb00` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x67eb00` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x67eb00` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x67eb00` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x67eb00` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x67eb00` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x67eb00` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x67eb00` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x67eb00` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x67eb00` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x67eb00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x67eb00` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x67eb00` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x67eb00` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x67eb00` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x67eb00` | **PTRADD** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000825, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3238 | `0x67eb00` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000c75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x67eb04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x67eb04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x67eb04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x67eb04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x67eb04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x67eb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x67eb04` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x67eb0c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000083d, 8), (const, 0x14, 4)` | Direct function call |
| 3267 | `0x67eb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x67eb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x67eb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x67eb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x67eb0c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x67eb0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x67eb0c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x67eb0c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x67eb0c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x67eb0c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x67eb0c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x67eb0c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x67eb0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x67eb0c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x67eb0c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x67eb0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x67eb0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x67eb0c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x67eb0c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x67eb0c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x67eb0c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3295 | `0x67eb0c` | **PTRADD** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000835, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3296 | `0x67eb14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3297 | `0x67eb18` | **CBRANCH** | `` | `(ram, 0x67eb24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3298 | `0x67eb20` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafefcc, 4), (unique, 0x1000084d, 8)` | Direct function call |
| 3299 | `0x67eb20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x67eb20` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x67eb20` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x67eb20` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x67eb20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x67eb20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x67eb20` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x67eb20` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x67eb20` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x67eb20` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x67eb20` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x67eb20` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x67eb20` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x67eb20` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x67eb20` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x67eb20` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x67eb20` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x67eb20` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x67eb20` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x67eb20` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x67eb20` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x67eb20` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x67eb20` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x67eb20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x67eb20` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x67eb20` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x67eb20` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x67eb20` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3327 | `0x67eb20` | **PTRADD** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000845, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3328 | `0x67eb20` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000c8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3329 | `0x67eb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x67eb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x67eb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x67eb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x67eb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x67eb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x67eb24` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x67eb2c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000085d, 8), (const, 0x14, 4)` | Direct function call |
| 3357 | `0x67eb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x67eb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x67eb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x67eb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x67eb2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x67eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x67eb2c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x67eb2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x67eb2c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x67eb2c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x67eb2c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x67eb2c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x67eb2c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x67eb2c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x67eb2c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x67eb2c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x67eb2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x67eb2c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x67eb2c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x67eb2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x67eb2c` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3385 | `0x67eb2c` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000855, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3386 | `0x67eb34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafefe0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3387 | `0x67eb38` | **CBRANCH** | `` | `(ram, 0x67eb44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3388 | `0x67eb40` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafefe0, 4), (unique, 0x1000086d, 8)` | Direct function call |
| 3389 | `0x67eb40` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x67eb40` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x67eb40` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x67eb40` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x67eb40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x67eb40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x67eb40` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x67eb40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x67eb40` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x67eb40` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x67eb40` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x67eb40` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x67eb40` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x67eb40` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x67eb40` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x67eb40` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x67eb40` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x67eb40` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x67eb40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x67eb40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x67eb40` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x67eb40` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x67eb40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x67eb40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x67eb40` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x67eb40` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x67eb40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x67eb40` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x67eb40` | **PTRADD** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000865, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3418 | `0x67eb40` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000ca5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x67eb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x67eb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x67eb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x67eb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x67eb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x67eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x67eb44` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x67eb4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000087d, 8), (const, 0x14, 4)` | Direct function call |
| 3447 | `0x67eb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x67eb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x67eb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x67eb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x67eb4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x67eb4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x67eb4c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x67eb4c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x67eb4c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x67eb4c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x67eb4c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x67eb4c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x67eb4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x67eb4c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x67eb4c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x67eb4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x67eb4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x67eb4c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x67eb4c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x67eb4c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x67eb4c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x67eb4c` | **PTRADD** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000875, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3476 | `0x67eb54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafeff4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3477 | `0x67eb58` | **CBRANCH** | `` | `(ram, 0x67eb64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3478 | `0x67eb60` | **CALL** | `` | `(ram, 0x326700, 8), (ram, 0xafeff4, 4), (unique, 0x1000088d, 8)` | Direct function call |
| 3479 | `0x67eb60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x67eb60` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x67eb60` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x67eb60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x67eb60` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x67eb60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x67eb60` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x67eb60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x67eb60` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x67eb60` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x67eb60` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x67eb60` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x67eb60` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x67eb60` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x67eb60` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x67eb60` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x67eb60` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x67eb60` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x67eb60` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x67eb60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x67eb60` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x67eb60` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x67eb60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x67eb60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x67eb60` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x67eb60` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x67eb60` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x67eb60` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3507 | `0x67eb60` | **PTRADD** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000885, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3508 | `0x67eb60` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000cbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x67eb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x67eb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x67eb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x67eb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x67eb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x67eb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x67eb64` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x67eb70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000092d, 8), (const, 0x1, 4)` | Direct function call |
| 3537 | `0x67eb70` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x67eb70` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x67eb70` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x67eb70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x67eb70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x67eb70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x67eb70` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x67eb70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x67eb70` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x67eb70` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x67eb70` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x67eb70` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x67eb70` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x67eb70` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x67eb70` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x67eb70` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x67eb70` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x67eb70` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x67eb70` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x67eb70` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x67eb70` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x67eb70` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x67eb70` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x67eb70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x67eb70` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x67eb70` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x67eb70` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x67eb70` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(const, 0x0, 8), (const, 0xaff064, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x67eb80` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000935, 8), (const, 0x1, 4)` | Direct function call |
| 3566 | `0x67eb80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x67eb80` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x67eb80` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x67eb80` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x67eb80` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x67eb80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x67eb80` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x67eb80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x67eb80` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x67eb80` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x67eb80` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x67eb80` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x67eb80` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x67eb80` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x67eb80` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x67eb80` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x67eb80` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x67eb80` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x67eb80` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x67eb80` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x67eb80` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x67eb80` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x67eb80` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x67eb80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x67eb80` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x67eb80` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x67eb80` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x67eb80` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(const, 0x0, 8), (const, 0xaff3a2, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x67eb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe7c, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x67eb8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 3596 | `0x67eb8c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x67eb8c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x67eb8c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x67eb8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x67eb8c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x67eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x67eb8c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x67eb8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x67eb8c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x67eb8c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x67eb8c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x67eb8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x67eb8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x67eb8c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x67eb8c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x67eb8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x67eb8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x67eb8c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x67eb8c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x67eb8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x67eb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe7c, 8)` | Pointer subtraction or struct field offset access |
| 3624 | `0x67eb98` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 3625 | `0x67eb98` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x67eb98` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x67eb98` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x67eb98` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x67eb98` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x67eb98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x67eb98` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x67eb98` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x67eb98` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x67eb98` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x67eb98` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x67eb98` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x67eb98` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x67eb98` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x67eb98` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x67eb98` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x67eb98` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x67eb98` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x67eb98` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x67eb98` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x67eb98` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x67eb98` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x67eb98` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x67eb98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x67eb98` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x67eb98` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x67eb98` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x67eb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 3653 | `0x67eba4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 3654 | `0x67eba4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x67eba4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x67eba4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x67eba4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x67eba4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x67eba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x67eba4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x67eba4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x67eba4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x67eba4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x67eba4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x67eba4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x67eba4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x67eba4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x67eba4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x67eba4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x67eba4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x67eba4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x67eba4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x67eba4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x67eba4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x67eba4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x67eba4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x67eba4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x67eba4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x67eba4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x67eba4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x67eba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 3682 | `0x67ebb0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 3683 | `0x67ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x67ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x67ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x67ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x67ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x67ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x67ebb0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x67ebb0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x67ebb0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x67ebb0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x67ebb0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x67ebb0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x67ebb0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x67ebb0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x67ebb0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x67ebb0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x67ebb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x67ebb0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x67ebb0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x67ebb0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x67ebb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe7c, 8)` | Pointer subtraction or struct field offset access |
| 3711 | `0x67ebbc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 3712 | `0x67ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x67ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x67ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x67ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x67ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x67ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x67ebbc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x67ebbc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x67ebbc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x67ebbc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x67ebbc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x67ebbc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x67ebbc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x67ebbc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x67ebbc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x67ebbc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x67ebbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x67ebbc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x67ebbc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x67ebbc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x67ebc8` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3740 | `0x67ebd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3741 | `0x67ebd0` | **CBRANCH** | `` | `(ram, 0x67ebe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3742 | `0x67ebd4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3743 | `0x67ebd4` | **COPY** | `(unique, 0x10001018, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3744 | `0x67ebd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf5, 8)` | Load value from memory address |
| 3745 | `0x67ebd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001018, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x67ebd8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x67ebd8` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x67ebdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 3749 | `0x67ebe0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3750 | `0x67ebe0` | **CBRANCH** | `` | `(ram, 0x67ebd8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3751 | `0x67ebe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x67ebe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 3753 | `0x67ebf0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 3754 | `0x67ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x67ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x67ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x67ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x67ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x67ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x67ebf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x67ebf0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x67ebf0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x67ebf0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x67ebf0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x67ebf0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x67ebf0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x67ebf0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x67ebf0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x67ebf0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x67ebf0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x67ebf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x67ebf0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x67ebf0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x67ebf0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x67ebf0` | **COPY** | `(unique, 0x10000f97, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 3783 | `0x67ec00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3784 | `0x67ec00` | **CBRANCH** | `` | `(ram, 0x67ec18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3785 | `0x67ec04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x67ec0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3787 | `0x67ec10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 3788 | `0x67ec10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x67ec10` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x67ec10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x67ec10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x67ec10` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x67ec10` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x67ec10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x67ec10` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x67ec10` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x67ec10` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x67ec10` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x67ec10` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x67ec10` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x67ec10` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x67ec10` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x67ec10` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x67ec10` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x67ec10` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x67ec10` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x67ec10` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x67ec10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x67ec10` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x67ec10` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x67ec10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x67ec10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x67ec10` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x67ec10` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x67ec10` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x67ec18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x67ec18` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x67ec24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000555, 8), (const, 0x4, 4)` | Direct function call |
| 3844 | `0x67ec24` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x67ec24` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x67ec24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x67ec24` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x67ec24` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x67ec24` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x67ec24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x67ec24` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x67ec24` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x67ec24` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x67ec24` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x67ec24` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x67ec24` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x67ec24` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x67ec24` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x67ec24` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x67ec24` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x67ec24` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x67ec24` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x67ec24` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x67ec24` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x67ec24` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x67ec24` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x67ec24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x67ec24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10001028, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x67ec24` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x67ec24` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x67ec24` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x67ec24` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(const, 0x0, 8), (const, 0x98f850, 8)` | Pointer subtraction or struct field offset access |
| 3873 | `0x67ec24` | **COPY** | `(unique, 0x10001028, 1)` | `(unique, 0x10000f97, 1)` | Direct copy/assignment of a value |
| 3874 | `0x67ec34` | **COPY** | `(ram, 0xd885f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3875 | `0x67ec40` | **COPY** | `(ram, 0xd885f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3876 | `0x67ec44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3877 | `0x67ec44` | **CBRANCH** | `` | `(ram, 0x67eedc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3878 | `0x67ec5c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3879 | `0x67ec60` | **COPY** | `(unique, 0x10000550, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3880 | `0x67ec68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3881 | `0x67ec74` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x67ec74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x67ec74` | **MULTIEQUAL** | `(unique, 0x1000054b, 1)` | `(unique, 0x10000550, 1), (unique, 0x1000054a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x67ec74` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x67ec74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe74, 8)` | Pointer subtraction or struct field offset access |
| 3912 | `0x67ec7c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 3913 | `0x67ec7c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x67ec7c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x67ec7c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x67ec7c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x67ec7c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x67ec7c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x67ec7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x67ec7c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x67ec7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x67ec7c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x67ec7c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x67ec7c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x67ec7c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x67ec7c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x67ec7c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x67ec7c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x67ec7c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x67ec7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x67ec7c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x67ec7c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x67ec7c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x67ec80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x67ec88` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3943 | `0x67ec8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 3944 | `0x67ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x67ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x67ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x67ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x67ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x67ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x67ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x67ec8c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x67ec8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x67ec8c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x67ec8c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x67ec8c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x67ec8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x67ec8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x67ec8c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x67ec8c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x67ec8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x67ec8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x67ec8c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x67ec8c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x67ec8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x67ec94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100010d2, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3973 | `0x67ec94` | **CBRANCH** | `` | `(ram, 0x67ecb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3974 | `0x67ec94` | **CAST** | `(unique, 0x100010d2, 2)` | `(stack, 0xfffffffffffffe74, 2)` | Type cast without changing bit representation |
| 3975 | `0x67ec9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3976 | `0x67ec9c` | **CBRANCH** | `` | `(ram, 0x67ece8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3977 | `0x67ecac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326f50, 8), (unique, 0x100005f5, 8), (stack, 0xfffffffffffffe...` | Direct function call |
| 3978 | `0x67ecac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x67ecac` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x67ecac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x67ecac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x67ecac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x67ecac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x67ecac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x67ecac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x67ecac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x67ecac` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x67ecac` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x67ecac` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x67ecac` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x67ecac` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x67ecac` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x67ecac` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x67ecac` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x67ecac` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x67ecac` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x67ecac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x67ecac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x67ecac` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x67ecac` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x67ecac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x67ecac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x67ecac` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x67ecac` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x67ecac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x67ecac` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 4007 | `0x67ecb0` | **BRANCH** | `` | `(ram, 0x67ed50, 1)` | Unconditional jump to target address |
| 4008 | `0x67ecbc` | **INT_AND** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 4009 | `0x67ecc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98f850, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 4010 | `0x67eccc` | **CBRANCH** | `` | `(ram, 0x67ecf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4011 | `0x67ecd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x98f850, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4012 | `0x67ecd0` | **CBRANCH** | `` | `(ram, 0x67ed10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4013 | `0x67ecdc` | **COPY** | `(unique, 0x1000054f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4014 | `0x67ece0` | **COPY** | `(ram, 0xd885f5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4015 | `0x67ece4` | **BRANCH** | `` | `(ram, 0x67ed00, 1)` | Unconditional jump to target address |
| 4016 | `0x67ece8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4017 | `0x67ecec` | **BRANCH** | `` | `(ram, 0x67ed4c, 1)` | Unconditional jump to target address |
| 4018 | `0x67ecfc` | **COPY** | `(ram, 0xd885f0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 4019 | `0x67ed00` | **MULTIEQUAL** | `(unique, 0x1000054c, 1)` | `(unique, 0x1000054f, 1), (unique, 0x1000054b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x67ed00` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x67ed00` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x67ed0c` | **COPY** | `(ram, 0xaff398, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4023 | `0x67ed10` | **MULTIEQUAL** | `(unique, 0x1000054d, 1)` | `(unique, 0x1000054b, 1), (unique, 0x1000054c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x67ed10` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x67ed10` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x67ed10` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x67ed18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005a5, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4028 | `0x67ed18` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4029 | `0x67ed24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100005b5, 8), (const, 0x86c4, 4)` | Direct function call |
| 4030 | `0x67ed24` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x67ed24` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(unique, 0x74a00, 2), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x67ed24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x67ed24` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x67ed24` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x67ed24` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x67ed24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x67ed24` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x67ed24` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x67ed24` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x67ed24` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x67ed24` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x67ed24` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x67ed24` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x67ed24` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x67ed24` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x67ed24` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x67ed24` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x67ed24` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x67ed24` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x67ed24` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x67ed24` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x67ed24` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x67ed24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x67ed24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x67ed24` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x67ed24` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x67ed24` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x67ed24` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4059 | `0x67ed24` | **PTRADD** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4060 | `0x67ed30` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100005d5, 8), (const, 0x86c4, 4)` | Direct function call |
| 4061 | `0x67ed30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x67ed30` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x67ed30` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x67ed30` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x67ed30` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x67ed30` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x67ed30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x67ed30` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x67ed30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x67ed30` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x67ed30` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x67ed30` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x67ed30` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x67ed30` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x67ed30` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x67ed30` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x67ed30` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x67ed30` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x67ed30` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x67ed30` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x67ed30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x67ed30` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x67ed30` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x67ed30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x67ed30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x67ed30` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x67ed30` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x67ed30` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x67ed30` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4090 | `0x67ed30` | **PTRADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x4a574, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4091 | `0x67ed40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100005dd, 8), (const, 0x1000, 4)` | Direct function call |
| 4092 | `0x67ed40` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x67ed40` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x67ed40` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x67ed40` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x67ed40` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x67ed40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x67ed40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x67ed40` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x67ed40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x67ed40` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x67ed40` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x67ed40` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x67ed40` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x67ed40` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x67ed40` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x67ed40` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x67ed40` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x67ed40` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x67ed40` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x67ed40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x67ed40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x67ed40` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x67ed40` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x67ed40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x67ed40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x67ed40` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x67ed40` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x67ed40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x67ed40` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 4121 | `0x67ed4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319f70, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffe74...` | Direct function call |
| 4122 | `0x67ed4c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x67ed4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x67ed4c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x67ed4c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x67ed4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x67ed4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x67ed4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x67ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x67ed4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x67ed4c` | **MULTIEQUAL** | `(unique, 0x1000054e, 1)` | `(unique, 0x1000054b, 1), (unique, 0x1000054d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x67ed4c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x67ed4c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x67ed4c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x67ed4c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x67ed4c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x67ed4c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x67ed4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x67ed4c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x67ed4c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x67ed4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x67ed4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x67ed4c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x67ed4c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x67ed4c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x67ed4c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x67ed50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x67ed50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x67ed50` | **MULTIEQUAL** | `(unique, 0x10000552, 1)` | `(unique, 0x1000054b, 1), (unique, 0x1000054e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4206 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4207 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x67ed50` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x67ed54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d25, 8)` | Load value from memory address |
| 4211 | `0x67ed54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4212 | `0x67ed54` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x67ed54` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x67ed58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 4215 | `0x67ed60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x100, 4)` | Direct function call |
| 4216 | `0x67ed60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x67ed60` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x67ed60` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x67ed60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x67ed60` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x67ed60` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x67ed60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x67ed60` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x67ed60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x67ed60` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x67ed60` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x67ed60` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x67ed60` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x67ed60` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x67ed60` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x67ed60` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x67ed60` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x67ed60` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x67ed60` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x67ed60` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x67ed60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x67ed60` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x67ed60` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x67ed60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x67ed60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x67ed60` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x67ed60` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x67ed60` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x67ed68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4245 | `0x67ed74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d4, 8), (stack, 0xfffffffffffffea...` | Store value to memory address |
| 4246 | `0x67ed74` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x67ed74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x67ed74` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x67ed74` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x67ed74` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x67ed74` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x67ed74` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x67ed74` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x67ed74` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x67ed74` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x67ed74` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x67ed74` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x67ed74` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x67ed74` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x67ed74` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x67ed74` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x67ed74` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x67ed74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x67ed74` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x67ed74` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x67ed74` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x67ed74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4268 | `0x67ed74` | **CAST** | `(unique, 0x100010d4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4269 | `0x67ed78` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 4270 | `0x67ed78` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x67ed78` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x67ed78` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x67ed78` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x67ed78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x67ed78` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x67ed78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x67ed78` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x67ed78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x67ed78` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x67ed78` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x67ed78` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x67ed78` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x67ed78` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x67ed78` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x67ed78` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x67ed78` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x67ed78` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x67ed78` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x67ed78` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x67ed78` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x67ed78` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x67ed78` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x67ed78` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x67ed78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x67ed78` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x67ed78` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x67ed78` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x67ed7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4299 | `0x67ed7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 4300 | `0x67ed80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4301 | `0x67ed80` | **CBRANCH** | `` | `(ram, 0x67edac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4302 | `0x67ed84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005c5, 8)` | Store value to memory address |
| 4303 | `0x67ed84` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x67ed84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x67ed84` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x67ed84` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x67ed84` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x67ed84` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x67ed84` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x67ed84` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x67ed84` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x67ed84` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x67ed84` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x67ed84` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x67ed84` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x67ed84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x67ed84` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x67ed84` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x67ed84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x67ed84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x67ed84` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x67ed84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x67ed84` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4324 | `0x67ed84` | **PTRADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4325 | `0x67ed84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4326 | `0x67ed94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4327 | `0x67eda4` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000093d, 8), (unique, 0x100010dc, 8),...` | Direct function call |
| 4328 | `0x67eda4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x67eda4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x67eda4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x67eda4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x67eda4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x67eda4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x67eda4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x67eda4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x67eda4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x67eda4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x67eda4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x67eda4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x67eda4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x67eda4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x67eda4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x67eda4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x67eda4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x67eda4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x67eda4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x67eda4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x67eda4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x67eda4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x67eda4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x67eda4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x67eda4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x67eda4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(unique, 0x10001029, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x67eda4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x67eda4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x67eda4` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(const, 0x0, 8), (const, 0xd88600, 8)` | Pointer subtraction or struct field offset access |
| 4357 | `0x67eda4` | **COPY** | `(unique, 0x10001029, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4358 | `0x67eda4` | **CAST** | `(unique, 0x100010dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4359 | `0x67eda8` | **COPY** | `(unique, 0x10000551, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4360 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x67edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x67edac` | **MULTIEQUAL** | `(unique, 0x1000054a, 1)` | `(unique, 0x10000552, 1), (unique, 0x10000551, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x67edac` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x67edac` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x67edac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4390 | `0x67edb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6d, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 4391 | `0x67edb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 4392 | `0x67edb4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x67edb4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x67edb4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x67edb4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x67edb4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x67edb4` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x67edb4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x67edb4` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x67edb4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x67edb4` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x67edb4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x67edb4` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x67edb4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x67edb4` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x67edb4` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x67edb4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x67edb4` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x67edb4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x67edb4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x67edb4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x67edb4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x67edb4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x67edb4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x67edb4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x67edb4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x67edb4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x67edb4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x67edb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x67edb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x67edb4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x67edb4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x67edb4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x67edb4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x67edb4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x67edb4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x67edb4` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4435 | `0x67edb4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x67edb8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4437 | `0x67edb8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x67edb8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x67edb8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x67edb8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x67edb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x67edb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x67edb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x67edb8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x67edb8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x67edb8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x67edb8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x67edb8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x67edb8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x67edb8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x67edb8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x67edb8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x67edb8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x67edb8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x67edb8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x67edb8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x67edb8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x67edb8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x67edb8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x67edb8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x67edb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x67edb8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x67edb8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x67edb8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x67edbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4466 | `0x67edc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4467 | `0x67edc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000055d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4468 | `0x67edc8` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4469 | `0x67edcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 4470 | `0x67edcc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x67edcc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x67edcc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x67edcc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x67edcc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x67edcc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x67edcc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x67edcc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x67edcc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x67edcc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x67edcc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x67edcc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x67edcc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x67edcc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x67edcc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x67edcc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x67edcc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x67edcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x67edcc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x67edcc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x67edcc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x67edcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4492 | `0x67edd0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4493 | `0x67edd0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x67edd0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x67edd0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x67edd0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x67edd0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x67edd0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x67edd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x67edd0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x67edd0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x67edd0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x67edd0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x67edd0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x67edd0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x67edd0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x67edd0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x67edd0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x67edd0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x67edd0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x67edd0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x67edd0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x67edd0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x67edd0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x67edd0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x67edd0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x67edd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x67edd0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x67edd0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x67edd0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x67edd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4522 | `0x67edd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4523 | `0x67ede0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000565, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4524 | `0x67ede0` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4525 | `0x67ede4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4526 | `0x67ede8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4527 | `0x67ede8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4528 | `0x67ede8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001008, 8), (unique, 0x10001010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x67ede8` | **COPY** | `(unique, 0x10001008, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4530 | `0x67ede8` | **COPY** | `(unique, 0x10001010, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4531 | `0x67edec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4532 | `0x67edec` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x67edec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x67edec` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x67edec` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x67edec` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x67edec` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x67edec` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x67edec` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x67edec` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x67edec` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x67edec` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x67edec` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x67edec` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x67edec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x67edec` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x67edec` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x67edec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x67edec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x67edec` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x67edec` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x67edec` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x67edec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4554 | `0x67edf0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4555 | `0x67edf0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x67edf0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x67edf0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x67edf0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x67edf0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x67edf0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x67edf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x67edf0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x67edf0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x67edf0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x67edf0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x67edf0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x67edf0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x67edf0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x67edf0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x67edf0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x67edf0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x67edf0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x67edf0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x67edf0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x67edf0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x67edf0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x67edf0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x67edf0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x67edf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x67edf0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x67edf0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x67edf0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x67edf4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4584 | `0x67edf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4585 | `0x67ee00` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000056d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4586 | `0x67ee00` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4587 | `0x67ee04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4588 | `0x67ee08` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4589 | `0x67ee08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4590 | `0x67ee08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ff8, 8), (unique, 0x10001000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x67ee08` | **COPY** | `(unique, 0x10000ff8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4592 | `0x67ee08` | **COPY** | `(unique, 0x10001000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4593 | `0x67ee0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4594 | `0x67ee0c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x67ee0c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x67ee0c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x67ee0c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x67ee0c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x67ee0c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x67ee0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x67ee0c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x67ee0c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x67ee0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x67ee0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x67ee0c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x67ee0c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x67ee0c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x67ee0c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4616 | `0x67ee0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000da5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4617 | `0x67ee10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4618 | `0x67ee10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x67ee10` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x67ee10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x67ee10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x67ee10` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x67ee10` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x67ee10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x67ee10` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x67ee10` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x67ee10` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x67ee10` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x67ee10` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x67ee10` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x67ee10` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x67ee10` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x67ee10` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x67ee10` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x67ee10` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x67ee10` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x67ee10` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x67ee10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x67ee10` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x67ee10` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x67ee10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x67ee10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x67ee10` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x67ee10` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x67ee10` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x67ee14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4647 | `0x67ee18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4648 | `0x67ee20` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000575, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4649 | `0x67ee20` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4650 | `0x67ee24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4651 | `0x67ee28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4652 | `0x67ee28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4653 | `0x67ee28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fe8, 8), (unique, 0x10000ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x67ee28` | **COPY** | `(unique, 0x10000fe8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4655 | `0x67ee28` | **COPY** | `(unique, 0x10000ff0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4656 | `0x67ee2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4657 | `0x67ee2c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x67ee2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x67ee2c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x67ee2c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x67ee2c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x67ee2c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x67ee2c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x67ee2c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x67ee2c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x67ee2c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x67ee2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x67ee2c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x67ee2c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x67ee2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x67ee2c` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4679 | `0x67ee2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000dbd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4680 | `0x67ee30` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4681 | `0x67ee30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x67ee30` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x67ee30` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x67ee30` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x67ee30` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x67ee30` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x67ee30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x67ee30` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x67ee30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x67ee30` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x67ee30` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x67ee30` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x67ee30` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x67ee30` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x67ee30` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x67ee30` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x67ee30` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x67ee30` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x67ee30` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x67ee30` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x67ee30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x67ee30` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x67ee30` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x67ee30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x67ee30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x67ee30` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x67ee30` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x67ee30` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x67ee34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4710 | `0x67ee38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4711 | `0x67ee40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000057d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4712 | `0x67ee40` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4713 | `0x67ee44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4714 | `0x67ee48` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4715 | `0x67ee48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4716 | `0x67ee48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fd8, 8), (unique, 0x10000fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x67ee48` | **COPY** | `(unique, 0x10000fd8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4718 | `0x67ee48` | **COPY** | `(unique, 0x10000fe0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4719 | `0x67ee4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4720 | `0x67ee4c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x67ee4c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x67ee4c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x67ee4c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x67ee4c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x67ee4c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x67ee4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x67ee4c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x67ee4c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x67ee4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x67ee4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x67ee4c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x67ee4c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x67ee4c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x67ee4c` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4742 | `0x67ee4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4743 | `0x67ee50` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4744 | `0x67ee50` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x67ee50` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x67ee50` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x67ee50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x67ee50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x67ee50` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x67ee50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x67ee50` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x67ee50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x67ee50` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x67ee50` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x67ee50` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x67ee50` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x67ee50` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x67ee50` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x67ee50` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x67ee50` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x67ee50` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x67ee50` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x67ee50` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x67ee50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x67ee50` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x67ee50` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x67ee50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x67ee50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x67ee50` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x67ee50` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x67ee50` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x67ee54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4773 | `0x67ee58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4774 | `0x67ee60` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000585, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4775 | `0x67ee60` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4776 | `0x67ee64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4777 | `0x67ee68` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4778 | `0x67ee68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4779 | `0x67ee68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fc8, 8), (unique, 0x10000fd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x67ee68` | **COPY** | `(unique, 0x10000fc8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4781 | `0x67ee68` | **COPY** | `(unique, 0x10000fd0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4782 | `0x67ee6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4783 | `0x67ee6c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x67ee6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x67ee6c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x67ee6c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x67ee6c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x67ee6c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x67ee6c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x67ee6c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x67ee6c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x67ee6c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x67ee6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x67ee6c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x67ee6c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x67ee6c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x67ee6c` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4805 | `0x67ee6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ded, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4806 | `0x67ee70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4807 | `0x67ee70` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x67ee70` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x67ee70` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x67ee70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x67ee70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x67ee70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x67ee70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x67ee70` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x67ee70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x67ee70` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x67ee70` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x67ee70` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x67ee70` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x67ee70` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x67ee70` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x67ee70` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x67ee70` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x67ee70` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x67ee70` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x67ee70` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x67ee70` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x67ee70` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x67ee70` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x67ee70` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x67ee70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x67ee70` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x67ee70` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x67ee70` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x67ee74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4836 | `0x67ee78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4837 | `0x67ee80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000058d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4838 | `0x67ee80` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4839 | `0x67ee84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4840 | `0x67ee88` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4841 | `0x67ee88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4842 | `0x67ee88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fb8, 8), (unique, 0x10000fc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4843 | `0x67ee88` | **COPY** | `(unique, 0x10000fb8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4844 | `0x67ee88` | **COPY** | `(unique, 0x10000fc0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4845 | `0x67ee8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4846 | `0x67ee8c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x67ee8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x67ee8c` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x67ee8c` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x67ee8c` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x67ee8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x67ee8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x67ee8c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x67ee8c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x67ee8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x67ee8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x67ee8c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x67ee8c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x67ee8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x67ee8c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4868 | `0x67ee8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e05, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4869 | `0x67ee90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4870 | `0x67ee90` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x67ee90` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x67ee90` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x67ee90` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x67ee90` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x67ee90` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x67ee90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x67ee90` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x67ee90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x67ee90` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x67ee90` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x67ee90` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x67ee90` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x67ee90` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x67ee90` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x67ee90` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x67ee90` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x67ee90` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x67ee90` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x67ee90` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x67ee90` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x67ee90` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x67ee90` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x67ee90` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x67ee90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x67ee90` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x67ee90` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x67ee90` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x67ee94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4899 | `0x67ee98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4900 | `0x67eea0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000595, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4901 | `0x67eea0` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4902 | `0x67eea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4903 | `0x67eea8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4904 | `0x67eea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4905 | `0x67eea8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fa8, 8), (unique, 0x10000fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4906 | `0x67eea8` | **COPY** | `(unique, 0x10000fa8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4907 | `0x67eea8` | **COPY** | `(unique, 0x10000fb0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4908 | `0x67eeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4909 | `0x67eeac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x67eeac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x67eeac` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x67eeac` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x67eeac` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x67eeac` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x67eeac` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x67eeac` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x67eeac` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x67eeac` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x67eeac` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x67eeac` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x67eeac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x67eeac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x67eeac` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x67eeac` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x67eeac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x67eeac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x67eeac` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x67eeac` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x67eeac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x67eeac` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4931 | `0x67eeac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1d, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4932 | `0x67eeb0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 4933 | `0x67eeb0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x67eeb0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x67eeb0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x67eeb0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x67eeb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x67eeb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x67eeb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x67eeb0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x67eeb0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x67eeb0` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x67eeb0` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x67eeb0` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x67eeb0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x67eeb0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x67eeb0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x67eeb0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x67eeb0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x67eeb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x67eeb0` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x67eeb0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x67eeb0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x67eeb4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe78, 4)` | Zero-extend integer to a larger bit-width |
| 4962 | `0x67eeb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 4963 | `0x67eebc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000059d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4964 | `0x67eebc` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 4965 | `0x67eec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4966 | `0x67eec4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4967 | `0x67eec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4968 | `0x67eec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f98, 8), (unique, 0x10000fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x67eec4` | **COPY** | `(unique, 0x10000f98, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4970 | `0x67eec4` | **COPY** | `(unique, 0x10000fa0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4971 | `0x67eec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4972 | `0x67eec8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x67eec8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x67eec8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x67eec8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x67eec8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x67eec8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x67eec8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x67eec8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x67eec8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x67eec8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x67eec8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x67eec8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x67eec8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x67eec8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x67eec8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x67eec8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x67eec8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x67eec8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x67eec8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x67eec8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x67eec8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x67eec8` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4994 | `0x67eec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e2d, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4995 | `0x67eed0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (stack, 0xfffffffffffffe90, 4)` | Unsigned integer less-than (<) |
| 4996 | `0x67eed4` | **CBRANCH** | `` | `(ram, 0x67ec74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4997 | `0x67eedc` | **COPY** | `(unique, 0x10000549, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4998 | `0x67eee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4999 | `0x67eee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5000 | `0x67eee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5001 | `0x67eee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5002 | `0x67eee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5003 | `0x67eee0` | **MULTIEQUAL** | `(unique, 0x10000547, 1)` | `(unique, 0x10000549, 1), (unique, 0x1000054a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5004 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5005 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5006 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5007 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5008 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5009 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5011 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5013 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5015 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5017 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5018 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5019 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5020 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5021 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5022 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5023 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5024 | `0x67eee0` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5025 | `0x67eee8` | **CALL** | `` | `(ram, 0x67d6d0, 8), (unique, 0x100005ed, 8)` | Direct function call |
| 5026 | `0x67eee8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x67eee8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x67eee8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x67eee8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x67eee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x67eee8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x67eee8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x67eee8` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x67eee8` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x67eee8` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x67eee8` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x67eee8` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x67eee8` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x67eee8` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x67eee8` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x67eee8` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x67eee8` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x67eee8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x67eee8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x67eee8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x67eee8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x67eee8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x67eee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x67eee8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x67eee8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x67eee8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x67eee8` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 5053 | `0x67eefc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3232b0, 8), (unique, 0x10000955, 8), (const, 0x4, 4)` | Direct function call |
| 5054 | `0x67eefc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x67eefc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x67eefc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x67eefc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x67eefc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x67eefc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x67eefc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x67eefc` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x67eefc` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x67eefc` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x67eefc` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x67eefc` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x67eefc` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x67eefc` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x67eefc` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x67eefc` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x67eefc` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x67eefc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x67eefc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x67eefc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x67eefc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x67eefc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x67eefc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x67eefc` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x67eefc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x67eefc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x67eefc` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(const, 0x0, 8), (const, 0xe2d618, 8)` | Pointer subtraction or struct field offset access |
| 5081 | `0x67ef04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2d618, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5082 | `0x67ef04` | **CBRANCH** | `` | `(ram, 0x67ef2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5083 | `0x67ef08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d618, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5084 | `0x67ef0c` | **CBRANCH** | `` | `(ram, 0x67ef1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5085 | `0x67ef18` | **COPY** | `(ram, 0xd885f5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5086 | `0x67ef1c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5087 | `0x67ef28` | **COPY** | `(ram, 0xd885f4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5088 | `0x67ef2c` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5089 | `0x67ef2c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5090 | `0x67ef34` | **COPY** | `(ram, 0xd9b30e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5091 | `0x67ef38` | **CBRANCH** | `` | `(ram, 0x67ef5c, 1), (unique, 0x10000547, 1)` | Conditional branch based on boolean condition |
| 5092 | `0x67ef48` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000945, 8), (const, 0x8, 4)` | Direct function call |
| 5093 | `0x67ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x67ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x67ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x67ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x67ef48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x67ef48` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x67ef48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x67ef48` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x67ef48` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x67ef48` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x67ef48` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x67ef48` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x67ef48` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x67ef48` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x67ef48` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x67ef48` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x67ef48` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x67ef48` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x67ef48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x67ef48` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x67ef48` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x67ef48` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x67ef48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x67ef48` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x67ef48` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x67ef48` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5119 | `0x67ef48` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(const, 0x0, 8), (const, 0xd9b30e, 8)` | Pointer subtraction or struct field offset access |
| 5120 | `0x67ef58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3232b0, 8), (unique, 0x1000094d, 8), (const, 0x4, 4)` | Direct function call |
| 5121 | `0x67ef58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x67ef58` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x67ef58` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x67ef58` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x67ef58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x67ef58` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x67ef58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x67ef58` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x67ef58` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x67ef58` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x67ef58` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x67ef58` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x67ef58` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x67ef58` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x67ef58` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x67ef58` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x67ef58` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x67ef58` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x67ef58` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x67ef58` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x67ef58` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x67ef58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x67ef58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x67ef58` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x67ef58` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x67ef58` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x67ef58` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(const, 0x0, 8), (const, 0xe2d614, 8)` | Pointer subtraction or struct field offset access |
| 5148 | `0x67ef5c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5149 | `0x67ef5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5150 | `0x67ef5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (stack, 0xfffffffffffffe74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5151 | `0x67ef5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5152 | `0x67ef5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5153 | `0x67ef5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5154 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5155 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5156 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (ram, 0xaa264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5157 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (ram, 0xaa5858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5158 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (ram, 0xafef68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5159 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (ram, 0xafef7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5160 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (ram, 0xafef90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (ram, 0xafefa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5162 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (ram, 0xafefb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5163 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (ram, 0xafefcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (ram, 0xafefe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (ram, 0xafeff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5166 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5167 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5168 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5169 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5170 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5171 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5172 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5173 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5174 | `0x67ef5c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5175 | `0x67ef60` | **INT_ADD** | `(unique, 0x100010e4, 8)` | `(unique, 0x100004b6, 8), (const, 0x28, 8)` | Integer addition |
| 5176 | `0x67ef60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5177 | `0x67ef60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010e4, 8)` | Type cast without changing bit representation |
| 5178 | `0x67ef68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 5179 | `0x67ef6c` | **CBRANCH** | `` | `(ram, 0x67ef90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5180 | `0x67ef8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5181 | `0x67ef8c` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 5182 | `0x67ef8c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 5183 | `0x67ef8c` | **COPY** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4)` | Direct copy/assignment of a value |
| 5184 | `0x67ef8c` | **COPY** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4)` | Direct copy/assignment of a value |
| 5185 | `0x67ef8c` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 5186 | `0x67ef8c` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 5187 | `0x67ef8c` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 5188 | `0x67ef8c` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 5189 | `0x67ef8c` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 5190 | `0x67ef8c` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 5191 | `0x67ef8c` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 5192 | `0x67ef8c` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 5193 | `0x67ef8c` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 5194 | `0x67ef8c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 5195 | `0x67ef8c` | **COPY** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4)` | Direct copy/assignment of a value |
| 5196 | `0x67ef8c` | **COPY** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1)` | Direct copy/assignment of a value |
| 5197 | `0x67ef8c` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 5198 | `0x67ef8c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 5199 | `0x67ef8c` | **COPY** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8)` | Direct copy/assignment of a value |
| 5200 | `0x67ef8c` | **COPY** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1)` | Direct copy/assignment of a value |
| 5201 | `0x67ef8c` | **COPY** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4)` | Direct copy/assignment of a value |
| 5202 | `0x67ef90` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 1)` | Direct function call |
| 5203 | `0x67ef90` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5204 | `0x67ef90` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5205 | `0x67ef90` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 2)` | `(stack, 0xfffffffffffffe74, 2), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x67ef90` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x67ef90` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5208 | `0x67ef90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x67ef90` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x67ef90` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 5211 | `0x67ef90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5212 | `0x67ef90` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 5213 | `0x67ef90` | **INDIRECT** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5214 | `0x67ef90` | **COPY** | `(ram, 0xaa264c, 4)` | `(ram, 0xaa264c, 4)` | Direct copy/assignment of a value |
| 5215 | `0x67ef90` | **INDIRECT** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5216 | `0x67ef90` | **COPY** | `(ram, 0xaa5858, 4)` | `(ram, 0xaa5858, 4)` | Direct copy/assignment of a value |
| 5217 | `0x67ef90` | **INDIRECT** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5218 | `0x67ef90` | **COPY** | `(ram, 0xafef68, 4)` | `(ram, 0xafef68, 4)` | Direct copy/assignment of a value |
| 5219 | `0x67ef90` | **INDIRECT** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x67ef90` | **COPY** | `(ram, 0xafef7c, 4)` | `(ram, 0xafef7c, 4)` | Direct copy/assignment of a value |
| 5221 | `0x67ef90` | **INDIRECT** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x67ef90` | **COPY** | `(ram, 0xafef90, 4)` | `(ram, 0xafef90, 4)` | Direct copy/assignment of a value |
| 5223 | `0x67ef90` | **INDIRECT** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x67ef90` | **COPY** | `(ram, 0xafefa4, 4)` | `(ram, 0xafefa4, 4)` | Direct copy/assignment of a value |
| 5225 | `0x67ef90` | **INDIRECT** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x67ef90` | **COPY** | `(ram, 0xafefb8, 4)` | `(ram, 0xafefb8, 4)` | Direct copy/assignment of a value |
| 5227 | `0x67ef90` | **INDIRECT** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x67ef90` | **COPY** | `(ram, 0xafefcc, 4)` | `(ram, 0xafefcc, 4)` | Direct copy/assignment of a value |
| 5229 | `0x67ef90` | **INDIRECT** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x67ef90` | **COPY** | `(ram, 0xafefe0, 4)` | `(ram, 0xafefe0, 4)` | Direct copy/assignment of a value |
| 5231 | `0x67ef90` | **INDIRECT** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x67ef90` | **COPY** | `(ram, 0xafeff4, 4)` | `(ram, 0xafeff4, 4)` | Direct copy/assignment of a value |
| 5233 | `0x67ef90` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x67ef90` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 5235 | `0x67ef90` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x67ef90` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 5237 | `0x67ef90` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x67ef90` | **COPY** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4)` | Direct copy/assignment of a value |
| 5239 | `0x67ef90` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x67ef90` | **COPY** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1)` | Direct copy/assignment of a value |
| 5241 | `0x67ef90` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x67ef90` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 5243 | `0x67ef90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x67ef90` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 5245 | `0x67ef90` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x67ef90` | **COPY** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8)` | Direct copy/assignment of a value |
| 5247 | `0x67ef90` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x67ef90` | **COPY** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1)` | Direct copy/assignment of a value |
| 5249 | `0x67ef90` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x67ef90` | **COPY** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_XOR | Bitwise exclusive OR |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar11 | (unique, 0x24100, 8) | ? | — | 115 | 5837 | 5722 |
| pUVar11 | (unique, 0x24100, 8) | ? | — | 2098 | 4825 | 2727 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1642 | 2802 | 1160 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1679 | 2801 | 1122 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1716 | 2800 | 1084 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1753 | 2799 | 1046 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1790 | 2798 | 1008 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1827 | 2797 | 970 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1864 | 2796 | 932 |
| pUVar11 | (unique, 0x3b500, 8) | ? | — | 1900 | 2793 | 893 |
| pUVar11 | (unique, 0x10000f98, 8) | ? | — | 2793 | 13432 | 10639 |
| pUVar11 | (unique, 0x10000fa0, 8) | ? | — | 2793 | 13433 | 10640 |
| pUVar11 | (unique, 0x10000fa8, 8) | ? | — | 2796 | 13434 | 10638 |
| pUVar11 | (unique, 0x10000fb0, 8) | ? | — | 2796 | 13435 | 10639 |
| pUVar11 | (unique, 0x10000fb8, 8) | ? | — | 2797 | 13436 | 10639 |
| pUVar11 | (unique, 0x10000fc0, 8) | ? | — | 2797 | 13437 | 10640 |
| pUVar11 | (unique, 0x10000fc8, 8) | ? | — | 2798 | 13438 | 10640 |
| pUVar11 | (unique, 0x10000fd0, 8) | ? | — | 2798 | 13439 | 10641 |
| pUVar11 | (unique, 0x10000fd8, 8) | ? | — | 2799 | 13440 | 10641 |
| pUVar11 | (unique, 0x10000fe0, 8) | ? | — | 2799 | 13441 | 10642 |
| pUVar11 | (unique, 0x10000fe8, 8) | ? | — | 2800 | 13442 | 10642 |
| pUVar11 | (unique, 0x10000ff0, 8) | ? | — | 2800 | 13443 | 10643 |
| pUVar11 | (unique, 0x10000ff8, 8) | ? | — | 2801 | 13444 | 10643 |
| pUVar11 | (unique, 0x10001000, 8) | ? | — | 2801 | 13445 | 10644 |
| pUVar11 | (unique, 0x10001008, 8) | ? | — | 2802 | 13446 | 10644 |
| pUVar11 | (unique, 0x10001010, 8) | ? | — | 2802 | 13447 | 10645 |
| pUVar11 | (register, 0x4000, 8) | ? | — | 2051 | 4825 | 2774 |
| pUVar11 | (register, 0x4000, 8) | ? | — | 2048 | 4825 | 2777 |
| pUVar11 | (register, 0x4098, 8) | ? | — | 126 | 5837 | 5711 |
| pUVar11 | (register, 0x4098, 8) | ? | — | 95 | 5836 | 5741 |
| pUVar11 | (register, 0x4098, 8) | ? | — | 84 | 5836 | 5752 |
| pUVar11 | (register, 0x40d8, 8) | ? | — | 69 | 5837 | 5768 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6146 | 6146 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6146 | 6147 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6147 | 6299 | 152 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6148 | 6298 | 150 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6148 | 6299 | 151 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6149 | 6299 | 150 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6149 | 6297 | 148 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6150 | 6297 | 147 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6150 | 6297 | 147 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6151 | 6152 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6152 | 6296 | 144 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6153 | 6296 | 143 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6153 | 6154 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6154 | 6155 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6155 | 6156 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6156 | 6295 | 139 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6157 | 6158 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6158 | 6159 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6159 | 6295 | 136 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6160 | 6296 | 136 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6160 | 6161 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6161 | 6162 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6162 | 6163 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6163 | 6164 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6164 | 6165 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6165 | 6166 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6166 | 6167 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6167 | 6168 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6168 | 6169 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6169 | 6170 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6170 | 6171 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6171 | 6172 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6172 | 6173 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6173 | 6174 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6174 | 6175 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6175 | 6176 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6176 | 6177 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6177 | 6178 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6178 | 6179 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6179 | 6180 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6180 | 6181 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6181 | 6182 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6182 | 6183 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6183 | 6184 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6184 | 6185 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6185 | 6186 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6186 | 6187 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6187 | 6188 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6188 | 6189 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6189 | 6190 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6190 | 6191 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6191 | 6192 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6192 | 6193 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6193 | 6194 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6194 | 6195 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6195 | 6196 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6196 | 6197 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6197 | 6198 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6198 | 6199 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6199 | 6200 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6200 | 6201 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6201 | 6202 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6202 | 6203 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6203 | 6204 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6204 | 6205 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6205 | 6206 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6206 | 6207 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6207 | 6208 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6208 | 6209 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6209 | 6210 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6210 | 6211 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6211 | 6212 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6212 | 6213 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6213 | 6214 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6214 | 6215 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6215 | 6216 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6216 | 6217 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6217 | 6218 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6218 | 6219 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6219 | 6220 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6220 | 6221 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6221 | 6222 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6222 | 6223 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6223 | 6224 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6224 | 6225 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6225 | 6226 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6226 | 6227 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6227 | 6228 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6228 | 6229 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6229 | 6230 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6230 | 6294 | 64 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6231 | 6294 | 63 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6232 | 6294 | 62 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6232 | 6293 | 61 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6233 | 6293 | 60 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6234 | 6293 | 59 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6234 | 6292 | 58 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6235 | 6292 | 57 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6236 | 6292 | 56 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6236 | 6291 | 55 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6237 | 6291 | 54 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6238 | 6291 | 53 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6238 | 6290 | 52 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6239 | 6290 | 51 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6240 | 6290 | 50 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6240 | 6289 | 49 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6241 | 6289 | 48 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6242 | 6289 | 47 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6242 | 6288 | 46 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6243 | 6288 | 45 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6244 | 6288 | 44 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6244 | 6287 | 43 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6245 | 6287 | 42 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6246 | 6287 | 41 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6246 | 6247 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6247 | 6248 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6248 | 6249 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6249 | 6250 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6250 | 6251 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6251 | 6252 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6252 | 6253 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6253 | 6286 | 33 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6254 | 6286 | 32 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6255 | 6286 | 31 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6255 | 6281 | 26 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6256 | 6281 | 25 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6256 | 6256 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 1486 | 6257 | 4771 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 1502 | 6284 | 4782 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6262 | 6283 | 21 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6258 | 6259 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6259 | 6260 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6260 | 6284 | 24 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6261 | 6283 | 22 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6261 | 6284 | 23 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6263 | 6283 | 20 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6263 | 6264 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6264 | 6282 | 18 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6265 | 6282 | 17 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6266 | 6282 | 16 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 6266 | 6267 | 1 |

---

[Next part →](CTheScripts_Load_0x67e500_2.md)