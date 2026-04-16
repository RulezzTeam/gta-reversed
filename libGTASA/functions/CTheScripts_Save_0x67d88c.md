_Part 1 of 4_ | [Next part](CTheScripts_Save_0x67d88c_2.md)

---

# Function: `Save`

> **Qualified Name:** `CTheScripts::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d88c` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 797 |
| **Body Range** | `0x67d88c` .. `0x67e4ff` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2500
DWARF DIE: cf0f49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67d88c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetScriptIndexFromPointer @ 0x31a860 | CTheScripts
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: GetStreamedScriptWithThisStartAddress @ 0x32b670 | CStreamedScripts
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Save @ 0x67d4f0 | CScriptResourceManager
 * CALLEE: GetNameOfLoadedMissionText @ 0x3248a0 | CText
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: ushort * | ushort
 * TYPE: eSaveTypes * | eSaveTypes
 * TYPE: void * | void
 * TYPE: Int32 * | Int32
 * TYPE: connect_lods_objects * | connect_lods_objects
 * TYPE: short * | short
 * TYPE: Int16 * | Int16
 * TYPE: undefined8 * | undefined8
 * TYPE: UInt8 * | UInt8
 * TYPE: undefined4 * | undefined4
 * TYPE: UInt32 * | UInt32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* savegame_overlay.cpp:2500
   DWARF DIE: cf0f49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::Save(void)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  long lVar4;
  ushort uVar5;
  Int32 IVar6;
  UInt8 *pData;
  undefined8 *puVar7;
  UInt32 *pUVar8;
  undefined4 *puVar9;
  int *piVar10;
  connect_lods_objects *pcVar11;
  Int16 *pIVar12;
  short *pData_00;
  eSaveTypes *pData_01;
  ushort *pData_02;
  Int32 *pData_03;
  void *pvVar13;
  long lVar14;
  CRunningScript *pCVar15;
  CDummyPool *pCVar16;
  int iVar17;
  int iVar18;
  CRunningScript *pScript;
  long lVar19;
  undefined4 uVar20;
  int unaff_w27;
  undefined8 uVar21;
  UInt8 *pData_04;
  undefined8 uVar22;
  char acStack_158 [40];
  undefined1[200] auStack_130 [200];
  long local_68;
  
                    /* Unresolved local var: Int32 NumberOfBytesForGlobalVariables@[???]
                       Unresolved local var: Int32 BytesToSave@[???]
                       Unresolved local var: Int32 ScriptSpaceIndex@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: UInt32 EntType@[???]
                       Unresolved local var: bool SaveMissionArea@[???]
                       Unresolved local var: Int32 NumberOfActiveScripts@[???]
                       Unresolved local var: CRunningScript * pCurrActiveScript@[???]
                       Unresolved local var: UInt16 number_of_scripts_written@[???]
                       Unresolved local var: UInt32 StackPointer@[???]
                       Unresolved local var: UInt32 BuildingIndex@[???]
                       Unresolved local var: UInt32 EntityIndex@[???]
                       Unresolved local var: UInt8 * pTempProgramCounter@[???]
                       Unresolved local var: Int8 TempInt8@[???]
                       Unresolved local var: Int16 TempInt16@[???]
                       Unresolved local var: UInt16 ScriptIndex@[???] */
  iVar18 = ScriptSpace._3_4_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Unresolved local var: Int32 NewVar@[???]
                       Begin: inline void CopyUnalignedInt32(void * pDest, void * pSrc) */
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData_04 = ScriptSpace;
  pData = malloc(4);
  *(int *)pData = iVar18;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  if (65000 < iVar18) {
    pData_04 = ScriptSpace;
    iVar17 = iVar18;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_04,65000);
      iVar18 = iVar17 + -65000;
      pData_04 = pData_04 + 65000;
      bVar1 = 130000 < iVar17;
      iVar17 = iVar18;
    } while (bVar1);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_04,iVar18);
  lVar19 = 0;
  do {
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<script_brain_struct>(script_brain_struct * pData, int32
                       size) */
    puVar7 = malloc(0x14);
    uVar22 = *(undefined8 *)
              ((long)&ScriptsForBrains.ScriptBrainArray[0].ObjectBrainActivationRange + lVar19);
    uVar21 = *(undefined8 *)
              ((long)&ScriptsForBrains.ScriptBrainArray[0].StreamedScriptIndex + lVar19);
    *(undefined4 *)(puVar7 + 2) =
         *(undefined4 *)((long)&ScriptsForBrains.ScriptBrainArray[0].field_5 + lVar19 + 4);
    puVar7[1] = uVar22;
    *puVar7 = uVar21;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
    free(puVar7);
    lVar19 = lVar19 + 0x14;
  } while (lVar19 != 0x578);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pUVar8 = malloc(4);
  *pUVar8 = OnAMissionFlag;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar8,4);
  free(pUVar8);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pUVar8 = malloc(4);
  *pUVar8 = LastMissionPassedTime;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar8,4);
  free(pUVar8);
  lVar19 = 0;
  do {
    lVar14 = *(long *)((long)&BuildingSwapArray[0].pBuilding + lVar19);
    if (lVar14 == 0) {
      uVar20 = 0;
      iVar18 = 0;
    }
    else {
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
      uVar20 = 2;
                    /* Begin: inline int32 GetJustIndex_NoFreeAssert(CPool<CBuilding,_CBuilding> *
                       this, CBuilding * pT) */
      iVar18 = (int)((ulong)(lVar14 - (long)CPools::ms_pBuildingPool->m_aStorage) >> 5) *
               -0x55555555 + 1;
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    puVar9 = malloc(4);
    *puVar9 = uVar20;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,4);
    free(puVar9);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    piVar10 = malloc(4);
    *piVar10 = iVar18;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
    free(piVar10);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    puVar9 = malloc(4);
    *puVar9 = *(undefined4 *)((long)&BuildingSwapArray[0].NewModelIndex + lVar19);
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,4);
    free(puVar9);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    puVar9 = malloc(4);
    *puVar9 = *(undefined4 *)((long)&BuildingSwapArray[0].OldModelIndex + lVar19);
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,4);
    free(puVar9);
    lVar19 = lVar19 + 0x10;
  } while (lVar19 != 400);
  lVar19 = 0;
  do {
    lVar14 = *(long *)((long)&InvisibilitySettingArray[0].pEntity + lVar19);
    if (lVar14 == 0) {
      unaff_w27 = 0;
      uVar20 = 0;
    }
    else {
      bVar2 = *(byte *)(lVar14 + 0x5a) & 7;
      if (bVar2 == 5) {
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
        uVar20 = 4;
        pCVar16 = CPools::ms_pDummyPool;
LAB_0067db58:
                    /* Begin: inline int32 GetJustIndex_NoFreeAssert(CPool<CDummy,_CDummy> * this,
                       CDummy * pT) */
        unaff_w27 = (int)((ulong)(lVar14 - (long)((CBuildingPool *)pCVar16)->m_aStorage) >> 5) *
                    -0x55555555 + 1;
      }
      else if (bVar2 == 4) {
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
        uVar20 = 3;
                    /* Begin: inline int32 GetJustIndex_NoFreeAssert(CPool<CObject,_CCutsceneObject>
                       * this, CObject * pT) */
        unaff_w27 = (int)((ulong)(lVar14 - (long)CPools::ms_pObjectPool->m_aStorage) >> 5) *
                    -0xf0f0f0f + 1;
      }
      else if (bVar2 == 1) {
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
        uVar20 = 2;
        pCVar16 = (CDummyPool *)CPools::ms_pBuildingPool;
        goto LAB_0067db58;
      }
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    puVar9 = malloc(4);
    *puVar9 = uVar20;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,4);
    free(puVar9);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    piVar10 = malloc(4);
    *piVar10 = unaff_w27;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
    free(piVar10);
    lVar19 = lVar19 + 8;
    if (lVar19 == 0xa0) {
      lVar19 = 0;
      do {
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        puVar9 = malloc(4);
        *puVar9 = *(undefined4 *)((long)VehicleModelsBlockedByScript + lVar19);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,4);
        free(puVar9);
        lVar19 = lVar19 + 4;
      } while (lVar19 != 0x50);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<connect_lods_objects>(connect_lods_objects * pData,
                       int32 size) */
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[0];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[1];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[2];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[3];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[4];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[5];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[6];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[7];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[8];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
      pcVar11 = malloc(8);
      *pcVar11 = ScriptConnectLodsObjects[9];
      CGenericGameStorage::_SaveDataToWorkBuffer(pcVar11,8);
      free(pcVar11);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<anim_group_attached_to_char>(anim_group_attached_to_char
                       * pData, int32 size) */
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[0].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[0]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[0].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[1].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[1]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[1].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[2].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[2]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[2].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[3].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[3]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[3].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[4].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[4]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[4].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[5].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[5]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[5].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[6].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[6]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[6].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
      puVar7 = malloc(0x14);
      uVar22 = ScriptAttachedAnimGroups[7].AnimGroupName._4_8_;
      uVar21 = ScriptAttachedAnimGroups[7]._0_8_;
      *(undefined4 *)(puVar7 + 2) = ScriptAttachedAnimGroups[7].AnimGroupName._12_4_;
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,0x14);
      free(puVar7);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
      CGenericGameStorage::_SaveDataToWorkBuffer(&bUsingAMultiScriptFile,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
      CGenericGameStorage::_SaveDataToWorkBuffer(&bPlayerHasMetDebbieHarry,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
      pUVar8 = malloc(4);
      *pUVar8 = MainScriptSize;
      CGenericGameStorage::_SaveDataToWorkBuffer(pUVar8,4);
      free(pUVar8);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
      pUVar8 = malloc(4);
      *pUVar8 = LargestMissionScriptSize;
      CGenericGameStorage::_SaveDataToWorkBuffer(pUVar8,4);
      free(pUVar8);
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      pIVar12 = malloc(2);
      *pIVar12 = NumberOfMissionScripts;
      CGenericGameStorage::_SaveDataToWorkBuffer(pIVar12,2);
      free(pIVar12);
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      pIVar12 = malloc(2);
      *pIVar12 = NumberOfExclusiveMissionScripts;
      CGenericGameStorage::_SaveDataToWorkBuffer(pIVar12,2);
      free(pIVar12);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
      pUVar8 = malloc(4);
      *pUVar8 = LargestNumberOfMissionScriptLocalVariables;
      CGenericGameStorage::_SaveDataToWorkBuffer(pUVar8,4);
      free(pUVar8);
      if (pActiveScripts == (CRunningScript *)0x0) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        pCVar15 = pActiveScripts;
        do {
          if (((pCVar15->bIsThisAStreamedScript == '\0') && (pCVar15->ScriptBrainType == -1)) ||
             (SaveStreamedScripts != false)) {
            iVar18 = iVar18 + 1;
          }
          pCVar15 = pCVar15->pNext;
        } while (pCVar15 != (CRunningScript *)0x0);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar10 = malloc(4);
      *piVar10 = iVar18;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
      free(piVar10);
      bVar1 = UseDataFence;
      pCVar15 = pActiveScripts;
      do {
        pScript = pCVar15;
        pCVar15 = pScript->pNext;
      } while (pScript->pNext != (CRunningScript *)0x0);
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar3 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        pData_00 = malloc(2);
        *pData_00 = sVar3;
        CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,2);
        free(pData_00);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<eSaveTypes>(eSaveTypes * pData, int32
                       size) */
      UseDataFence = bVar1;
      pData_01 = malloc(4);
      *pData_01 = SaveGameStateType;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
      free(pData_01);
      bVar1 = false;
      IsMissionSave = false;
      IsMissionLoad = false;
      if (pScript != (CRunningScript *)0x0) {
        do {
          if (((pScript->bIsThisAStreamedScript == '\0') && (pScript->ScriptBrainType == -1)) ||
             (SaveStreamedScripts != false)) {
                    /* Begin: lexical_block_34
                       Unresolved local var: int StreamedScriptIndex@[???]
                       Unresolved local var: UInt8 * baseStackSpace@[???]
                       Unresolved local var: CRunningScriptSerialize pNewScriptSerialize@[???] */
            uVar5 = GetScriptIndexFromPointer(pScript);
            if (pScript->IsThisAMissionScript != '\0') {
              uVar5 = uVar5 | 0x8000;
              if (SaveGameStateType == eCheckpointSave) {
                IsMissionSave = true;
              }
              strncpy(CurrentScriptName,(char *)pScript->ScriptName,8);
            }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
            pData_02 = malloc(2);
            *pData_02 = uVar5;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,2);
            free(pData_02);
            if (pScript->bIsThisAStreamedScript == '\0') {
              IVar6 = -1;
            }
            else {
              IVar6 = CStreamedScripts::GetStreamedScriptWithThisStartAddress
                                (&StreamedScripts,pScript->BaseAddressOfThisScript);
            }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            pData_03 = malloc(4);
            *pData_03 = IVar6;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData_03,4);
            free(pData_03);
            if (pScript->IsThisAMissionScript != '\0') {
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
              CGenericGameStorage::_SaveDataToWorkBuffer(ScriptSpace + 270000,0x86c4);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
              CGenericGameStorage::_SaveDataToWorkBuffer(ScriptSpace + 0x4a574,0x86c4);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
              pvVar13 = malloc(0x1000);
              memcpy(pvVar13,LocalVariablesForCurrentMission,0x1000);
              CGenericGameStorage::_SaveDataToWorkBuffer(pvVar13,0x1000);
              free(pvVar13);
              bVar1 = true;
            }
                    /* Begin: inline void CopyToSerializedScript(CRunningScript * pNewScript,
                       CRunningScriptSerialize * pNewScriptSerialize) */
            uVar21 = *(undefined8 *)pScript->ScriptName;
            memcpy(auStack_130,&pScript->StackDepth,200);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CRunningScriptSerialize>(CRunningScriptSerialize *
                       pData, int32 size) */
            pvVar13 = malloc(0x100);
            *(undefined8 *)((long)pvVar13 + 8) = uVar21;
            memcpy((void *)((long)pvVar13 + 0x10),acStack_158,0xf0);
            CGenericGameStorage::_SaveDataToWorkBuffer(pvVar13,0x100);
            free(pvVar13);
            iVar18 = *(int *)&pScript->PCPointer;
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
            piVar10 = malloc(4);
            *piVar10 = iVar18 + -0xaa2038;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
            iVar18 = 0;
            if (pScript->PCStack[0] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[0] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[1] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[1] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[2] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[2] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[3] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[3] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[4] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[4] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[5] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[5] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[6] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[6] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
            iVar18 = 0;
            if (pScript->PCStack[7] != (UInt8 *)0x0) {
              iVar18 = (int)pScript->PCStack[7] + -0xaa2038;
            }
            piVar10 = malloc(4);
            *piVar10 = iVar18;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
            free(piVar10);
          }
          pScript = pScript->pPrevious;
        } while (pScript != (CRunningScript *)0x0);
      }
      CScriptResourceManager::Save(&ScriptResourceManager);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar10 = malloc(4);
      *piVar10 = IsOddJob;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
      free(piVar10);
      if (IsOddJob == 1) {
        IsMissionSave = true;
        IsMissionLoad = true;
      }
      if (bVar1) {
                    /* Begin: lexical_block_36
                       Unresolved local var: char[8] missionText@[DW_OP_breg31(sp): +24] */
        CText::GetNameOfLoadedMissionText(&TheText,acStack_158);
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
        CGenericGameStorage::_SaveDataToWorkBuffer(acStack_158,8);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        piVar10 = malloc(4);
        *piVar10 = missionReplaySetting;
        CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
        free(piVar10);
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67d88c` | **COPY** | `(unique, 0x10000b23, 4)` | `(ram, 0xaa203b, 4)` | Direct copy/assignment of a value |
| 1 | `0x67d8ac` | **CALLOTHER** | `(unique, 0x1000060c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x67d8b4` | **INT_ADD** | `(unique, 0x10000c25, 8)` | `(unique, 0x1000060c, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x67d8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x67d8b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c25, 8)` | Type cast without changing bit representation |
| 5 | `0x67d8c4` | **PTRSUB** | `(register, 0x40e0, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67d8cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 7 | `0x67d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67d8cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67d8cc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67d8cc` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67d8cc` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67d8cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67d8cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67d8cc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67d8cc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67d8cc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67d8cc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67d8cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67d8cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67d8cc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67d8cc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8), (unique, 0x10000b23, 4)` | Store value to memory address |
| 64 | `0x67d8d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67d8d8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67d8d8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67d8d8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67d8d8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67d8d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67d8d8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67d8d8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67d8d8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67d8d8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67d8d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67d8d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67d8d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67d8d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67d8d8` | **CAST** | `(unique, 0x10000c2d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x67d8dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 121 | `0x67d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67d8dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67d8dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67d8dc` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67d8dc` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67d8dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67d8dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67d8dc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67d8dc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67d8dc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67d8dc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67d8dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67d8dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67d8dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67d8dc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67d8e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x67d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67d8e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67d8e4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67d8e4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67d8e4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67d8e4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67d8e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67d8e4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67d8e4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67d8e4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67d8e4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67d8e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67d8e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67d8e4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67d8e4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67d8f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfde8, 4), (unique, 0x10000b23, 4)` | Signed integer less-than (<) |
| 235 | `0x67d8f0` | **CBRANCH** | `` | `(ram, 0x67d930, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x67d8f8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x67d908` | **COPY** | `(unique, 0x10000c18, 4)` | `(unique, 0x10000b23, 4)` | Direct copy/assignment of a value |
| 238 | `0x67d90c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x67d90c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c18, 4), (unique, 0x10000c1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x67d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (ram, 0xafef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (ram, 0xafef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (ram, 0xafef78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (ram, 0xafef7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (ram, 0xafef84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (ram, 0xafef8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (ram, 0xafef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (ram, 0xafef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (ram, 0xafefa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (ram, 0xafefa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (ram, 0xafefac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (ram, 0xafefb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (ram, 0xafefb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (ram, 0xafefc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (ram, 0xafefc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (ram, 0xafefcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (ram, 0xafefd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (ram, 0xafefdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (ram, 0xafefe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (ram, 0xafefe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (ram, 0xafeff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (ram, 0xafeff4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (ram, 0xafeffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (ram, 0xaff004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (ram, 0xaff008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (ram, 0xaff010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (ram, 0xaff018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (ram, 0xaff020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (ram, 0xaff028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (ram, 0xaff030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (ram, 0xaff038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (ram, 0xaff040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (ram, 0xaff048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (ram, 0xaff050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x67d90c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x67d918` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x40a0, 8), (const, 0xfde8, 4)` | Direct function call |
| 297 | `0x67d918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67d918` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67d918` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67d918` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x67d918` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67d918` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67d918` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67d918` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67d918` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67d918` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67d918` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67d918` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67d918` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67d918` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67d918` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67d918` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67d918` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67d918` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67d918` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67d918` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67d918` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67d918` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67d918` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67d918` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67d918` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67d918` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67d918` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67d918` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67d918` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67d918` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67d918` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67d918` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67d918` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67d918` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67d918` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67d918` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67d918` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67d918` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67d918` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67d918` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67d918` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67d918` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67d918` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67d918` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67d918` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67d918` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67d918` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67d918` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67d918` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67d918` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67d918` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67d918` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67d918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67d918` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67d918` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67d918` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67d91c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0xffff0218, 4)` | Integer addition |
| 354 | `0x67d924` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0xfde8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x67d928` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1fbd0, 4), (register, 0x4098, 4)` | Signed integer less-than (<) |
| 356 | `0x67d928` | **CBRANCH** | `` | `(ram, 0x67d90c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 357 | `0x67d928` | **COPY** | `(unique, 0x10000c1c, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 358 | `0x67d934` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x67d934` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000b23, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x67d934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x67d934` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x67d934` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (ram, 0xafef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (ram, 0xafef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (ram, 0xafef78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (ram, 0xafef7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (ram, 0xafef84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (ram, 0xafef8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (ram, 0xafef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (ram, 0xafef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (ram, 0xafefa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (ram, 0xafefa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (ram, 0xafefac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (ram, 0xafefb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (ram, 0xafefb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (ram, 0xafefc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (ram, 0xafefc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (ram, 0xafefcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (ram, 0xafefd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (ram, 0xafefdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (ram, 0xafefe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (ram, 0xafefe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (ram, 0xafeff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (ram, 0xafeff4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (ram, 0xafeffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (ram, 0xaff004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (ram, 0xaff008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (ram, 0xaff010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (ram, 0xaff018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (ram, 0xaff020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (ram, 0xaff028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (ram, 0xaff030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (ram, 0xaff038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (ram, 0xaff040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (ram, 0xaff048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (ram, 0xaff050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x67d934` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x67d93c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x40a0, 8), (register, 0x4098, 4)` | Direct function call |
| 417 | `0x67d93c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x67d93c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x67d93c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x67d93c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x67d93c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x67d93c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x67d93c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67d93c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x67d93c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x67d93c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x67d93c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x67d93c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67d93c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67d93c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67d93c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67d93c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67d93c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67d93c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67d93c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67d93c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67d93c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67d93c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67d93c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67d948` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 474 | `0x67d94c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x67d94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (ram, 0xafef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (ram, 0xafef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (ram, 0xafef78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (ram, 0xafef7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (ram, 0xafef84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (ram, 0xafef8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (ram, 0xafef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (ram, 0xafef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (ram, 0xafefa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (ram, 0xafefa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (ram, 0xafefac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (ram, 0xafefb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (ram, 0xafefb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (ram, 0xafefc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (ram, 0xafefc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (ram, 0xafefcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (ram, 0xafefd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (ram, 0xafefdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (ram, 0xafefe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (ram, 0xafefe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (ram, 0xafeff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (ram, 0xafeff4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (ram, 0xafeffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (ram, 0xaff004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (ram, 0xaff008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (ram, 0xaff010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (ram, 0xaff018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (ram, 0xaff020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (ram, 0xaff028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (ram, 0xaff030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (ram, 0xaff038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (ram, 0xaff040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (ram, 0xaff048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (ram, 0xaff050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x67d94c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x67d950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x14, 8)` | Direct function call |
| 532 | `0x67d950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x67d950` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x67d950` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x67d950` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x67d950` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x67d950` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x67d950` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x67d950` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x67d950` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67d950` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x67d950` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x67d950` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x67d950` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67d950` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x67d950` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x67d950` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67d950` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67d950` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67d950` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67d950` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67d950` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67d950` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67d950` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67d950` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67d950` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67d950` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67d950` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67d950` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67d950` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67d950` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67d950` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67d950` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67d950` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67d950` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67d950` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67d950` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67d950` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67d950` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67d950` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67d950` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67d950` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67d950` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67d950` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67d950` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67d950` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x67d950` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67d950` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67d950` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67d950` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x67d950` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67d950` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x67d950` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67d950` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x67d950` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67d950` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x67d950` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x67d954` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x67d954` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x100007c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x67d954` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x67d954` | **INT_ADD** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000c35, 8), (register, 0x40a0, 8)` | Integer addition |
| 592 | `0x67d954` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000aab, 8)` | Type cast without changing bit representation |
| 593 | `0x67d954` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c3d, 8)` | Type cast without changing bit representation |
| 594 | `0x67d958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x67d958` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x67d958` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x67d958` | **INT_ADD** | `(unique, 0x10000abb, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 598 | `0x67d958` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0x10000a59, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x67d958` | **INT_ADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000c45, 8), (unique, 0x10000abb, 8)` | Integer addition |
| 600 | `0x67d958` | **CAST** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000ac3, 8)` | Type cast without changing bit representation |
| 601 | `0x67d958` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4d, 8)` | Type cast without changing bit representation |
| 602 | `0x67d95c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 603 | `0x67d95c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 604 | `0x67d95c` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x67d95c` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x67d95c` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000a69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x67d95c` | **INT_ADD** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c55, 8), (register, 0x40a0, 8)` | Integer addition |
| 608 | `0x67d95c` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000adb, 8)` | Type cast without changing bit representation |
| 609 | `0x67d95c` | **CAST** | `(unique, 0x10000614, 8)` | `(unique, 0x10000c5d, 8)` | Type cast without changing bit representation |
| 610 | `0x67d968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c65, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 611 | `0x67d968` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x67d968` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x67d968` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x67d968` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x67d968` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x67d968` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67d968` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x67d968` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67d968` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x67d968` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x67d968` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x67d968` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67d968` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67d968` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67d968` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67d968` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67d968` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67d968` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67d968` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67d968` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x67d968` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67d968` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67d968` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67d968` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67d968` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x67d968` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x67d968` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x67d968` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x67d968` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x67d968` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67d968` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x67d968` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x67d968` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x67d968` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x67d968` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67d968` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67d968` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67d968` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67d968` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67d968` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67d968` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67d968` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67d968` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67d968` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67d968` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67d968` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67d968` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67d968` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67d968` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67d968` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67d968` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67d968` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67d968` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67d968` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x67d968` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x67d968` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x67d968` | **CAST** | `(unique, 0x10000c65, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 668 | `0x67d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 669 | `0x67d96c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 670 | `0x67d96c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x67d96c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x67d96c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67d96c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67d96c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67d96c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67d96c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67d96c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67d96c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67d96c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67d96c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67d96c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67d96c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x67d96c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x67d96c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x67d96c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x67d96c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x67d96c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x67d96c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x67d96c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67d96c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x67d96c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x67d96c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x67d96c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67d96c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67d96c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67d96c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67d96c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67d96c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67d96c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67d96c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67d96c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67d96c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67d96c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67d96c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67d96c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67d96c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67d96c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67d96c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67d96c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67d96c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67d96c` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x67d970` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x14, 4)` | Direct function call |
| 782 | `0x67d970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67d970` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67d970` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67d970` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67d970` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67d970` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x67d970` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x67d970` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x67d970` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x67d970` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x67d970` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67d970` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67d970` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67d970` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67d970` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67d970` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67d970` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67d970` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67d970` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67d970` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67d970` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67d970` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67d970` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67d970` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67d970` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67d970` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67d970` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67d970` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67d970` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67d970` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67d970` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x67d970` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67d970` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67d970` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67d970` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67d970` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x67d970` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x67d970` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x67d970` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x67d970` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x67d970` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x67d970` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67d970` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67d970` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67d970` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67d970` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67d970` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67d970` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67d970` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x67d970` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x67d970` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67d970` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x67d970` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67d970` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67d970` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67d970` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67d978` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 839 | `0x67d978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67d978` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67d978` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67d978` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67d978` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67d978` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67d978` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67d978` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67d978` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x67d978` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x67d978` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67d978` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67d978` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x67d978` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x67d978` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x67d978` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x67d978` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67d978` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67d978` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x67d978` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x67d978` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x67d978` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x67d978` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x67d978` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x67d978` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x67d978` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x67d978` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x67d978` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x67d978` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x67d978` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x67d978` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x67d978` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x67d978` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x67d978` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x67d978` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x67d978` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x67d978` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x67d978` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x67d978` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x67d978` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x67d978` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x67d978` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x67d978` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x67d978` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x67d978` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x67d978` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x67d978` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x67d978` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x67d978` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x67d978` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x67d978` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x67d978` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x67d978` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x67d978` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x67d978` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x67d978` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67d97c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 896 | `0x67d980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x578, 8)` | Integer inequality comparison (!=) |
| 897 | `0x67d984` | **CBRANCH** | `` | `(ram, 0x67d94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 898 | `0x67d98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 899 | `0x67d98c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x67d98c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x67d98c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x67d98c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67d98c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67d98c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67d98c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67d98c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x67d98c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67d98c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x67d98c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x67d98c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x67d98c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x67d98c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x67d98c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x67d98c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x67d98c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x67d98c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x67d98c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x67d98c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x67d98c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x67d98c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x67d98c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x67d9a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaf83f8, 4)` | Store value to memory address |
| 956 | `0x67d9a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x67d9a4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67d9a4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x67d9a4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x67d9a4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x67d9a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x67d9a4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x67d9a4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x67d9a4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x67d9a4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x67d9a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x67d9a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x67d9a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x67d9a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x67d9a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1012 | `0x67d9a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x67d9a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x67d9a8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x67d9a8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x67d9a8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x67d9a8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x67d9a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x67d9a8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x67d9a8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x67d9a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x67d9a8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x67d9a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x67d9a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x67d9a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x67d9a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x67d9b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1069 | `0x67d9b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x67d9b0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x67d9b0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x67d9b0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x67d9b0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x67d9b0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x67d9b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x67d9b0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x67d9b0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x67d9b0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x67d9b0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x67d9b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x67d9b0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x67d9b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x67d9b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x67d9b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1126 | `0x67d9b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x67d9b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x67d9b8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x67d9b8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x67d9b8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x67d9b8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x67d9b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x67d9b8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x67d9b8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x67d9b8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x67d9b8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x67d9b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x67d9b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x67d9b8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x67d9b8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x67d9d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaf83fc, 4)` | Store value to memory address |
| 1183 | `0x67d9d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x67d9d0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x67d9d0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x67d9d0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x67d9d0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x67d9d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x67d9d0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x67d9d0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x67d9d0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x67d9d0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x67d9d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x67d9d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x67d9d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x67d9d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x67d9d4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1239 | `0x67d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x67d9d4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x67d9d4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x67d9d4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x67d9d4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x67d9d4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x67d9d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x67d9d4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x67d9d4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x67d9d4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x67d9d4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x67d9d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x67d9d4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x67d9d4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x67d9d4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x67d9dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1296 | `0x67d9dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x67d9dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x67d9dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x67d9dc` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x67d9dc` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x67d9dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x67d9dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x67d9dc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x67d9dc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x67d9dc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x67d9dc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x67d9dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x67d9dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x67d9dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x67d9dc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x67d9f4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1353 | `0x67da00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1354 | `0x67da00` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x67da00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x67da00` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x67da00` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (ram, 0xafef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (ram, 0xafef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (ram, 0xafef78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (ram, 0xafef7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (ram, 0xafef84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (ram, 0xafef8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (ram, 0xafef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (ram, 0xafef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (ram, 0xafefa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (ram, 0xafefa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (ram, 0xafefac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (ram, 0xafefb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (ram, 0xafefb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (ram, 0xafefc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (ram, 0xafefc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (ram, 0xafefcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (ram, 0xafefd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (ram, 0xafefdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (ram, 0xafefe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (ram, 0xafefe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (ram, 0xafeff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (ram, 0xafeff4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (ram, 0xafeffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (ram, 0xaff004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (ram, 0xaff008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (ram, 0xaff010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (ram, 0xaff018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (ram, 0xaff020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (ram, 0xaff028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (ram, 0xaff030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (ram, 0xaff038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (ram, 0xaff040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (ram, 0xaff048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (ram, 0xaff050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x67da00` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x67da00` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x67da00` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x67da00` | **INT_ADD** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c6d, 8), (register, 0x40b0, 8)` | Integer addition |
| 1414 | `0x67da00` | **CAST** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000881, 8)` | Type cast without changing bit representation |
| 1415 | `0x67da00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c75, 8)` | Type cast without changing bit representation |
| 1416 | `0x67da04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1417 | `0x67da04` | **CBRANCH** | `` | `(ram, 0x67da24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1418 | `0x67da0c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1419 | `0x67da10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000891, 8)` | Load value from memory address |
| 1420 | `0x67da10` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x67da14` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000c7d, 8)` | Integer subtraction |
| 1422 | `0x67da14` | **CAST** | `(unique, 0x10000c7d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1423 | `0x67da18` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000c85, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 1424 | `0x67da18` | **CAST** | `(unique, 0x10000c85, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1425 | `0x67da1c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 1426 | `0x67da1c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x1, 4)` | Integer addition |
| 1427 | `0x67da1c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1428 | `0x67da20` | **BRANCH** | `` | `(ram, 0x67da2c, 1)` | Unconditional jump to target address |
| 1429 | `0x67da24` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1430 | `0x67da28` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1431 | `0x67da2c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x51400, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x67da2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x67da30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1434 | `0x67da30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x67da30` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x67da30` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x67da30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x67da30` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x67da30` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x67da30` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x67da30` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x67da30` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x67da30` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x67da30` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x67da30` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x67da30` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x67da30` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x67da30` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x67da30` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x67da30` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x67da30` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x67da30` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x67da30` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x67da30` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x67da30` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x67da30` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x67da30` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x67da30` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x67da30` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x67da30` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x67da30` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x67da30` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x67da30` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x67da30` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x67da30` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x67da30` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x67da30` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x67da30` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x67da30` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x67da30` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x67da30` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x67da30` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x67da30` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x67da30` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x67da30` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x67da30` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x67da30` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x67da30` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x67da30` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x67da30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x67da30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x67da30` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x67da30` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x67da30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x67da30` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x67da30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x67da30` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x67da30` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x67da30` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x67da3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 1491 | `0x67da3c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x67da3c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x67da3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x67da3c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x67da3c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x67da3c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x67da3c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x67da3c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x67da3c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x67da3c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x67da3c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x67da3c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x67da3c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x67da3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x67da3c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x67da3c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x67da3c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x67da3c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x67da3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x67da3c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x67da3c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x67da3c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x67da40` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1547 | `0x67da40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x67da40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x67da40` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x67da40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x67da40` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x67da40` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x67da40` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x67da40` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x67da40` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x67da40` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x67da40` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x67da40` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x67da40` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x67da40` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x67da40` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x67da40` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x67da40` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x67da40` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x67da40` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x67da40` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x67da40` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x67da40` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x67da40` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x67da40` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x67da40` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x67da40` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x67da40` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x67da40` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x67da40` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x67da40` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x67da40` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x67da40` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x67da40` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x67da40` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x67da40` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x67da40` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x67da40` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x67da40` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x67da40` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x67da40` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x67da40` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x67da40` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x67da40` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x67da40` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x67da40` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x67da40` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x67da40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x67da40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x67da40` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x67da40` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x67da40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x67da40` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x67da40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x67da40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x67da40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x67da40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x67da48` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1604 | `0x67da48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x67da48` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x67da48` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x67da48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x67da48` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x67da48` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x67da48` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x67da48` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x67da48` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x67da48` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x67da48` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x67da48` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x67da48` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x67da48` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x67da48` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x67da48` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x67da48` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x67da48` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x67da48` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x67da48` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x67da48` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x67da48` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x67da48` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x67da48` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x67da48` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x67da48` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x67da48` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x67da48` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x67da48` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x67da48` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x67da48` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x67da48` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x67da48` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x67da48` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x67da48` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x67da48` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x67da48` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x67da48` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x67da48` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x67da48` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x67da48` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x67da48` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x67da48` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x67da48` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x67da48` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x67da48` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x67da48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x67da48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x67da48` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x67da48` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x67da48` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x67da48` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x67da48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x67da48` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x67da48` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x67da48` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x67da50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1661 | `0x67da50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x67da50` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x67da50` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x67da50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x67da50` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x67da50` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x67da50` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x67da50` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x67da50` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x67da50` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x67da50` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x67da50` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x67da50` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x67da50` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x67da50` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x67da50` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x67da50` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x67da50` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x67da50` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x67da50` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x67da50` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x67da50` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x67da50` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x67da50` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x67da50` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x67da50` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x67da50` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x67da50` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x67da50` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x67da50` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x67da50` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x67da50` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x67da50` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x67da50` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x67da50` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x67da50` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x67da50` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x67da50` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x67da50` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x67da50` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x67da50` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x67da50` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x67da50` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x67da50` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x67da50` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x67da50` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x67da50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x67da50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x67da50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x67da50` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x67da50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x67da50` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x67da50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x67da50` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x67da50` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x67da50` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x67da5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 1718 | `0x67da5c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x67da5c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x67da5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x67da5c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x67da5c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x67da5c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x67da5c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x67da5c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x67da5c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x67da5c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x67da5c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x67da5c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x67da5c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x67da5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x67da5c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x67da5c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x67da5c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x67da5c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x67da5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x67da5c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x67da5c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x67da5c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x67da60` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1774 | `0x67da60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x67da60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x67da60` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x67da60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x67da60` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x67da60` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x67da60` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x67da60` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x67da60` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x67da60` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x67da60` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x67da60` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x67da60` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x67da60` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x67da60` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x67da60` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x67da60` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x67da60` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x67da60` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x67da60` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x67da60` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x67da60` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x67da60` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x67da60` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x67da60` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x67da60` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x67da60` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x67da60` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x67da60` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x67da60` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x67da60` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x67da60` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x67da60` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x67da60` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x67da60` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x67da60` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x67da60` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x67da60` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x67da60` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x67da60` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x67da60` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x67da60` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x67da60` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x67da60` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x67da60` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x67da60` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x67da60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x67da60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x67da60` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x67da60` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x67da60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x67da60` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x67da60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x67da60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x67da60` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x67da60` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x67da68` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1831 | `0x67da68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x67da68` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x67da68` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x67da68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x67da68` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x67da68` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x67da68` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x67da68` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x67da68` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x67da68` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x67da68` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x67da68` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x67da68` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x67da68` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x67da68` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x67da68` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x67da68` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x67da68` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x67da68` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x67da68` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x67da68` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x67da68` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x67da68` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x67da68` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x67da68` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x67da68` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x67da68` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x67da68` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x67da68` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x67da68` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x67da68` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x67da68` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x67da68` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x67da68` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x67da68` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x67da68` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x67da68` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x67da68` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x67da68` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x67da68` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x67da68` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x67da68` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x67da68` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x67da68` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x67da68` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x67da68` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x67da68` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x67da68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x67da68` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x67da68` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x67da68` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x67da68` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x67da68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x67da68` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x67da68` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x67da68` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x67da74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1888 | `0x67da74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x67da74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x67da74` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x67da74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x67da74` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x67da74` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x67da74` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x67da74` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x67da74` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x67da74` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x67da74` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x67da74` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x67da74` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x67da74` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x67da74` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x67da74` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x67da74` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x67da74` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x67da74` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x67da74` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x67da74` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x67da74` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x67da74` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x67da74` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x67da74` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x67da74` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x67da74` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x67da74` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x67da74` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x67da74` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x67da74` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x67da74` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x67da74` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x67da74` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x67da74` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x67da74` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x67da74` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x67da74` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x67da74` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x67da74` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x67da74` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x67da74` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x67da74` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x67da74` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x67da74` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x67da74` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x67da74` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x67da74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x67da74` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x67da74` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x67da74` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x67da74` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x67da74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x67da74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x67da74` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x67da74` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x67da78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1945 | `0x67da78` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x67da78` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000801, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x67da78` | **INT_ADD** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8), (register, 0x40b0, 8)` | Integer addition |
| 1948 | `0x67da78` | **CAST** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000a81, 8)` | Type cast without changing bit representation |
| 1949 | `0x67da78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c95, 8)` | Type cast without changing bit representation |
| 1950 | `0x67da84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1951 | `0x67da84` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x67da84` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x67da84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x67da84` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x67da84` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x67da84` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x67da84` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x67da84` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x67da84` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x67da84` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x67da84` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x67da84` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x67da84` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x67da84` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x67da84` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x67da84` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x67da84` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x67da84` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x67da84` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x67da84` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x67da84` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x67da84` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x67da84` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x67da84` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x67da84` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x67da84` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x67da84` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x67da84` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x67da84` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x67da84` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x67da84` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x67da84` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x67da84` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x67da84` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x67da84` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x67da84` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x67da84` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x67da84` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x67da84` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x67da84` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x67da84` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x67da84` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x67da84` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x67da84` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x67da84` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x67da84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x67da84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x67da84` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x67da84` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x67da84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x67da84` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x67da84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x67da84` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x67da84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x67da84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x67da88` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2007 | `0x67da88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x67da88` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x67da88` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x67da88` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x67da88` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x67da88` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x67da88` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x67da88` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x67da88` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x67da88` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x67da88` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x67da88` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x67da88` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x67da88` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x67da88` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x67da88` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x67da88` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x67da88` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x67da88` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x67da88` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x67da88` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x67da88` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x67da88` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x67da88` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x67da88` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x67da88` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x67da88` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x67da88` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x67da88` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x67da88` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x67da88` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x67da88` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x67da88` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x67da88` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x67da88` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x67da88` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x67da88` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x67da88` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x67da88` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x67da88` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x67da88` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x67da88` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x67da88` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x67da88` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x67da88` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x67da88` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x67da88` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x67da88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x67da88` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x67da88` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x67da88` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x67da88` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x67da88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x67da88` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x67da88` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x67da88` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x67da90` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 2064 | `0x67da90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x67da90` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x67da90` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x67da90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x67da90` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x67da90` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x67da90` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x67da90` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x67da90` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x67da90` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x67da90` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x67da90` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x67da90` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x67da90` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x67da90` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x67da90` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x67da90` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x67da90` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x67da90` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x67da90` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x67da90` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x67da90` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x67da90` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x67da90` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x67da90` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x67da90` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x67da90` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x67da90` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x67da90` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x67da90` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x67da90` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x67da90` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x67da90` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x67da90` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x67da90` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x67da90` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x67da90` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x67da90` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x67da90` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x67da90` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x67da90` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x67da90` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x67da90` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x67da90` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x67da90` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x67da90` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x67da90` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x67da90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x67da90` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x67da90` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x67da90` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x67da90` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x67da90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x67da90` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x67da90` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x67da90` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x67da98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 2121 | `0x67da98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x67da98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x67da98` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x67da98` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x67da98` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x67da98` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x67da98` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x67da98` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x67da98` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x67da98` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x67da98` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x67da98` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x67da98` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x67da98` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x67da98` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x67da98` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x67da98` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x67da98` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x67da98` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x67da98` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x67da98` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x67da98` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x67da98` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x67da98` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x67da98` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x67da98` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x67da98` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x67da98` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x67da98` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x67da98` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x67da98` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x67da98` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x67da98` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x67da98` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x67da98` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x67da98` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x67da98` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x67da98` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x67da98` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x67da98` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x67da98` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x67da98` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x67da98` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x67da98` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x67da98` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x67da98` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x67da98` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x67da98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x67da98` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x67da98` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x67da98` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x67da98` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x67da98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x67da98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x67da98` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x67da98` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x67da9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2178 | `0x67da9c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x67da9c` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000811, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x67da9c` | **INT_ADD** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000c9d, 8), (register, 0x40b0, 8)` | Integer addition |
| 2181 | `0x67da9c` | **CAST** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000a99, 8)` | Type cast without changing bit representation |
| 2182 | `0x67da9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca5, 8)` | Type cast without changing bit representation |
| 2183 | `0x67daa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2184 | `0x67daa8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x67daa8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x67daa8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x67daa8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x67daa8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x67daa8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x67daa8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x67daa8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x67daa8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x67daa8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x67daa8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x67daa8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x67daa8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x67daa8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x67daa8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x67daa8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x67daa8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x67daa8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x67daa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x67daa8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x67daa8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x67daa8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x67daac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2240 | `0x67daac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x67daac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x67daac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x67daac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x67daac` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x67daac` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x67daac` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x67daac` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x67daac` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x67daac` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x67daac` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x67daac` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x67daac` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x67daac` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x67daac` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x67daac` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x67daac` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x67daac` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x67daac` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x67daac` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x67daac` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x67daac` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x67daac` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x67daac` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x67daac` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x67daac` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x67daac` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x67daac` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x67daac` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x67daac` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x67daac` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x67daac` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x67daac` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x67daac` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x67daac` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x67daac` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x67daac` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x67daac` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x67daac` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x67daac` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x67daac` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x67daac` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x67daac` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x67daac` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x67daac` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x67daac` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x67daac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x67daac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x67daac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x67daac` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x67daac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x67daac` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x67daac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x67daac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x67daac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x67daac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x67dab4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 2297 | `0x67dab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x67dab4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x67dab4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x67dab4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x67dab4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x67dab4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x67dab4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x67dab4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x67dab4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x67dab4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x67dab4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x67dab4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x67dab4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x67dab4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x67dab4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x67dab4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x67dab4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x67dab4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x67dab4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x67dab4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x67dab4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x67dab4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x67dab4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x67dab8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 2354 | `0x67dabc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x190, 8)` | Integer inequality comparison (!=) |
| 2355 | `0x67dac0` | **CBRANCH** | `` | `(ram, 0x67da00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2356 | `0x67dad4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2357 | `0x67dae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2358 | `0x67dae4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x67dae4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x67dae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x67dae4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (ram, 0xafef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (ram, 0xafef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (ram, 0xafef78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (ram, 0xafef7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (ram, 0xafef84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (ram, 0xafef8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (ram, 0xafef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (ram, 0xafef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (ram, 0xafefa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (ram, 0xafefa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (ram, 0xafefac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (ram, 0xafefb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (ram, 0xafefb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (ram, 0xafefc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (ram, 0xafefc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (ram, 0xafefcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (ram, 0xafefd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (ram, 0xafefdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (ram, 0xafefe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (ram, 0xafefe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (ram, 0xafeff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (ram, 0xafeff4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (ram, 0xafeffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (ram, 0xaff004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (ram, 0xaff008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (ram, 0xaff010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (ram, 0xaff018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (ram, 0xaff020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (ram, 0xaff028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (ram, 0xaff030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (ram, 0xaff038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (ram, 0xaff040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (ram, 0xaff048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (ram, 0xaff050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x67dae4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x67dae4` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x67dae4` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x67dae4` | **INT_ADD** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000cad, 8), (register, 0x40b0, 8)` | Integer addition |
| 2420 | `0x67dae4` | **CAST** | `(unique, 0x10000cad, 8)` | `(unique, 0x100008a9, 8)` | Type cast without changing bit representation |
| 2421 | `0x67dae4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000cb5, 8)` | Type cast without changing bit representation |
| 2422 | `0x67dae8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2423 | `0x67dae8` | **CBRANCH** | `` | `(ram, 0x67db18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2424 | `0x67daec` | **INT_ADD** | `(unique, 0x10000cbd, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Integer addition |
| 2425 | `0x67daec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2426 | `0x67daec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cbd, 8)` | Type cast without changing bit representation |
| 2427 | `0x67daf0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 2428 | `0x67daf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 2429 | `0x67daf8` | **CBRANCH** | `` | `(ram, 0x67db48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2430 | `0x67dafc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2431 | `0x67db00` | **CBRANCH** | `` | `(ram, 0x67db24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2432 | `0x67db04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2433 | `0x67db08` | **CBRANCH** | `` | `(ram, 0x67db68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2434 | `0x67db10` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2435 | `0x67db14` | **BRANCH** | `` | `(ram, 0x67db58, 1)` | Unconditional jump to target address |
| 2436 | `0x67db14` | **COPY** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000cd5, 8)` | Direct copy/assignment of a value |
| 2437 | `0x67db14` | **CAST** | `(unique, 0x10000cd5, 8)` | `(ram, 0xcc3bc8, 8)` | Type cast without changing bit representation |
| 2438 | `0x67db18` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2439 | `0x67db1c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2440 | `0x67db20` | **BRANCH** | `` | `(ram, 0x67db68, 1)` | Unconditional jump to target address |
| 2441 | `0x67db2c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2442 | `0x67db34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b9, 8)` | Load value from memory address |
| 2443 | `0x67db34` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x67db38` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000cc5, 8)` | Integer subtraction |
| 2445 | `0x67db38` | **CAST** | `(unique, 0x10000cc5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2446 | `0x67db3c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000ccd, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 2447 | `0x67db3c` | **CAST** | `(unique, 0x10000ccd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2448 | `0x67db40` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 2449 | `0x67db40` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x1, 4)` | Integer addition |
| 2450 | `0x67db40` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2451 | `0x67db44` | **BRANCH** | `` | `(ram, 0x67db68, 1)` | Unconditional jump to target address |
| 2452 | `0x67db50` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2453 | `0x67db54` | **COPY** | `(unique, 0x10000c08, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 2454 | `0x67db58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8)` | Load value from memory address |
| 2455 | `0x67db58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c10, 8), (unique, 0x10000c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x67db58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x67db58` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000cdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x67db58` | **CAST** | `(unique, 0x10000cdd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2459 | `0x67db5c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000ce5, 8)` | Integer subtraction |
| 2460 | `0x67db5c` | **CAST** | `(unique, 0x10000ce5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2461 | `0x67db60` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000ced, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 2462 | `0x67db60` | **CAST** | `(unique, 0x10000ced, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2463 | `0x67db64` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 2464 | `0x67db64` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x1, 4)` | Integer addition |
| 2465 | `0x67db64` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2466 | `0x67db68` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x67db68` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x51400, 4), (unique, 0x51400, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x67db6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 2469 | `0x67db6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x67db6c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x67db6c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x67db6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x67db6c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x67db6c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x67db6c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x67db6c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x67db6c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x67db6c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x67db6c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x67db6c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x67db6c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x67db6c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x67db6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x67db6c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x67db6c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x67db6c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x67db6c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x67db6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x67db6c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x67db6c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x67db6c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x67db78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 2526 | `0x67db78` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x67db78` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x67db78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x67db78` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x67db78` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x67db78` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x67db78` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x67db78` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x67db78` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x67db78` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x67db78` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x67db78` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x67db78` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x67db78` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x67db78` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x67db78` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x67db78` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x67db78` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x67db78` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x67db78` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x67db78` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x67db78` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x67db78` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x67db78` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x67db78` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x67db78` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x67db78` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x67db78` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x67db78` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x67db78` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x67db78` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x67db78` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x67db78` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x67db78` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x67db78` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x67db78` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x67db78` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x67db78` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x67db78` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x67db78` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x67db78` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x67db78` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x67db78` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x67db78` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x67db78` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x67db78` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x67db78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x67db78` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x67db78` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x67db78` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x67db78` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x67db78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x67db78` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x67db78` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x67db78` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x67db7c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2582 | `0x67db7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x67db7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x67db7c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x67db7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x67db7c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x67db7c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x67db7c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x67db7c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x67db7c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x67db7c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x67db7c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x67db7c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x67db7c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x67db7c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x67db7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x67db7c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x67db7c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x67db7c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x67db7c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x67db7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x67db7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x67db7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x67db7c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x67db84` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 2639 | `0x67db84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x67db84` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x67db84` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x67db84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x67db84` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x67db84` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x67db84` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x67db84` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x67db84` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x67db84` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x67db84` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x67db84` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x67db84` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x67db84` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x67db84` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x67db84` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x67db84` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x67db84` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x67db84` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x67db84` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x67db84` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x67db84` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x67db84` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x67db84` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x67db84` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x67db84` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x67db84` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x67db84` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x67db84` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x67db84` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x67db84` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x67db84` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x67db84` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x67db84` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x67db84` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x67db84` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x67db84` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x67db84` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x67db84` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x67db84` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x67db84` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x67db84` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x67db84` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x67db84` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x67db84` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x67db84` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x67db84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x67db84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x67db84` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x67db84` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x67db84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x67db84` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x67db84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x67db84` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x67db84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x67db84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x67db8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 2696 | `0x67db8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x67db8c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x67db8c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x67db8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x67db8c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x67db8c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x67db8c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x67db8c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x67db8c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x67db8c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x67db8c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x67db8c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x67db8c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x67db8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x67db8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x67db8c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x67db8c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x67db8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x67db8c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x67db8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x67db8c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x67db8c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x67db8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x67db98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 2753 | `0x67db98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x67db98` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x67db98` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x67db98` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x67db98` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x67db98` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x67db98` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x67db98` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x67db98` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x67db98` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x67db98` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x67db98` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x67db98` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x67db98` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x67db98` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x67db98` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x67db98` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x67db98` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x67db98` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x67db98` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x67db98` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x67db98` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x67db98` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x67db98` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x67db98` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x67db98` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x67db98` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x67db98` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x67db98` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x67db98` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x67db98` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x67db98` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x67db98` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x67db98` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x67db98` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x67db98` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x67db98` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x67db98` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x67db98` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x67db98` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x67db98` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x67db98` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x67db98` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x67db98` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x67db98` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x67db98` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x67db98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x67db98` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x67db98` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x67db98` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x67db98` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x67db98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x67db98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x67db98` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x67db98` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x67db9c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2809 | `0x67db9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x67db9c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x67db9c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x67db9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x67db9c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x67db9c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x67db9c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x67db9c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x67db9c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x67db9c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x67db9c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x67db9c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x67db9c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x67db9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x67db9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x67db9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x67db9c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x67db9c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x67db9c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x67db9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x67db9c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x67db9c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x67db9c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x67dba4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 2866 | `0x67dba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x67dba4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x67dba4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x67dba4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x67dba4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x67dba4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x67dba4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x67dba4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x67dba4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x67dba4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x67dba4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x67dba4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x67dba4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x67dba4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x67dba4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x67dba4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x67dba4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x67dba4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x67dba4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x67dba4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x67dba4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x67dba4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x67dba4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x67dba8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 2923 | `0x67dbac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa0, 8)` | Integer equality comparison (==) |
| 2924 | `0x67dbb0` | **CBRANCH** | `` | `(ram, 0x67dae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2925 | `0x67dbbc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2926 | `0x67dbc0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x67dbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (ram, 0xafef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (ram, 0xafef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (ram, 0xafef78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (ram, 0xafef7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (ram, 0xafef84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (ram, 0xafef8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (ram, 0xafef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (ram, 0xafef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (ram, 0xafefa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (ram, 0xafefa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (ram, 0xafefac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (ram, 0xafefb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (ram, 0xafefb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (ram, 0xafefc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (ram, 0xafefc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (ram, 0xafefcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (ram, 0xafefd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (ram, 0xafefdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (ram, 0xafefe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (ram, 0xafefe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (ram, 0xafeff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (ram, 0xafeff4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (ram, 0xafeffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (ram, 0xaff004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (ram, 0xaff008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (ram, 0xaff010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (ram, 0xaff018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (ram, 0xaff020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (ram, 0xaff028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (ram, 0xaff030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (ram, 0xaff038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (ram, 0xaff040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (ram, 0xaff048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (ram, 0xaff050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (ram, 0xaff388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (ram, 0xaff38c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (ram, 0xaff390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (ram, 0xaff394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x67dbc0` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x67dbc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 2984 | `0x67dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x67dbc4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x67dbc4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x67dbc4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x67dbc4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x67dbc4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x67dbc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x67dbc4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x67dbc4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x67dbc4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x67dbc4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x67dbc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x67dbc4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x67dbc4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x67dbc4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x67dbc8` | **INT_ADD** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000cf5, 8), (register, 0x40a0, 8)` | Integer addition |
| 3041 | `0x67dbc8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3042 | `0x67dbc8` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x67dbc8` | **CAST** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000829, 8)` | Type cast without changing bit representation |
| 3044 | `0x67dbc8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000cfd, 8)` | Type cast without changing bit representation |
| 3045 | `0x67dbd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 3046 | `0x67dbd4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x67dbd4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x67dbd4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x67dbd4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x67dbd4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x67dbd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x67dbd4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x67dbd4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x67dbd4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x67dbd4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x67dbd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x67dbd4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x67dbd4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x67dbd4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x67dbd8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 3102 | `0x67dbd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x67dbd8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x67dbd8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x67dbd8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x67dbd8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x67dbd8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x67dbd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x67dbd8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x67dbd8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x67dbd8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x67dbd8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x67dbd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x67dbd8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x67dbd8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x67dbd8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x67dbe0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3159 | `0x67dbe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x67dbe0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x67dbe0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x67dbe0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x67dbe0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x67dbe0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x67dbe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x67dbe0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x67dbe0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x67dbe0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x67dbe0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x67dbe0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x67dbe0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x67dbe0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x67dbe0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x67dbe4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 3216 | `0x67dbe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x50, 8)` | Integer inequality comparison (!=) |
| 3217 | `0x67dbec` | **CBRANCH** | `` | `(ram, 0x67dbc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3218 | `0x67dbf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 3219 | `0x67dbf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x67dbf4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x67dbf4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x67dbf4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x67dbf4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x67dbf4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x67dbf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x67dbf4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x67dbf4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x67dbf4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x67dbf4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x67dbf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x67dbf4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x67dbf4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x67dbf4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x67dc0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff008, 8)` | Store value to memory address |
| 3276 | `0x67dc0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x67dc0c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x67dc0c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x67dc0c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x67dc0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x67dc0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x67dc0c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x67dc0c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x67dc0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x67dc0c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x67dc0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x67dc0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x67dc0c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x67dc0c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x67dc10` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 3332 | `0x67dc10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x67dc10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x67dc10` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x67dc10` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x67dc10` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x67dc10` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x67dc10` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x67dc10` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x67dc10` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x67dc10` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x67dc10` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x67dc10` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x67dc10` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x67dc10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x67dc10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x67dc10` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x67dc10` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x67dc10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x67dc10` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x67dc10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x67dc10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x67dc10` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x67dc10` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x67dc18` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3389 | `0x67dc18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x67dc18` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x67dc18` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x67dc18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x67dc18` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x67dc18` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x67dc18` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x67dc18` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x67dc18` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x67dc18` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x67dc18` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x67dc18` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x67dc18` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x67dc18` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x67dc18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x67dc18` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x67dc18` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x67dc18` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x67dc18` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x67dc18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x67dc18` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x67dc18` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x67dc18` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x67dc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 3446 | `0x67dc20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x67dc20` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x67dc20` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x67dc20` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x67dc20` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x67dc20` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x67dc20` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x67dc20` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x67dc20` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x67dc20` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x67dc20` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x67dc20` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x67dc20` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x67dc20` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x67dc20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x67dc20` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x67dc20` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x67dc20` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x67dc20` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x67dc20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x67dc20` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x67dc20` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x67dc20` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x67dc30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff010, 8)` | Store value to memory address |
| 3503 | `0x67dc30` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x67dc30` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x67dc30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x67dc30` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x67dc30` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x67dc30` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x67dc30` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x67dc30` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x67dc30` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x67dc30` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x67dc30` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x67dc30` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x67dc30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x67dc30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x67dc30` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x67dc30` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x67dc30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x67dc30` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x67dc30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x67dc30` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x67dc30` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x67dc30` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x67dc34` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 3559 | `0x67dc34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x67dc34` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x67dc34` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x67dc34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x67dc34` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x67dc34` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x67dc34` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x67dc34` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x67dc34` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x67dc34` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x67dc34` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x67dc34` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x67dc34` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x67dc34` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x67dc34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x67dc34` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x67dc34` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x67dc34` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x67dc34` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x67dc34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x67dc34` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x67dc34` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x67dc34` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x67dc3c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3616 | `0x67dc3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x67dc3c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x67dc3c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x67dc3c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x67dc3c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x67dc3c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x67dc3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x67dc3c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x67dc3c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x67dc3c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x67dc3c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x67dc3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x67dc3c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x67dc3c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x67dc3c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x67dc44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 3673 | `0x67dc44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x67dc44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x67dc44` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x67dc44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x67dc44` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x67dc44` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x67dc44` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x67dc44` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x67dc44` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x67dc44` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x67dc44` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x67dc44` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x67dc44` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x67dc44` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x67dc44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x67dc44` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x67dc44` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x67dc44` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x67dc44` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x67dc44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x67dc44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x67dc44` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x67dc44` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x67dc54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff018, 8)` | Store value to memory address |
| 3730 | `0x67dc54` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x67dc54` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x67dc54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x67dc54` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x67dc54` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x67dc54` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x67dc54` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x67dc54` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x67dc54` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x67dc54` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x67dc54` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x67dc54` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x67dc54` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x67dc54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x67dc54` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x67dc54` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x67dc54` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x67dc54` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x67dc54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x67dc54` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x67dc54` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x67dc54` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x67dc58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 3786 | `0x67dc58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x67dc58` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x67dc58` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x67dc58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x67dc58` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x67dc58` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x67dc58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x67dc58` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x67dc58` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x67dc58` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x67dc58` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x67dc58` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x67dc58` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x67dc58` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x67dc58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x67dc58` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x67dc58` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x67dc58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x67dc58` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x67dc58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x67dc58` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x67dc58` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x67dc58` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x67dc60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3843 | `0x67dc60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x67dc60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x67dc60` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x67dc60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x67dc60` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x67dc60` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x67dc60` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x67dc60` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x67dc60` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x67dc60` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x67dc60` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x67dc60` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x67dc60` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x67dc60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x67dc60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x67dc60` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x67dc60` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x67dc60` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x67dc60` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x67dc60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x67dc60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x67dc60` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x67dc60` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x67dc68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 3900 | `0x67dc68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x67dc68` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x67dc68` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x67dc68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x67dc68` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x67dc68` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x67dc68` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x67dc68` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x67dc68` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x67dc68` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x67dc68` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x67dc68` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x67dc68` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x67dc68` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x67dc68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x67dc68` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x67dc68` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x67dc68` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x67dc68` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x67dc68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x67dc68` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x67dc68` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x67dc68` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x67dc78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff020, 8)` | Store value to memory address |
| 3957 | `0x67dc78` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x67dc78` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x67dc78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x67dc78` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x67dc78` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x67dc78` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x67dc78` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x67dc78` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x67dc78` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x67dc78` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x67dc78` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x67dc78` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x67dc78` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x67dc78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x67dc78` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x67dc78` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x67dc78` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x67dc78` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x67dc78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x67dc78` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x67dc78` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x67dc78` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x67dc7c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 4013 | `0x67dc7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x67dc7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x67dc7c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x67dc7c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x67dc7c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x67dc7c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x67dc7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x67dc7c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x67dc7c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x67dc7c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x67dc7c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x67dc7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x67dc7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x67dc7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x67dc7c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x67dc84` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 4070 | `0x67dc84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x67dc84` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x67dc84` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x67dc84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x67dc84` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x67dc84` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x67dc84` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x67dc84` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x67dc84` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x67dc84` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x67dc84` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x67dc84` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x67dc84` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x67dc84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x67dc84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x67dc84` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x67dc84` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x67dc84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x67dc84` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x67dc84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x67dc84` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x67dc84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x67dc84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x67dc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 4127 | `0x67dc8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x67dc8c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x67dc8c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x67dc8c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x67dc8c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x67dc8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x67dc8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x67dc8c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x67dc8c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x67dc8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x67dc8c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x67dc8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x67dc8c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x67dc8c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x67dc8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x67dc9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff028, 8)` | Store value to memory address |
| 4184 | `0x67dc9c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x67dc9c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x67dc9c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x67dc9c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x67dc9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x67dc9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x67dc9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x67dc9c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x67dc9c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x67dc9c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x67dc9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x67dc9c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x67dc9c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x67dc9c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x67dca0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 4240 | `0x67dca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x67dca0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x67dca0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x67dca0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x67dca0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x67dca0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x67dca0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x67dca0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x67dca0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x67dca0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x67dca0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x67dca0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x67dca0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x67dca0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x67dca0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x67dca0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x67dca0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x67dca0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x67dca0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x67dca0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x67dca0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x67dca0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x67dca0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x67dca8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 4297 | `0x67dca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x67dca8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x67dca8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x67dca8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x67dca8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x67dca8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x67dca8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x67dca8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x67dca8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x67dca8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x67dca8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x67dca8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x67dca8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x67dca8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x67dca8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x67dca8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x67dca8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x67dca8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x67dca8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x67dca8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x67dca8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x67dca8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x67dca8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x67dcb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 4354 | `0x67dcb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x67dcb0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x67dcb0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x67dcb0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x67dcb0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x67dcb0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x67dcb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x67dcb0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x67dcb0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x67dcb0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x67dcb0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x67dcb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x67dcb0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x67dcb0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x67dcb0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x67dcc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff030, 8)` | Store value to memory address |
| 4411 | `0x67dcc0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x67dcc0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x67dcc0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x67dcc0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x67dcc0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x67dcc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x67dcc0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x67dcc0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x67dcc0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x67dcc0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x67dcc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x67dcc0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x67dcc0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x67dcc0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x67dcc4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 4467 | `0x67dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x67dcc4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x67dcc4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x67dcc4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x67dcc4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x67dcc4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x67dcc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x67dcc4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x67dcc4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x67dcc4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x67dcc4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x67dcc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x67dcc4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x67dcc4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x67dcc4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x67dccc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 4524 | `0x67dccc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x67dccc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x67dccc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x67dccc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x67dccc` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x67dccc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x67dccc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x67dccc` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x67dccc` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x67dccc` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x67dccc` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x67dccc` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x67dccc` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x67dccc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x67dccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x67dccc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x67dccc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x67dccc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x67dccc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x67dccc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x67dccc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x67dccc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x67dccc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x67dcd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 4581 | `0x67dcd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x67dcd4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x67dcd4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x67dcd4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x67dcd4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x67dcd4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x67dcd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x67dcd4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x67dcd4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x67dcd4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x67dcd4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x67dcd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x67dcd4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x67dcd4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x67dcd4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x67dce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff038, 8)` | Store value to memory address |
| 4638 | `0x67dce4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x67dce4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x67dce4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x67dce4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x67dce4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x67dce4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x67dce4` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x67dce4` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x67dce4` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x67dce4` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x67dce4` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x67dce4` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x67dce4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x67dce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x67dce4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x67dce4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x67dce4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x67dce4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x67dce4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x67dce4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x67dce4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x67dce4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x67dce8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 4694 | `0x67dce8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x67dce8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x67dce8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x67dce8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x67dce8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x67dce8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x67dce8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x67dce8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x67dce8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x67dce8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x67dce8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x67dce8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x67dce8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x67dce8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x67dce8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x67dce8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x67dce8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x67dce8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x67dce8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x67dce8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x67dce8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x67dce8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x67dce8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x67dcf0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 4751 | `0x67dcf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x67dcf0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x67dcf0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x67dcf0` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x67dcf0` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x67dcf0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x67dcf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x67dcf0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x67dcf0` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x67dcf0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x67dcf0` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x67dcf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x67dcf0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x67dcf0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x67dcf0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x67dcf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 4808 | `0x67dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x67dcf8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x67dcf8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x67dcf8` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x67dcf8` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x67dcf8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x67dcf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x67dcf8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x67dcf8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x67dcf8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x67dcf8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x67dcf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x67dcf8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x67dcf8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x67dcf8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x67dd08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff040, 8)` | Store value to memory address |
| 4865 | `0x67dd08` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x67dd08` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x67dd08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x67dd08` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x67dd08` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x67dd08` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x67dd08` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x67dd08` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x67dd08` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x67dd08` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x67dd08` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x67dd08` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x67dd08` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x67dd08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x67dd08` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x67dd08` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x67dd08` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x67dd08` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x67dd08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x67dd08` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x67dd08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x67dd08` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x67dd0c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 4921 | `0x67dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x67dd0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x67dd0c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x67dd0c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x67dd0c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x67dd0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x67dd0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x67dd0c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x67dd0c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x67dd0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x67dd0c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x67dd0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x67dd0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x67dd0c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x67dd0c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x67dd14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 4978 | `0x67dd14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x67dd14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x67dd14` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x67dd14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x67dd14` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x67dd14` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x67dd14` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x67dd14` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x67dd14` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x67dd14` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x67dd14` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x67dd14` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x67dd14` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x67dd14` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x67dd14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x67dd14` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x67dd14` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x67dd14` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x67dd14` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x67dd14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x67dd14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x67dd14` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x67dd14` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x67dd1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 5035 | `0x67dd1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x67dd1c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x67dd1c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x67dd1c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x67dd1c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x67dd1c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x67dd1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x67dd1c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x67dd1c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x67dd1c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x67dd1c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x67dd1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x67dd1c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x67dd1c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x67dd1c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x67dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff048, 8)` | Store value to memory address |
| 5092 | `0x67dd2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x67dd2c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5119 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5120 | `0x67dd2c` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5121 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x67dd2c` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x67dd2c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x67dd2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x67dd2c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x67dd2c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x67dd2c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x67dd2c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x67dd2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x67dd2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x67dd2c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x67dd2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x67dd30` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 5148 | `0x67dd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x67dd30` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x67dd30` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x67dd30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x67dd30` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x67dd30` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x67dd30` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5160 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5161 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5162 | `0x67dd30` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5163 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5164 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5165 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5169 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5170 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5171 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5172 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x67dd30` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x67dd30` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x67dd30` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x67dd30` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5192 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5193 | `0x67dd30` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5194 | `0x67dd30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5195 | `0x67dd30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x67dd30` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x67dd30` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x67dd30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x67dd30` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x67dd30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x67dd30` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x67dd30` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x67dd30` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5204 | `0x67dd38` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 5205 | `0x67dd38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x67dd38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x67dd38` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5208 | `0x67dd38` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x67dd38` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x67dd38` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5211 | `0x67dd38` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5212 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5213 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5214 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5215 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5216 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5217 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5218 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5219 | `0x67dd38` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x67dd38` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x67dd38` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x67dd38` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x67dd38` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x67dd38` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x67dd38` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x67dd38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x67dd38` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x67dd38` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x67dd38` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x67dd38` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x67dd38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x67dd38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x67dd38` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x67dd38` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x67dd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 5262 | `0x67dd40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x67dd40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x67dd40` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x67dd40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x67dd40` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x67dd40` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x67dd40` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x67dd40` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5277 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5285 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5287 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5288 | `0x67dd40` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5289 | `0x67dd40` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5290 | `0x67dd40` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5291 | `0x67dd40` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5292 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff004, 4)` | `(ram, 0xaff004, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5293 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff008, 8)` | `(ram, 0xaff008, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5294 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff010, 8)` | `(ram, 0xaff010, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5295 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff018, 8)` | `(ram, 0xaff018, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff020, 8)` | `(ram, 0xaff020, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5297 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff028, 8)` | `(ram, 0xaff028, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5298 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff030, 8)` | `(ram, 0xaff030, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5299 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff038, 8)` | `(ram, 0xaff038, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5300 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff040, 8)` | `(ram, 0xaff040, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5301 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff048, 8)` | `(ram, 0xaff048, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5302 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff050, 8)` | `(ram, 0xaff050, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5303 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff388, 4)` | `(ram, 0xaff388, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5304 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff38c, 4)` | `(ram, 0xaff38c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5305 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff390, 2)` | `(ram, 0xaff390, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x67dd40` | **INDIRECT** | `(ram, 0xaff394, 4)` | `(ram, 0xaff394, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x67dd40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5309 | `0x67dd40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5310 | `0x67dd40` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5311 | `0x67dd40` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5312 | `0x67dd40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5313 | `0x67dd40` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5314 | `0x67dd40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x67dd40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5316 | `0x67dd40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x67dd40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x67dd50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xaff050, 8)` | Store value to memory address |
| 5319 | `0x67dd50` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x67dd50` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x67dd50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x67dd50` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x67dd50` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x67dd50` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef68, 8)` | `(ram, 0xafef68, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef70, 8)` | `(ram, 0xafef70, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef78, 4)` | `(ram, 0xafef78, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef7c, 8)` | `(ram, 0xafef7c, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef84, 8)` | `(ram, 0xafef84, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef8c, 4)` | `(ram, 0xafef8c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef90, 8)` | `(ram, 0xafef90, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x67dd50` | **INDIRECT** | `(ram, 0xafef98, 8)` | `(ram, 0xafef98, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefa0, 4)` | `(ram, 0xafefa0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefa4, 8)` | `(ram, 0xafefa4, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefac, 8)` | `(ram, 0xafefac, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefb4, 4)` | `(ram, 0xafefb4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefb8, 8)` | `(ram, 0xafefb8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefc0, 8)` | `(ram, 0xafefc0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefc8, 4)` | `(ram, 0xafefc8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefcc, 8)` | `(ram, 0xafefcc, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefd4, 8)` | `(ram, 0xafefd4, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefdc, 4)` | `(ram, 0xafefdc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefe0, 8)` | `(ram, 0xafefe0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x67dd50` | **INDIRECT** | `(ram, 0xafefe8, 8)` | `(ram, 0xafefe8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x67dd50` | **INDIRECT** | `(ram, 0xafeff0, 4)` | `(ram, 0xafeff0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x67dd50` | **INDIRECT** | `(ram, 0xafeff4, 8)` | `(ram, 0xafeff4, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x67dd50` | **INDIRECT** | `(ram, 0xafeffc, 8)` | `(ram, 0xafeffc, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CTheScripts_Save_0x67d88c_2.md)