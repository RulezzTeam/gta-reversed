# Function: `GenericLoad`

> **Qualified Name:** `CGenericGameStorage::GenericLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674a40` |
| **Signature** | `bool GenericLoad(bool * bWrongVersion)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 303 |
| **Body Range** | `0x674a40` .. `0x674efb` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:413
DWARF DIE: cc0e84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674a40
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool GenericLoad(bool * bWrongVersion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetFenceCount @ 0x331620 | (global)
 * CALLEE: ResetCheats @ 0x3231c0 | CCheat
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: GetTotalSize @ 0x32bd60 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: NewChunkLoaded @ 0x32e880 | CLoadingScreen
 * CALLEE: _LoadDataFromWorkBuffer @ 0x675588 | CGenericGameStorage
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: Construct @ 0x324b20 | CSimpleVariablesSaveStructure
 * CALLEE: Extract @ 0x3275c0 | CSimpleVariablesSaveStructure
 * CALLEE: GetSavedVersionNumber @ 0x675350 | CGenericGameStorage
 * CALLEE: Load @ 0x325c30 | CTheScripts
 * CALLEE: Load @ 0x329630 | CPools
 * CALLEE: DoScriptSetupAfterPoolsHaveLoaded @ 0x32d030 | CTheScripts
 * CALLEE: Load @ 0x32d0d0 | CGarages
 * CALLEE: Load @ 0x3214a0 | CGameLogic
 * CALLEE: Load @ 0x324790 | CPathFind
 * CALLEE: Load @ 0x32a320 | CPickups
 * CALLEE: Load @ 0x32d5e0 | CRestart
 * CALLEE: Load @ 0x31be60 | CRadar
 * CALLEE: Load @ 0x321e70 | CTheZones
 * CALLEE: Load @ 0x32c140 | CGangs
 * CALLEE: Load @ 0x319bd0 | CTheCarGenerators
 * CALLEE: Load @ 0x320930 | CPlayerInfo
 * CALLEE: Load @ 0x31f2c0 | CStats
 * CALLEE: Load @ 0x330d90 | CSetPieces
 * CALLEE: Load @ 0x31f540 | CStreaming
 * CALLEE: Load @ 0x327960 | CPedType
 * CALLEE: Load @ 0x31fe00 | CTagManager
 * CALLEE: Load @ 0x32bc10 | CIplStore
 * TYPE: eBlocks | eBlocks
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* GenericGameStorage_overlap.cpp:413
   DWARF DIE: cc0e84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::GenericLoad(bool *bWrongVersion)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int32 iVar5;
  eBlocks block;
  char acStack_3cc [8];
  uint32 local_3c4;
  CSimpleVariablesSaveStructure CStack_3c0;
  CSimpleVariablesSaveStructure CStack_210;
  
                    /* Unresolved local var: char[5] tag@[DW_OP_breg31(sp): +20]
                       Unresolved local var: CSimpleVariablesSaveStructure simpleVarsCurrent@[???]
                       Unresolved local var: CSimpleVariablesSaveStructure simpleVarsToLoad@[???]
                       Unresolved local var: uint32 versionNum@[???]
                       Unresolved local var: bool lastDataFence@[???] */
  TotalLoadSize = 0;
  ResetFenceCount();
  bVar3 = UseDataFence;
  *bWrongVersion = false;
  ms_bFailed = false;
  ms_CheckSum = 0;
  CCheat::ResetCheats();
                    /* Begin: inline bool OpenFileForReading(char * FileName, UInt32 SlotNumber)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int AmountRead@[???] */
  CFileMgr::SetDirMyDocuments();
  ms_FileHandle = CFileMgr::OpenFile(ms_LoadFileName,"rb");
  CFileMgr::SetDir("");
  if (ms_FileHandle == 0) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
    PcSaveHelper.ErrorCode = 4;
    bVar3 = false;
  }
  else {
    ms_FileSize = CFileMgr::GetTotalSize(ms_FileHandle);
    ms_FilePos = 0;
    ms_WorkBufferSize = 65000;
    ms_WorkBufferPos = 65000;
    if (_ms_WorkBuffer == (uint8 *)0x0) {
      _ms_WorkBuffer = operator_new__(0xfde9);
                    /* Begin: inline void Initialize(EndianBuffer * this, uint8 * data, size_t size)
                        */
      ms_WorkBuffer.size = 0xfde9;
      ms_WorkBuffer.data = _ms_WorkBuffer;
    }
    block = ~BLOCK_SIMPLE_VARIABLES;
    ms_bLoading = true;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 block@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: bool lastUseDataFence@[???] */
      if ((block == BLOCK_USER_3DMARKERS) && (m_currentSlotVersionNumber < 3)) break;
      CLoadingScreen::NewChunkLoaded();
      bVar2 = UseDataFence;
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
      UseDataFence = false;
      bVar1 = _LoadDataFromWorkBuffer(acStack_3cc,5);
      if (!bVar1) {
                    /* Begin: inline bool CloseFile(void) */
        if (_ms_WorkBuffer != (uint8 *)0x0) {
          operator_delete__(_ms_WorkBuffer);
          _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
          ms_WorkBuffer.data = (uint8 *)0x0;
          ms_WorkBuffer.size = 0;
        }
        CFileMgr::CloseFile(ms_FileHandle);
        return false;
      }
                    /* Begin: inline int faststrncmp(char * pString1, char * pString2, UInt32 Num)
                        */
      UseDataFence = bVar2;
      iVar4 = strncmp(acStack_3cc,ms_BlockTagName,5);
      if (iVar4 != 0) {
        if ((0 < (int)(block + BLOCK_SCRIPTS)) &&
           (ReportError(block,SLERROR_SYNC), block == BLOCK_SIMPLE_VARIABLES)) {
          CSimpleVariablesSaveStructure::Extract(&CStack_210,&local_3c4);
        }
                    /* Begin: inline bool CloseFile(void) */
        if (_ms_WorkBuffer != (uint8 *)0x0) {
          operator_delete__(_ms_WorkBuffer);
          _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
          ms_WorkBuffer.data = (uint8 *)0x0;
          ms_WorkBuffer.size = 0;
        }
        CFileMgr::CloseFile(ms_FileHandle);
        ms_bLoading = false;
        return false;
      }
      switch(block + BLOCK_SCRIPTS) {
      case BLOCK_SIMPLE_VARIABLES:
        CSimpleVariablesSaveStructure::Construct(&CStack_210);
        bVar2 = UseDataFence;
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CSimpleVariablesSaveStructure>(CSimpleVariablesSaveStructure
                       * pData, int32 size) */
        UseDataFence = false;
        bVar1 = _LoadDataFromWorkBuffer(&CStack_3c0,0x1ac);
        ms_bFailed = (bool)(~bVar1 & 1);
        UseDataFence = bVar2;
        if (ms_bFailed == false) {
          CSimpleVariablesSaveStructure::Extract(&CStack_3c0,&local_3c4);
          m_currentSlotVersionNumber = GetSavedVersionNumber(local_3c4);
          if (m_currentSlotVersionNumber < 2) {
            CSimpleVariablesSaveStructure::Extract(&CStack_210,&local_3c4);
                    /* Begin: inline bool CloseFile(void) */
            if (_ms_WorkBuffer != (uint8 *)0x0) {
              operator_delete__(_ms_WorkBuffer);
              _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
              ms_WorkBuffer.data = (uint8 *)0x0;
              ms_WorkBuffer.size = 0;
            }
            CFileMgr::CloseFile(ms_FileHandle);
            *bWrongVersion = true;
            return false;
          }
          if (m_currentSlotVersionNumber == 2) {
            UseDataFence = true;
          }
          break;
        }
        goto LAB_00674d28;
      case BLOCK_SCRIPTS:
        CTheScripts::Load();
        break;
      case BLOCK_POOLS:
        bVar2 = CPools::Load();
        if (bVar2) {
          CTheScripts::DoScriptSetupAfterPoolsHaveLoaded();
        }
        break;
      case BLOCK_GARAGES:
        CGarages::Load();
        break;
      case BLOCK_GAMELOGIC:
        CGameLogic::Load();
        break;
      case BLOCK_PATHS:
        CPathFind::Load(&ThePaths);
        break;
      case BLOCK_PICKUPS:
        CPickups::Load();
        break;
      case BLOCK_RESTART:
        CRestart::Load();
        break;
      case BLOCK_RADAR:
        CRadar::Load();
        break;
      case BLOCK_ZONES:
        CTheZones::Load();
        break;
      case BLOCK_GANGS:
        CGangs::Load();
        break;
      case BLOCK_CARGENERATORS:
        CTheCarGenerators::Load();
        break;
      case BLOCK_PLAYERINFO:
        CPlayerInfo::Load(CWorld::Players + CWorld::PlayerInFocus);
        break;
      case BLOCK_STATS:
        CStats::Load();
        break;
      case BLOCK_SETPIECES:
        CSetPieces::Load();
        break;
      case BLOCK_STREAMING:
        CStreaming::Load();
        break;
      case BLOCK_PEDTYPE:
        CPedType::Load();
        break;
      case BLOCK_TAGS:
        CTagManager::Load();
        break;
      case BLOCK_IPLS:
        CIplStore::Load();
        break;
      case BLOCK_SHOPPING:
        CShopping::Load();
        break;
      case BLOCK_GANGWARS:
        CGangWars::Load();
        break;
      case BLOCK_STUNTJUMPS:
        CStuntJumpManager::Load();
        break;
      case BLOCK_ENTRYEXIT:
        CEntryExitManager::Load();
        break;
      case BLOCK_RADIO:
        CAERadioTrackManager::Load();
        break;
      case BLOCK_USER_3DMARKERS:
        C3dMarkers::LoadUser3dMarkers();
        break;
      case BLOCK_POSTEFFECTS:
        CPostEffects::Load();
      }
LAB_00674d28:
      if (ms_bFailed != false) {
        ReportError(block + BLOCK_SCRIPTS,SLERROR_LOAD);
                    /* Begin: inline bool CloseFile(void) */
        if (_ms_WorkBuffer != (uint8 *)0x0) {
          operator_delete__(_ms_WorkBuffer);
          _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
          ms_WorkBuffer.data = (uint8 *)0x0;
          ms_WorkBuffer.size = 0;
        }
        CFileMgr::CloseFile(ms_FileHandle);
        UseDataFence = bVar3;
        ms_bLoading = false;
        return false;
      }
      block = block + BLOCK_SCRIPTS;
    } while ((int)block < 0x1c);
    LoadBriefs();
                    /* Begin: inline bool CloseFile(void) */
    ms_bLoading = false;
    UseDataFence = bVar3;
    if (_ms_WorkBuffer != (uint8 *)0x0) {
      operator_delete__(_ms_WorkBuffer);
      _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
      ms_WorkBuffer.data = (uint8 *)0x0;
      ms_WorkBuffer.size = 0;
    }
    iVar5 = CFileMgr::CloseFile(ms_FileHandle);
    if (iVar5 == 0) {
      DoGameSpecificStuffAfterSucessLoad();
      DoAnytimeSavingStuffAfterSucessLoad();
      CLoadingScreen::Shutdown(false);
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674a6c` | **COPY** | `(ram, 0xd885d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x674a70` | **CALL** | `` | `(ram, 0x331620, 8)` | Direct function call |
| 2 | `0x674a70` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x674a70` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x674a70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x674a70` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x674a70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x674a70` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x674a70` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x674a70` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x674a70` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x674a70` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x674a70` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x674a70` | **COPY** | `(unique, 0x100002d4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 20 | `0x674a88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x674a88` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x674a88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x674a88` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x674a88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x674a88` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x674a88` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x674a88` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x674a88` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x674a88` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x674a88` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x674a88` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x674a88` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x674a88` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x674a88` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x674a90` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x674a98` | **COPY** | `(ram, 0xd9927c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x674a9c` | **CALL** | `` | `(ram, 0x3231c0, 8)` | Direct function call |
| 38 | `0x674a9c` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x674a9c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x674a9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x674a9c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x674a9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x674a9c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x674a9c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x674aa0` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 56 | `0x674aa0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x674aa0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x674aa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x674aa0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x674aa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x674aa0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x674aa0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x674ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000272, 8), (unique, 0x1000024a, 8)` | Direct function call |
| 74 | `0x674ab4` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x674ab4` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x674ab4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x674ab4` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x674ab4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x674ab4` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x674ab4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x674ab4` | **COPY** | `(unique, 0x1000024a, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 92 | `0x674ab4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xd9a6f4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x674acc` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000252, 8)` | Direct function call |
| 94 | `0x674acc` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x674acc` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x674acc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x674acc` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x674acc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x674acc` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x674acc` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x674acc` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x674acc` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x674acc` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x674acc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x674acc` | **COPY** | `(unique, 0x10000252, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 112 | `0x674ad4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9ae10, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x674ad4` | **CBRANCH** | `` | `(ram, 0x674d84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x674ad8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd60, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 115 | `0x674ad8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x674ad8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x674ad8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x674ad8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x674ad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x674ad8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x674ad8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x674afc` | **COPY** | `(ram, 0xd9ae18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x674b08` | **COPY** | `(ram, 0x98cb04, 4)` | `(const, 0xfde8, 4)` | Direct copy/assignment of a value |
| 134 | `0x674b18` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0xfde8, 4)` | Direct copy/assignment of a value |
| 135 | `0x674b1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x674b1c` | **CBRANCH** | `` | `(ram, 0x674b3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x674b28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xfde9, 8)` | Direct function call |
| 138 | `0x674b28` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x674b28` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x674b28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x674b28` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x674b28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x674b28` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x674b28` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x674b28` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x674b28` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(register, 0x4000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x674b28` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x674b28` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x674b38` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0xfde9, 8)` | Direct copy/assignment of a value |
| 156 | `0x674b38` | **COPY** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x674b3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (unique, 0x100002dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(register, 0x4000, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x674b3c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x674b5c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 174 | `0x674b64` | **COPY** | `(ram, 0xd9ae21, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x674b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 176 | `0x674b68` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x674b68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x674b68` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x674b68` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x674b6c` | **CBRANCH** | `` | `(ram, 0x674b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x674b78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd99278, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 196 | `0x674b78` | **CBRANCH** | `` | `(ram, 0x674d38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x674b7c` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 198 | `0x674b7c` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x674b7c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x674b7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x674b7c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x674b7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x674b7c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x674b7c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x674b7c` | **COPY** | `(unique, 0x100002d5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 216 | `0x674b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc34, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x674b8c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 218 | `0x674b90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675588, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 219 | `0x674b90` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x674b90` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x674b90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x674b90` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x674b90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x674b90` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x674b90` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x674b90` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x674b90` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x674b90` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x674b90` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x674b94` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 237 | `0x674b94` | **CBRANCH** | `` | `(ram, 0x674d98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x674b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc34, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x674ba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x1000025a, 8), (c...` | Direct function call |
| 240 | `0x674ba8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x674ba8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x674ba8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x674ba8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x674ba8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002d7, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x674ba8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x674ba8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x674ba8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0x98cafc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x674ba8` | **COPY** | `(unique, 0x100002d7, 1)` | `(unique, 0x100002d5, 1)` | Direct copy/assignment of a value |
| 259 | `0x674bac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 260 | `0x674bb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x674bb0` | **CBRANCH** | `` | `(ram, 0x674dcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 262 | `0x674bc8` | **BRANCHIND** | `` | `(unique, 0x22f00, 4)` | Indirect (computed) branch; target from register/memory |
| 263 | `0x674bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x674bd0` | **CALL** | `` | `(ram, 0x324b20, 8), (unique, 0x23700, 8)` | Direct function call |
| 265 | `0x674bd0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x674bd0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x674bd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x674bd0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x674bd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x674bd0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x674bd0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x674bd0` | **COPY** | `(unique, 0x100002d6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 283 | `0x674bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x674be0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 285 | `0x674be4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675588, 8), (unique, 0x23700, 8), (const, 0x1ac, 4)` | Direct function call |
| 286 | `0x674be4` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x674be4` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x674be4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x674be4` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x674be4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x674be4` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x674be4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x674be4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x674be4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x674be4` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x674be4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x674be8` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 304 | `0x674bec` | **INT_AND** | `(unique, 0x100002e9, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 305 | `0x674bec` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x100002e9, 1)` | Type cast without changing bit representation |
| 306 | `0x674bf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 307 | `0x674bf8` | **CBRANCH** | `` | `(ram, 0x674d28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x674bf8` | **COPY** | `(unique, 0x100002db, 1)` | `(unique, 0x100002d6, 1)` | Direct copy/assignment of a value |
| 309 | `0x674bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x674c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc3c, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x674c04` | **CALL** | `` | `(ram, 0x3275c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 312 | `0x674c04` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x674c04` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x674c04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x674c04` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x674c04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002db, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x674c04` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x674c04` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x674c04` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x674c04` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(unique, 0x24300, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x674c04` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x674c04` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x674c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x675350, 8), (stack, 0xfffffffffffffc3c, 4)` | Direct function call |
| 330 | `0x674c0c` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x674c0c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x674c0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x674c0c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x674c0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x674c0c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x674c0c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x674c18` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 348 | `0x674c18` | **CBRANCH** | `` | `(ram, 0x674eb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x674c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 350 | `0x674c20` | **CBRANCH** | `` | `(ram, 0x674d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x674c28` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 352 | `0x674c2c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 353 | `0x674c30` | **CALL** | `` | `(ram, 0x325c30, 8)` | Direct function call |
| 354 | `0x674c30` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x674c30` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x674c30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x674c30` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x674c30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x674c30` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x674c30` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x674c30` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x674c30` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x674c30` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x674c30` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x674c34` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 372 | `0x674c38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329630, 8)` | Direct function call |
| 373 | `0x674c38` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x674c38` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x674c38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x674c38` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x674c38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x674c38` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x674c38` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x674c38` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x674c38` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x674c38` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x674c38` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x674c3c` | **CBRANCH** | `` | `(ram, 0x674d24, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 391 | `0x674c40` | **CALL** | `` | `(ram, 0x32d030, 8)` | Direct function call |
| 392 | `0x674c40` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x674c40` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x674c40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x674c40` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x674c40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x674c40` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x674c40` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x674c40` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x674c40` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x674c40` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x674c40` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x674c44` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 410 | `0x674c48` | **CALL** | `` | `(ram, 0x32d0d0, 8)` | Direct function call |
| 411 | `0x674c48` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x674c48` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x674c48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x674c48` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x674c48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x674c48` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x674c48` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x674c48` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x674c48` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x674c48` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x674c48` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x674c4c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 429 | `0x674c50` | **CALL** | `` | `(ram, 0x3214a0, 8)` | Direct function call |
| 430 | `0x674c50` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x674c50` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x674c50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x674c50` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x674c50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x674c50` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x674c50` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x674c50` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x674c50` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x674c50` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x674c50` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x674c54` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 448 | `0x674c60` | **CALL** | `` | `(ram, 0x324790, 8), (unique, 0x10000262, 8)` | Direct function call |
| 449 | `0x674c60` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x674c60` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x674c60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x674c60` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x674c60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x674c60` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x674c60` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x674c60` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x674c60` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x674c60` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x674c60` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x674c60` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x674c64` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 468 | `0x674c68` | **CALL** | `` | `(ram, 0x32a320, 8)` | Direct function call |
| 469 | `0x674c68` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x674c68` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x674c68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x674c68` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x674c68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x674c68` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x674c68` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x674c68` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x674c68` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x674c68` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x674c68` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x674c6c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 487 | `0x674c70` | **CALL** | `` | `(ram, 0x32d5e0, 8)` | Direct function call |
| 488 | `0x674c70` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x674c70` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x674c70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x674c70` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x674c70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x674c70` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x674c70` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x674c70` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x674c70` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x674c70` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x674c70` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x674c74` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 506 | `0x674c78` | **CALL** | `` | `(ram, 0x31be60, 8)` | Direct function call |
| 507 | `0x674c78` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x674c78` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x674c78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x674c78` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x674c78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x674c78` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x674c78` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x674c78` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x674c78` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x674c78` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x674c78` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x674c7c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 525 | `0x674c80` | **CALL** | `` | `(ram, 0x321e70, 8)` | Direct function call |
| 526 | `0x674c80` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x674c80` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x674c80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x674c80` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x674c80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x674c80` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x674c80` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x674c80` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x674c80` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x674c80` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x674c80` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x674c84` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 544 | `0x674c88` | **CALL** | `` | `(ram, 0x32c140, 8)` | Direct function call |
| 545 | `0x674c88` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x674c88` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x674c88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x674c88` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x674c88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x674c88` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x674c88` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x674c88` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x674c88` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x674c88` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x674c88` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x674c8c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 563 | `0x674c90` | **CALL** | `` | `(ram, 0x319bd0, 8)` | Direct function call |
| 564 | `0x674c90` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x674c90` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x674c90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x674c90` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x674c90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x674c90` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x674c90` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x674c90` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x674c90` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x674c90` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x674c90` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x674c94` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 582 | `0x674ca8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 583 | `0x674cb4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x674cb4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000026a, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x674cb8` | **CALL** | `` | `(ram, 0x320930, 8), (register, 0x4000, 8)` | Direct function call |
| 586 | `0x674cb8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x674cb8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x674cb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x674cb8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x674cb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x674cb8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x674cb8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x674cbc` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 604 | `0x674cc0` | **CALL** | `` | `(ram, 0x31f2c0, 8)` | Direct function call |
| 605 | `0x674cc0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x674cc0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x674cc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x674cc0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x674cc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x674cc0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x674cc0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x674cc4` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 623 | `0x674cc8` | **CALL** | `` | `(ram, 0x330d90, 8)` | Direct function call |
| 624 | `0x674cc8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x674cc8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x674cc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x674cc8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x674cc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x674cc8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x674cc8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x674ccc` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 642 | `0x674cd0` | **CALL** | `` | `(ram, 0x31f540, 8)` | Direct function call |
| 643 | `0x674cd0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x674cd0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x674cd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x674cd0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x674cd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x674cd0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x674cd0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x674cd4` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 661 | `0x674cd8` | **CALL** | `` | `(ram, 0x327960, 8)` | Direct function call |
| 662 | `0x674cd8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x674cd8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x674cd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x674cd8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x674cd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x674cd8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x674cd8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x674cdc` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 680 | `0x674ce0` | **CALL** | `` | `(ram, 0x31fe00, 8)` | Direct function call |
| 681 | `0x674ce0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x674ce0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x674ce0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x674ce0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x674ce0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x674ce0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x674ce0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x674ce4` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 699 | `0x674ce8` | **CALL** | `` | `(ram, 0x32bc10, 8)` | Direct function call |
| 700 | `0x674ce8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x674ce8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x674ce8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x674ce8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x674ce8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x674ce8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x674ce8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x674cec` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 718 | `0x674cf0` | **CALL** | `` | `(ram, 0x3300b0, 8)` | Direct function call |
| 719 | `0x674cf0` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x674cf0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x674cf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x674cf0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x674cf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x674cf0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x674cf0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x674cf4` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 737 | `0x674cf8` | **CALL** | `` | `(ram, 0x321d50, 8)` | Direct function call |
| 738 | `0x674cf8` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x674cf8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x674cf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x674cf8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x674cf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x674cf8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x674cf8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x674cfc` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 756 | `0x674d00` | **CALL** | `` | `(ram, 0x326380, 8)` | Direct function call |
| 757 | `0x674d00` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x674d00` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x674d00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x674d00` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x674d00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x674d00` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x674d00` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x674d00` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x674d00` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x674d00` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x674d00` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x674d04` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 775 | `0x674d08` | **CALL** | `` | `(ram, 0x32d4d0, 8)` | Direct function call |
| 776 | `0x674d08` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x674d08` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x674d08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x674d08` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x674d08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x674d08` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x674d08` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x674d08` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x674d08` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x674d08` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x674d08` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x674d0c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 794 | `0x674d10` | **CALL** | `` | `(ram, 0x32d9f0, 8)` | Direct function call |
| 795 | `0x674d10` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x674d10` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x674d10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x674d10` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x674d10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x674d10` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x674d10` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x674d10` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x674d10` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x674d10` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x674d10` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x674d14` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 813 | `0x674d18` | **CALL** | `` | `(ram, 0x31f780, 8)` | Direct function call |
| 814 | `0x674d18` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x674d18` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x674d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x674d18` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x674d18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x674d18` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x674d18` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x674d18` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x674d18` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x674d18` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x674d18` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x674d1c` | **BRANCH** | `` | `(ram, 0x674d24, 1)` | Unconditional jump to target address |
| 832 | `0x674d20` | **CALL** | `` | `(ram, 0x31ed50, 8)` | Direct function call |
| 833 | `0x674d20` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x674d20` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x674d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x674d20` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x674d20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x674d20` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x674d20` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x674d20` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x674d20` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x674d20` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x674d20` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x674d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x674d24` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4), (ram, 0xd885d4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x674d24` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x674d24` | **COPY** | `(unique, 0x100002da, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 868 | `0x674d28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd9ae20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 869 | `0x674d28` | **CBRANCH** | `` | `(ram, 0x674e30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 870 | `0x674d28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x674d28` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x100002da, 1), (unique, 0x100002db, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x674d28` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x674d2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 888 | `0x674d34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002ea, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 889 | `0x674d34` | **CBRANCH** | `` | `(ram, 0x674b68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 890 | `0x674d34` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 891 | `0x674d38` | **CALL** | `` | `(ram, 0x3203a0, 8)` | Direct function call |
| 892 | `0x674d38` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x674d38` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x674d38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x674d38` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x674d38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x674d38` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x674d38` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x674d38` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x674d38` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x674d38` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x674d38` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x674d38` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x674d54` | **COPY** | `(ram, 0xd9ae21, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 925 | `0x674d58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 926 | `0x674d58` | **CBRANCH** | `` | `(ram, 0x674d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 927 | `0x674d58` | **COPY** | `(unique, 0x100002dc, 1)` | `(unique, 0x100002d4, 1)` | Direct copy/assignment of a value |
| 928 | `0x674d5c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 929 | `0x674d5c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x674d5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x674d5c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x674d5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002dc, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x674d5c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x674d5c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x674d60` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 946 | `0x674d6c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 947 | `0x674d6c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 948 | `0x674d70` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x100002dc, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x674d70` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x674d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 965 | `0x674d74` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x674d74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x674d74` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x674d74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x674d74` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x674d74` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x674d74` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x674d74` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x674d74` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x674d74` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x674d78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 982 | `0x674d78` | **CBRANCH** | `` | `(ram, 0x674e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 983 | `0x674d7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 984 | `0x674d80` | **BRANCH** | `` | `(ram, 0x674e94, 1)` | Unconditional jump to target address |
| 985 | `0x674d90` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 986 | `0x674d94` | **BRANCH** | `` | `(ram, 0x674e94, 1)` | Unconditional jump to target address |
| 987 | `0x674d94` | **COPY** | `(unique, 0x10000242, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 988 | `0x674da4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 989 | `0x674da4` | **CBRANCH** | `` | `(ram, 0x674dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 990 | `0x674da8` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 991 | `0x674da8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x674da8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x674da8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x674da8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x674da8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x674da8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x674da8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x674da8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x674da8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x674da8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x674dac` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1008 | `0x674db8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1009 | `0x674db8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1010 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x674dbc` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x674dc0` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 1027 | `0x674dc0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x674dc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x674dc0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x674dc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x674dc0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x674dc0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x674dd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100002e5, 4)` | Signed integer less-than (<) |
| 1044 | `0x674dd0` | **CBRANCH** | `` | `(ram, 0x674df0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x674dd0` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1046 | `0x674ddc` | **CALL** | `` | `(ram, 0x675070, 8), (register, 0x40a0, 4), (const, 0x2, 4)` | Direct function call |
| 1047 | `0x674ddc` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x674ddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x674ddc` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x674ddc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x674ddc` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x674ddc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x674de0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1064 | `0x674de0` | **CBRANCH** | `` | `(ram, 0x674df0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x674de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x674de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc3c, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x674dec` | **CALL** | `` | `(ram, 0x3275c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1068 | `0x674dec` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x674dec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x674dec` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x674dec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x674dec` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x674dec` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x674dec` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x674dec` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x674dec` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x674dec` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x674df0` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x674df0` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x674dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1101 | `0x674dfc` | **CBRANCH** | `` | `(ram, 0x674e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x674e00` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 1103 | `0x674e00` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x674e00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x674e00` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x674e00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x674e00` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x674e00` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x674e00` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x674e00` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x674e00` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x674e00` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x674e04` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1120 | `0x674e10` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1121 | `0x674e10` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1122 | `0x674e14` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x674e14` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x674e18` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 1139 | `0x674e18` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x674e18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x674e18` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x674e18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x674e18` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x674e18` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x674e18` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x674e18` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x674e18` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x674e18` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x674e30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1156 | `0x674e38` | **CALL** | `` | `(ram, 0x675070, 8), (unique, 0x22f00, 4), (const, 0x1, 4)` | Direct function call |
| 1157 | `0x674e38` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x674e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x674e38` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x674e38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x674e38` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x674e38` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x674e38` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x674e38` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x674e38` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x674e38` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x674e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1174 | `0x674e48` | **CBRANCH** | `` | `(ram, 0x674e60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x674e4c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 1176 | `0x674e4c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x674e4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x674e4c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x674e4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x674e4c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x674e4c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x674e50` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1193 | `0x674e5c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1194 | `0x674e5c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1195 | `0x674e60` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x674e60` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x674e64` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 1212 | `0x674e64` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x674e64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x674e64` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x674e64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x674e64` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x674e64` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x674e64` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x674e64` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x674e64` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x674e64` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x674e80` | **CALL** | `` | `(ram, 0x3214b0, 8)` | Direct function call |
| 1229 | `0x674e80` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x674e80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x674e80` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x674e80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x674e80` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x674e80` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x674e80` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x674e80` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x674e80` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x674e80` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x674e84` | **CALL** | `` | `(ram, 0x3231a0, 8)` | Direct function call |
| 1246 | `0x674e84` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x674e84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x674e84` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x674e84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x674e84` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x674e84` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x674e84` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x674e84` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x674e84` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x674e84` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x674e8c` | **CALL** | `` | `(ram, 0x325f10, 8), (const, 0x0, 1)` | Direct function call |
| 1263 | `0x674e8c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x674e8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x674e8c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x674e8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x674e8c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x674e8c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x674e90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1280 | `0x674e94` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x674e94` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x674e94` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x10000242, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x674eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1298 | `0x674eb0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1299 | `0x674eb0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 1300 | `0x674eb0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1301 | `0x674eb0` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 1302 | `0x674eb0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1303 | `0x674eb0` | **COPY** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4)` | Direct copy/assignment of a value |
| 1304 | `0x674eb0` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 1305 | `0x674eb0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 1306 | `0x674eb0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 1307 | `0x674eb0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 1308 | `0x674eb0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 1309 | `0x674eb0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 1310 | `0x674eb0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 1311 | `0x674eb0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 1312 | `0x674eb0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 1313 | `0x674eb0` | **COPY** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1)` | Direct copy/assignment of a value |
| 1314 | `0x674eb0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 1315 | `0x674eb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1316 | `0x674eb0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 1317 | `0x674eb0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1318 | `0x674eb0` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 1319 | `0x674eb0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1320 | `0x674eb0` | **COPY** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4)` | Direct copy/assignment of a value |
| 1321 | `0x674eb0` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 1322 | `0x674eb0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 1323 | `0x674eb0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 1324 | `0x674eb0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 1325 | `0x674eb0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 1326 | `0x674eb0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 1327 | `0x674eb0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 1328 | `0x674eb0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 1329 | `0x674eb0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 1330 | `0x674eb0` | **COPY** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1)` | Direct copy/assignment of a value |
| 1331 | `0x674eb0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 1332 | `0x674eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1333 | `0x674eb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1334 | `0x674eb0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 1335 | `0x674eb0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1336 | `0x674eb0` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 1337 | `0x674eb0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1338 | `0x674eb0` | **COPY** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4)` | Direct copy/assignment of a value |
| 1339 | `0x674eb0` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 1340 | `0x674eb0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 1341 | `0x674eb0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 1342 | `0x674eb0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 1343 | `0x674eb0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 1344 | `0x674eb0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 1345 | `0x674eb0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 1346 | `0x674eb0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 1347 | `0x674eb0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 1348 | `0x674eb0` | **COPY** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1)` | Direct copy/assignment of a value |
| 1349 | `0x674eb0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 1350 | `0x674eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1351 | `0x674eb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1352 | `0x674eb0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 1353 | `0x674eb0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1354 | `0x674eb0` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 1355 | `0x674eb0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1356 | `0x674eb0` | **COPY** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4)` | Direct copy/assignment of a value |
| 1357 | `0x674eb0` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 1358 | `0x674eb0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 1359 | `0x674eb0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 1360 | `0x674eb0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 1361 | `0x674eb0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 1362 | `0x674eb0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 1363 | `0x674eb0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 1364 | `0x674eb0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 1365 | `0x674eb0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 1366 | `0x674eb0` | **COPY** | `(ram, 0xd9ae21, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1367 | `0x674eb0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 1368 | `0x674eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1369 | `0x674eb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1370 | `0x674eb0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 1371 | `0x674eb0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1372 | `0x674eb0` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 1373 | `0x674eb0` | **COPY** | `(ram, 0xd88608, 1)` | `(unique, 0x100002d4, 1)` | Direct copy/assignment of a value |
| 1374 | `0x674eb0` | **COPY** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4)` | Direct copy/assignment of a value |
| 1375 | `0x674eb0` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 1376 | `0x674eb0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 1377 | `0x674eb0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 1378 | `0x674eb0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 1379 | `0x674eb0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 1380 | `0x674eb0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 1381 | `0x674eb0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 1382 | `0x674eb0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 1383 | `0x674eb0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 1384 | `0x674eb0` | **COPY** | `(ram, 0xd9ae21, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1385 | `0x674eb0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 1386 | `0x674eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1387 | `0x674eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x674eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc3c, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x674ebc` | **CALL** | `` | `(ram, 0x3275c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1390 | `0x674ebc` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x674ebc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x674ebc` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x674ebc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x674ebc` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(register, 0x4000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x674ebc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x674ecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1407 | `0x674ecc` | **CBRANCH** | `` | `(ram, 0x674ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x674ed0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 1409 | `0x674ed0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x674ed0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x674ed0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x674ed0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x674ed0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x674ed0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x674ed4` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1426 | `0x674ee0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1427 | `0x674ee0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1428 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x674ee4` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x674ee8` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 1445 | `0x674ee8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x674ee8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x674ee8` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x674ee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x674ee8` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x674ee8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x674ef4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1)` | Store value to memory address |
| 1462 | `0x674ef4` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x674ef4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x674ef4` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x674ef4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x674ef4` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9ae21, 1)` | `(ram, 0xd9ae21, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x674ef4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| block | (unique, 0x22f00, 4) | ? | — | 291 | 4760 | 4469 |
| block | (register, 0x40a0, 4) | ? | — | 185 | 2448 | 2263 |
| block | (register, 0x40a0, 4) | ? | — | 2448 | 2450 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 244 | 252 | 8 |
| iVar5 | (register, 0x4000, 4) | ? | — | 345 | 346 | 1 |
| bVar2 | (unique, 0x100002d5, 1) | ? | — | 4749 | 4751 | 2 |
| bVar2 | (unique, 0x100002d6, 1) | ? | — | 4750 | 4755 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 648 | 653 | 5 |
| bVar3 | (unique, 0x10000242, 1) | ? | — | 4586 | 4588 | 2 |
| bVar3 | (unique, 0x100002d4, 1) | ? | — | 4732 | 4756 | 24 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1829 | 4588 | 2759 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4581 | 4588 | 7 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4582 | 4588 | 6 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2485 | 2485 | 0 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2485 | 2486 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2486 | 2487 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2487 | 2488 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2488 | 2489 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2489 | 2490 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2490 | 2554 | 64 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2491 | 2554 | 63 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2550 | 2554 | 4 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2492 | 2550 | 58 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2492 | 2493 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2493 | 2496 | 3 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2496 | 2546 | 50 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2527 | 2528 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2528 | 2547 | 19 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 721 | 2530 | 1809 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2530 | 2546 | 16 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2526 | 2546 | 20 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2524 | 2546 | 22 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2525 | 2546 | 21 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2523 | 2546 | 23 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2522 | 2546 | 24 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2521 | 2546 | 25 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2520 | 2546 | 26 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2519 | 2546 | 27 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2518 | 2546 | 28 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2517 | 2546 | 29 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2516 | 2546 | 30 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2515 | 2546 | 31 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2514 | 2546 | 32 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2513 | 2546 | 33 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2512 | 2546 | 34 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2511 | 2546 | 35 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2510 | 2546 | 36 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2509 | 2546 | 37 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2508 | 2546 | 38 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2507 | 2546 | 39 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2506 | 2546 | 40 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2505 | 2546 | 41 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2504 | 2546 | 42 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2503 | 2546 | 43 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2502 | 2546 | 44 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2501 | 2546 | 45 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2546 | 2547 | 1 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | ? | — | 2547 | 2550 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 225 | 228 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 685 | 4577 | 3892 |
| bWrongVersion | (register, 0x4000, 8) | ? | — | 64 | 802 | 738 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWrongVersion | bool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| block | (register, 0x40a0, 4) | 0x674b68 | INT_EQUAL@0x674b68, INT_ADD@0x674bac, CALL@0x674ddc, INT_EQUAL@0x674de0, INT_ADD@0x674e... |
| bVar3 | (register, 0x4000, 1) | 0x674e94 | COPY@0x674eb0 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | 0x674b3c | MULTIEQUAL@0x674b68 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | 0x674b68 | INDIRECT@0x674b7c |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | 0x674d24 | MULTIEQUAL@0x674d28 |
| local_3c4 | (stack, 0xfffffffffffffc3c, 4) | 0x674d28 | MULTIEQUAL@0x674b68 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 159

## Decompiler AST

Nodes: 3021 | Edges: 3020

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674a40 | — |
| block_1 | BlockNode | B1 | 0x674d84 | — |
| block_2 | BlockNode | B2 | 0x674ad8 | — |
| block_3 | BlockNode | B3 | 0x674b20 | — |
| block_4 | BlockNode | B4 | 0x674b3c | — |
| block_5 | BlockNode | B5 | 0x674b68 | — |
| block_6 | BlockNode | B6 | 0x674b70 | — |
| block_7 | BlockNode | B7 | 0x674b7c | — |
| block_8 | BlockNode | B8 | 0x674d98 | — |
| block_9 | BlockNode | B9 | 0x674da8 | — |
| block_10 | BlockNode | B10 | 0x674dbc | — |
| block_11 | BlockNode | B11 | 0x674b98 | — |
| block_12 | BlockNode | B12 | 0x674dcc | — |
| block_13 | BlockNode | B13 | 0x674dd4 | — |
| block_14 | BlockNode | B14 | 0x674de4 | — |
| block_15 | BlockNode | B15 | 0x674df0 | — |
| block_16 | BlockNode | B16 | 0x674e00 | — |
| block_17 | BlockNode | B17 | 0x674e14 | — |
| block_18 | BlockNode | B18 | 0x674bb4 | — |
| block_19 | BlockNode | B19 | 0x674d20 | — |
| block_20 | BlockNode | B20 | 0x674d18 | — |
| block_21 | BlockNode | B21 | 0x674d10 | — |
| block_22 | BlockNode | B22 | 0x674d08 | — |
| block_23 | BlockNode | B23 | 0x674d00 | — |
| block_24 | BlockNode | B24 | 0x674cf8 | — |
| block_25 | BlockNode | B25 | 0x674cf0 | — |
| block_26 | BlockNode | B26 | 0x674ce8 | — |
| block_27 | BlockNode | B27 | 0x674ce0 | — |
| block_28 | BlockNode | B28 | 0x674cd8 | — |
| block_29 | BlockNode | B29 | 0x674cd0 | — |
| block_30 | BlockNode | B30 | 0x674cc8 | — |
| block_31 | BlockNode | B31 | 0x674cc0 | — |
| block_32 | BlockNode | B32 | 0x674c98 | — |
| block_33 | BlockNode | B33 | 0x674c90 | — |
| block_34 | BlockNode | B34 | 0x674c88 | — |
| block_35 | BlockNode | B35 | 0x674c80 | — |
| block_36 | BlockNode | B36 | 0x674c78 | — |
| block_37 | BlockNode | B37 | 0x674c70 | — |
| block_38 | BlockNode | B38 | 0x674c68 | — |
| block_39 | BlockNode | B39 | 0x674c58 | — |
| block_40 | BlockNode | B40 | 0x674c50 | — |
| block_41 | BlockNode | B41 | 0x674c48 | — |
| block_42 | BlockNode | B42 | 0x674c38 | — |
| block_43 | BlockNode | B43 | 0x674c40 | — |
| block_44 | BlockNode | B44 | 0x674c30 | — |
| block_45 | BlockNode | B45 | 0x674bcc | — |
| block_46 | BlockNode | B46 | 0x674bfc | — |
| block_47 | BlockNode | B47 | 0x674c1c | — |
| block_48 | BlockNode | B48 | 0x674c24 | — |
| block_49 | BlockNode | B49 | 0x674d24 | — |
| block_50 | BlockNode | B50 | 0x674d28 | — |
| block_51 | BlockNode | B51 | 0x674e30 | — |
| block_52 | BlockNode | B52 | 0x674e4c | — |
| block_53 | BlockNode | B53 | 0x674e60 | — |
| block_54 | BlockNode | B54 | 0x674d2c | — |
| block_55 | BlockNode | B55 | 0x674d38 | — |
| block_56 | BlockNode | B56 | 0x674d5c | — |
| block_57 | BlockNode | B57 | 0x674d70 | — |
| block_58 | BlockNode | B58 | 0x674e80 | — |
| block_59 | BlockNode | B59 | 0x674d7c | — |
| block_60 | BlockNode | B60 | 0x674e94 | — |
| block_61 | BlockNode | B61 | 0x674eb4 | — |
| block_62 | BlockNode | B62 | 0x674ed0 | — |
| block_63 | BlockNode | B63 | 0x674e94 | — |
| stmt_0 | StmtNode | assignment | 0x674a6c | 0 |
| expr_1 | ExprNode | (ram, 0xd885d4, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x674a70 | 1 |
| expr_3 | ExprNode | None (ram, 0x331620, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x674a70 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x674a70 | 3 |
| expr_7 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x674a70 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x674a70 | 5 |
| expr_11 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674a70 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x674a70 | 7 |
| expr_15 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x674a70 | 8 |
| expr_17 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x674a70 | 9 |
| expr_19 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x674a70 | 10 |
| expr_21 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x674a70 | 11 |
| expr_23 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x674a70 | 12 |
| expr_25 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x674a70 | 13 |
| expr_27 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x674a70 | 14 |
| expr_29 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x674a70 | 15 |
| expr_31 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x674a70 | 16 |
| expr_33 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x674a70 | 17 |
| expr_35 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x674a70 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x674a70 | 19 |
| expr_39 | ExprNode | (unique, 0x100002d4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_40 | StmtNode | store | 0x674a88 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x674a88 | 21 |
| expr_43 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x674a88 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x674a88 | 23 |
| expr_47 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x674a88 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x674a88 | 25 |
| expr_51 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x674a88 | 26 |
| expr_53 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x674a88 | 27 |
| expr_55 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x674a88 | 28 |
| expr_57 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x674a88 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x674a88 | 30 |
| expr_61 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x674a88 | 31 |
| expr_63 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x674a88 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x674a88 | 33 |
| expr_67 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x674a88 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x674a90 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ae20, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x674a98 | 36 |
| expr_73 | ExprNode | (ram, 0xd9927c, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x674a9c | 37 |
| expr_75 | ExprNode | None (ram, 0x3231c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x674a9c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x674a9c | 39 |
| expr_79 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x674a9c | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x674a9c | 41 |
| expr_83 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x674a9c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x674a9c | 43 |
| expr_87 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x674a9c | 44 |
| expr_89 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x674a9c | 45 |
| expr_91 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x674a9c | 46 |
| expr_93 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x674a9c | 47 |
| expr_95 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x674a9c | 48 |
| expr_97 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x674a9c | 49 |
| expr_99 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x674a9c | 50 |
| expr_101 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x674a9c | 51 |
| expr_103 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x674a9c | 52 |
| expr_105 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x674a9c | 53 |
| expr_107 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x674a9c | 54 |
| expr_109 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | call | 0x674aa0 | 55 |
| expr_111 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x674aa0 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x4f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x674aa0 | 57 |
| expr_115 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x4f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x674aa0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x674aa0 | 59 |
| expr_119 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x4f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x674aa0 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x674aa0 | 61 |
| expr_123 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x4f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x674aa0 | 62 |
| expr_125 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x4f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x674aa0 | 63 |
| expr_127 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x674aa0 | 64 |
| expr_129 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x674aa0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x674aa0 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x674aa0 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x674aa0 | 68 |
| expr_137 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x674aa0 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x674aa0 | 70 |
| expr_141 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x674aa0 | 71 |
| expr_143 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x4f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x674aa0 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x4f, 4) | — | — |
| stmt_146 | StmtNode | call | 0x674ab4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000272, 8), (unique, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x674ab4 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x5c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x674ab4 | 75 |
| expr_151 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x5c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x674ab4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x674ab4 | 77 |
| expr_155 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x5c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x674ab4 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x674ab4 | 79 |
| expr_159 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x5c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x674ab4 | 80 |
| expr_161 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x5c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x674ab4 | 81 |
| expr_163 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x5c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x674ab4 | 82 |
| expr_165 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x5c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x674ab4 | 83 |
| expr_167 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x5c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x674ab4 | 84 |
| expr_169 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x5c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x674ab4 | 85 |
| expr_171 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x5c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x674ab4 | 86 |
| expr_173 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x5c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x674ab4 | 87 |
| expr_175 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x5c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x674ab4 | 88 |
| expr_177 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x5c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x674ab4 | 89 |
| expr_179 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x5c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x674ab4 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x5c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x674ab4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000024a, 8) (const, 0x83e378, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x674ab4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000272, 8) (const, 0x0, 8), (const, 0xd9a6f4, 8) | — | — |
| stmt_186 | StmtNode | call | 0x674acc | 93 |
| expr_187 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000252, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x674acc | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x6b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x674acc | 95 |
| expr_191 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x6b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x674acc | 96 |
| expr_193 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x674acc | 97 |
| expr_195 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x6b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x674acc | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x674acc | 99 |
| expr_199 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x6b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x674acc | 100 |
| expr_201 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x6b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x674acc | 101 |
| expr_203 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x6b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x674acc | 102 |
| expr_205 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x6b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x674acc | 103 |
| expr_207 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x6b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x674acc | 104 |
| expr_209 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x6b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x674acc | 105 |
| expr_211 | ExprNode | (ram, 0xd9ae10, 8) (register, 0x4000, 8), (const, 0x6b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x674acc | 106 |
| expr_213 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x6b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x674acc | 107 |
| expr_215 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x6b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x674acc | 108 |
| expr_217 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x6b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x674acc | 109 |
| expr_219 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x6b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x674acc | 110 |
| expr_221 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x6b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x674acc | 111 |
| expr_223 | ExprNode | (unique, 0x10000252, 8) (const, 0x856ffd, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x674ad4 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9ae10, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x674ad4 | 113 |
| expr_227 | ExprNode | None (ram, 0x674d84, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x674ad8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd60, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x674ad8 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x71, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x674ad8 | 116 |
| expr_233 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x71, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x674ad8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x71, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x674ad8 | 118 |
| expr_237 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x71, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x674ad8 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x71, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x674ad8 | 120 |
| expr_241 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x71, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x674ad8 | 121 |
| expr_243 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x71, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x674ad8 | 122 |
| expr_245 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x71, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x674ad8 | 123 |
| expr_247 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x71, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x674ad8 | 124 |
| expr_249 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x71, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x674ad8 | 125 |
| expr_251 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x71, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x674ad8 | 126 |
| expr_253 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x71, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x674ad8 | 127 |
| expr_255 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x71, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x674ad8 | 128 |
| expr_257 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x71, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x674ad8 | 129 |
| expr_259 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x71, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x674ad8 | 130 |
| expr_261 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x71, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x674ad8 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x71, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x674afc | 132 |
| expr_265 | ExprNode | (ram, 0xd9ae18, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x674b08 | 133 |
| expr_267 | ExprNode | (ram, 0x98cb04, 4) (const, 0xfde8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x674b18 | 134 |
| expr_269 | ExprNode | (ram, 0xd9ae08, 4) (const, 0xfde8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x674b1c | 135 |
| expr_271 | ExprNode | (unique, 0x31400, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x674b1c | 136 |
| expr_273 | ExprNode | None (ram, 0x674b3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_274 | StmtNode | call | 0x674b28 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x674b28 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0x92, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x674b28 | 139 |
| expr_279 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x674b28 | 140 |
| expr_281 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x92, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x674b28 | 141 |
| expr_283 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x674b28 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x674b28 | 143 |
| expr_287 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x92, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x674b28 | 144 |
| expr_289 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x92, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x674b28 | 145 |
| expr_291 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x92, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x674b28 | 146 |
| expr_293 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x674b28 | 147 |
| expr_295 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x92, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x674b28 | 148 |
| expr_297 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x92, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x674b28 | 149 |
| expr_299 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x92, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x674b28 | 150 |
| expr_301 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x92, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x674b28 | 151 |
| expr_303 | ExprNode | (ram, 0xd9ae1c, 4) (register, 0x4000, 4), (const, 0x92, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x674b28 | 152 |
| expr_305 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x92, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x674b28 | 153 |
| expr_307 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0x92, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x674b28 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x92, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x674b38 | 155 |
| expr_311 | ExprNode | (ram, 0xd9ae00, 8) (const, 0xfde9, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x674b38 | 156 |
| expr_313 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x674b3c | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x674b3c | 158 |
| expr_317 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x674b3c | 159 |
| expr_319 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x674b3c | 160 |
| expr_321 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x674b3c | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x674b3c | 162 |
| expr_325 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (ram, 0xd99278, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x674b3c | 163 |
| expr_327 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x674b3c | 164 |
| expr_329 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x674b3c | 165 |
| expr_331 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (unique, 0x100002dd, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x674b3c | 166 |
| expr_333 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x674b3c | 167 |
| expr_335 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x674b3c | 168 |
| expr_337 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x674b3c | 169 |
| expr_339 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x674b3c | 170 |
| expr_341 | ExprNode | (ram, 0xd9ae1c, 4) (register, 0x4000, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x674b3c | 171 |
| expr_343 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x674b3c | 172 |
| expr_345 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x674b5c | 173 |
| expr_347 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x674b64 | 174 |
| expr_349 | ExprNode | (ram, 0xd9ae21, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x674b68 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x1b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x674b68 | 176 |
| expr_353 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x674b68 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x674b68 | 178 |
| expr_357 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x674b68 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x674b68 | 180 |
| expr_361 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x674b68 | 181 |
| expr_363 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x674b68 | 182 |
| expr_365 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (ram, 0xd99278, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x674b68 | 183 |
| expr_367 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x674b68 | 184 |
| expr_369 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x674b68 | 185 |
| expr_371 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x674b68 | 186 |
| expr_373 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x674b68 | 187 |
| expr_375 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x674b68 | 188 |
| expr_377 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x674b68 | 189 |
| expr_379 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x674b68 | 190 |
| expr_381 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x674b68 | 191 |
| expr_383 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x674b68 | 192 |
| expr_385 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x674b68 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x674b6c | 194 |
| expr_389 | ExprNode | None (ram, 0x674b7c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x674b78 | 195 |
| expr_391 | ExprNode | (unique, 0x2400, 1) (ram, 0xd99278, 4), (const, 0x3, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x674b78 | 196 |
| expr_393 | ExprNode | None (ram, 0x674d38, 1), (unique, 0x2400, 1) | — | — |
| stmt_394 | StmtNode | call | 0x674b7c | 197 |
| expr_395 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x674b7c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffc3c, 4) (stack, 0xfffffffffffffc3c, 4), (const, 0xd0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x674b7c | 199 |
| expr_399 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xd0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x674b7c | 200 |
| expr_401 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x674b7c | 201 |
| expr_403 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0xd0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x674b7c | 202 |
| expr_405 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x674b7c | 203 |
| expr_407 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0xd0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x674b7c | 204 |
| expr_409 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0xd0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x674b7c | 205 |
| expr_411 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xd0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x674b7c | 206 |
| expr_413 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xd0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x674b7c | 207 |
| expr_415 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xd0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x674b7c | 208 |
| expr_417 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xd0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x674b7c | 209 |
| expr_419 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xd0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x674b7c | 210 |
| expr_421 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xd0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x674b7c | 211 |
| expr_423 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xd0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x674b7c | 212 |
| expr_425 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x674b7c | 213 |
| expr_427 | ExprNode | (ram, 0xd9ae21, 1) (ram, 0xd9ae21, 1), (const, 0xd0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x674b7c | 214 |
| expr_429 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xd0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x674b7c | 215 |
| expr_431 | ExprNode | (unique, 0x100002d5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x674b84 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc34, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x674b8c | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674a6c | (ram, 0xd885d4, 4) = copy((const, 0x0, 4)) | (ram, 0xd885d4, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x674a70 | (ram, 0x331620, 8)() |  | (ram, 0x331620, 8) | inferred |
| 2 | 0x674a70 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x34, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x34, 4) | inferred |
| 3 | 0x674a70 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x34, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x34, 4) | inferred |
| 4 | 0x674a70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 5 | 0x674a70 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x34, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x34, 4) | inferred |
| 6 | 0x674a70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 7 | 0x674a70 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x34, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x34, 4) | inferred |
| 8 | 0x674a70 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x34, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x34, 4) | inferred |
| 9 | 0x674a70 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x34, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x34, 4) | inferred |
| 10 | 0x674a70 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x34, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x34, 4) | inferred |
| 11 | 0x674a70 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x34, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x34, 4) | inferred |
| 12 | 0x674a70 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x34, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x34, 4) | inferred |
| 13 | 0x674a70 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x34, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x34, 4) | inferred |
| 14 | 0x674a70 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x34, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x34, 4) | inferred |
| 15 | 0x674a70 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x34, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x34, 4) | inferred |
| 16 | 0x674a70 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x34, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x34, 4) | inferred |
| 17 | 0x674a70 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x34, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x34, 4) | inferred |
| 18 | 0x674a70 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x34, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x34, 4) | inferred |
| 19 | 0x674a70 | (unique, 0x100002d4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002d4, 1) | (ram, 0xd88608, 1) | inferred |
| 20 | 0x674a88 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 21 | 0x674a88 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x40, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x40, 4) | inferred |
| 22 | 0x674a88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x40, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x40, 4) | inferred |
| 23 | 0x674a88 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x40, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x40, 4) | inferred |
| 24 | 0x674a88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 25 | 0x674a88 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x40, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x40, 4) | inferred |
| 26 | 0x674a88 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x40, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x40, 4) | inferred |
| 27 | 0x674a88 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x40, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x40, 4) | inferred |
| 28 | 0x674a88 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x40, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x40, 4) | inferred |
| 29 | 0x674a88 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x40, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x40, 4) | inferred |
| 30 | 0x674a88 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x40, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x40, 4) | inferred |
| 31 | 0x674a88 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x40, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x40, 4) | inferred |
| 32 | 0x674a88 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x40, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x40, 4) | inferred |
| 33 | 0x674a88 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x40, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x40, 4) | inferred |
| 34 | 0x674a88 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x40, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x40, 4) | inferred |
| 35 | 0x674a90 | (ram, 0xd9ae20, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ae20, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x674a98 | (ram, 0xd9927c, 4) = copy((const, 0x0, 4)) | (ram, 0xd9927c, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x674a9c | (ram, 0x3231c0, 8)() |  | (ram, 0x3231c0, 8) | inferred |
| 38 | 0x674a9c | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x4d, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x674a9c | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x4d, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x4d, 4) | inferred |
| 40 | 0x674a9c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x674a9c | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x4d, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x4d, 4) | inferred |
| 42 | 0x674a9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4d, 4) | inferred |
| 43 | 0x674a9c | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x4d, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x4d, 4) | inferred |
| 44 | 0x674a9c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x4d, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x674a9c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x4d, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x4d, 4) | inferred |
| 46 | 0x674a9c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x4d, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x4d, 4) | inferred |
| 47 | 0x674a9c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x4d, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x4d, 4) | inferred |
| 48 | 0x674a9c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x4d, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x4d, 4) | inferred |
| 49 | 0x674a9c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x4d, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x4d, 4) | inferred |
| 50 | 0x674a9c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x4d, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x4d, 4) | inferred |
| 51 | 0x674a9c | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x4d, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x4d, 4) | inferred |
| 52 | 0x674a9c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x4d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x4d, 4) | inferred |
| 53 | 0x674a9c | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x4d, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x4d, 4) | inferred |
| 54 | 0x674a9c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x4d, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x4d, 4) | inferred |
| 55 | 0x674aa0 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 56 | 0x674aa0 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x4f, 4) | inferred |
| 57 | 0x674aa0 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x4f, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x4f, 4) | inferred |
| 58 | 0x674aa0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4f, 4) | inferred |
| 59 | 0x674aa0 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x4f, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x4f, 4) | inferred |
| 60 | 0x674aa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 61 | 0x674aa0 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x4f, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x4f, 4) | inferred |
| 62 | 0x674aa0 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x4f, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x4f, 4) | inferred |
| 63 | 0x674aa0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x4f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x4f, 4) | inferred |
| 64 | 0x674aa0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x4f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x4f, 4) | inferred |
| 65 | 0x674aa0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x4f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x4f, 4) | inferred |
| 66 | 0x674aa0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x4f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x4f, 4) | inferred |
| 67 | 0x674aa0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x4f, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x4f, 4) | inferred |
| 68 | 0x674aa0 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x4f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x4f, 4) | inferred |
| 69 | 0x674aa0 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x4f, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x4f, 4) | inferred |
| 70 | 0x674aa0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x4f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x4f, 4) | inferred |
| 71 | 0x674aa0 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x4f, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x4f, 4) | inferred |
| 72 | 0x674aa0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x4f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x4f, 4) | inferred |
| 73 | 0x674ab4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000272, 8), (unique, 0x1000024a, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000272, 8), (unique, 0x1000024a, 8) | inferred |
| 74 | 0x674ab4 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x5c, 4) | inferred |
| 75 | 0x674ab4 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x5c, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x5c, 4) | inferred |
| 76 | 0x674ab4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5c, 4) | inferred |
| 77 | 0x674ab4 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x5c, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x5c, 4) | inferred |
| 78 | 0x674ab4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 79 | 0x674ab4 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x5c, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x5c, 4) | inferred |
| 80 | 0x674ab4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x5c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x5c, 4) | inferred |
| 81 | 0x674ab4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x5c, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x5c, 4) | inferred |
| 82 | 0x674ab4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x5c, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x5c, 4) | inferred |
| 83 | 0x674ab4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x5c, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x5c, 4) | inferred |
| 84 | 0x674ab4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x5c, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x5c, 4) | inferred |
| 85 | 0x674ab4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x5c, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x5c, 4) | inferred |
| 86 | 0x674ab4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x5c, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x5c, 4) | inferred |
| 87 | 0x674ab4 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x5c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x5c, 4) | inferred |
| 88 | 0x674ab4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x5c, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x5c, 4) | inferred |
| 89 | 0x674ab4 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x5c, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x5c, 4) | inferred |
| 90 | 0x674ab4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x5c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x5c, 4) | inferred |
| 91 | 0x674ab4 | (unique, 0x1000024a, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000024a, 8) | (const, 0x83e378, 8) | inferred |
| 92 | 0x674ab4 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0xd9a6f4, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0xd9a6f4, 8) | inferred |
| 93 | 0x674acc | (ram, 0x319540, 8)((unique, 0x10000252, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000252, 8) | inferred |
| 94 | 0x674acc | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x6b, 4) | inferred |
| 95 | 0x674acc | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x6b, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x6b, 4) | inferred |
| 96 | 0x674acc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b, 4) | inferred |
| 97 | 0x674acc | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x6b, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x6b, 4) | inferred |
| 98 | 0x674acc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6b, 4) | inferred |
| 99 | 0x674acc | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x6b, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x6b, 4) | inferred |
| 100 | 0x674acc | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x6b, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x6b, 4) | inferred |
| 101 | 0x674acc | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x6b, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x6b, 4) | inferred |
| 102 | 0x674acc | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x6b, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x6b, 4) | inferred |
| 103 | 0x674acc | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x6b, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x6b, 4) | inferred |
| 104 | 0x674acc | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x6b, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x6b, 4) | inferred |
| 105 | 0x674acc | (ram, 0xd9ae10, 8) = indirect((register, 0x4000, 8), (const, 0x6b, 4)) | (ram, 0xd9ae10, 8) | (register, 0x4000, 8), (const, 0x6b, 4) | inferred |
| 106 | 0x674acc | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x6b, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x6b, 4) | inferred |
| 107 | 0x674acc | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x6b, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x6b, 4) | inferred |
| 108 | 0x674acc | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x6b, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x6b, 4) | inferred |
| 109 | 0x674acc | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x6b, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x6b, 4) | inferred |
| 110 | 0x674acc | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x6b, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x6b, 4) | inferred |
| 111 | 0x674acc | (unique, 0x10000252, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000252, 8) | (const, 0x856ffd, 8) | inferred |
| 112 | 0x674ad4 | (unique, 0x31600, 1) = int_equal((ram, 0xd9ae10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9ae10, 8), (const, 0x0, 8) | inferred |
| 113 | 0x674ad4 | if ((unique, 0x31600, 1)) goto (ram, 0x674d84, 1) |  | (ram, 0x674d84, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x674ad8 | (register, 0x4000, 4) = (ram, 0x32bd60, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32bd60, 8), (ram, 0xd9ae10, 8) | inferred |
| 115 | 0x674ad8 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x71, 4) | inferred |
| 116 | 0x674ad8 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x71, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x71, 4) | inferred |
| 117 | 0x674ad8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 118 | 0x674ad8 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x71, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x71, 4) | inferred |
| 119 | 0x674ad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x71, 4) | inferred |
| 120 | 0x674ad8 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x71, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x71, 4) | inferred |
| 121 | 0x674ad8 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x71, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x71, 4) | inferred |
| 122 | 0x674ad8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x71, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x71, 4) | inferred |
| 123 | 0x674ad8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x71, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x71, 4) | inferred |
| 124 | 0x674ad8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x71, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x71, 4) | inferred |
| 125 | 0x674ad8 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x71, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x71, 4) | inferred |
| 126 | 0x674ad8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x71, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x71, 4) | inferred |
| 127 | 0x674ad8 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x71, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x71, 4) | inferred |
| 128 | 0x674ad8 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x71, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x71, 4) | inferred |
| 129 | 0x674ad8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x71, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x71, 4) | inferred |
| 130 | 0x674ad8 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x71, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x71, 4) | inferred |
| 131 | 0x674ad8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x71, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x71, 4) | inferred |
| 132 | 0x674afc | (ram, 0xd9ae18, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae18, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x674b08 | (ram, 0x98cb04, 4) = copy((const, 0xfde8, 4)) | (ram, 0x98cb04, 4) | (const, 0xfde8, 4) | inferred |
| 134 | 0x674b18 | (ram, 0xd9ae08, 4) = copy((const, 0xfde8, 4)) | (ram, 0xd9ae08, 4) | (const, 0xfde8, 4) | inferred |
| 135 | 0x674b1c | (unique, 0x31400, 1) = int_equal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x674b1c | if ((unique, 0x31400, 1)) goto (ram, 0x674b3c, 1) |  | (ram, 0x674b3c, 1), (unique, 0x31400, 1) | inferred |
| 137 | 0x674b28 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xfde9, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | inferred |
| 138 | 0x674b28 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x92, 4) | inferred |
| 139 | 0x674b28 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x92, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x92, 4) | inferred |
| 140 | 0x674b28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x92, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x92, 4) | inferred |
| 141 | 0x674b28 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x92, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x92, 4) | inferred |
| 142 | 0x674b28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 143 | 0x674b28 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x92, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x92, 4) | inferred |
| 144 | 0x674b28 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x92, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x92, 4) | inferred |
| 145 | 0x674b28 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x92, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x92, 4) | inferred |
| 146 | 0x674b28 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x92, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x92, 4) | inferred |
| 147 | 0x674b28 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x92, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x92, 4) | inferred |
| 148 | 0x674b28 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x92, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x92, 4) | inferred |
| 149 | 0x674b28 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x92, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x92, 4) | inferred |
| 150 | 0x674b28 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x92, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x92, 4) | inferred |
| 151 | 0x674b28 | (ram, 0xd9ae1c, 4) = indirect((register, 0x4000, 4), (const, 0x92, 4)) | (ram, 0xd9ae1c, 4) | (register, 0x4000, 4), (const, 0x92, 4) | inferred |
| 152 | 0x674b28 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x92, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x92, 4) | inferred |
| 153 | 0x674b28 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x92, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x92, 4) | inferred |
| 154 | 0x674b28 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x92, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x92, 4) | inferred |
| 155 | 0x674b38 | (ram, 0xd9ae00, 8) = copy((const, 0xfde9, 8)) | (ram, 0xd9ae00, 8) | (const, 0xfde9, 8) | inferred |
| 156 | 0x674b38 | (unique, 0x100002dd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x674b3c | (stack, 0xfffffffffffffc3c, 4) = phi((stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4) | inferred |
| 158 | 0x674b3c | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 159 | 0x674b3c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 160 | 0x674b3c | (ram, 0xd885d4, 4) = phi((ram, 0xd885d4, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | inferred |
| 161 | 0x674b3c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 162 | 0x674b3c | (ram, 0xd99278, 4) = phi((ram, 0xd99278, 4), (ram, 0xd99278, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (ram, 0xd99278, 4) | inferred |
| 163 | 0x674b3c | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 164 | 0x674b3c | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (register, 0x4000, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x674b3c | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (unique, 0x100002dd, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (unique, 0x100002dd, 8) | inferred |
| 166 | 0x674b3c | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 167 | 0x674b3c | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 168 | 0x674b3c | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 169 | 0x674b3c | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 170 | 0x674b3c | (ram, 0xd9ae1c, 4) = phi((register, 0x4000, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (register, 0x4000, 4), (ram, 0xd9ae1c, 4) | inferred |
| 171 | 0x674b3c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 172 | 0x674b3c | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 173 | 0x674b5c | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 174 | 0x674b64 | (ram, 0xd9ae21, 1) = copy((const, 0x1, 1)) | (ram, 0xd9ae21, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x674b68 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1b, 4) | inferred |
| 176 | 0x674b68 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 177 | 0x674b68 | (stack, 0xfffffffffffffc3c, 4) = phi((stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc3c, 4) | inferred |
| 178 | 0x674b68 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 179 | 0x674b68 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 180 | 0x674b68 | (ram, 0xd885d4, 4) = phi((ram, 0xd885d4, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | inferred |
| 181 | 0x674b68 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 182 | 0x674b68 | (ram, 0xd99278, 4) = phi((ram, 0xd99278, 4), (ram, 0xd99278, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (ram, 0xd99278, 4) | inferred |
| 183 | 0x674b68 | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 184 | 0x674b68 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 185 | 0x674b68 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 186 | 0x674b68 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 187 | 0x674b68 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 188 | 0x674b68 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 189 | 0x674b68 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 190 | 0x674b68 | (ram, 0xd9ae1c, 4) = phi((ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | inferred |
| 191 | 0x674b68 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 192 | 0x674b68 | (ram, 0xd9ae21, 1) = phi((ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (ram, 0xd9ae21, 1) | inferred |
| 193 | 0x674b68 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 194 | 0x674b6c | if ((register, 0x108, 1)) goto (ram, 0x674b7c, 1) |  | (ram, 0x674b7c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x674b78 | (unique, 0x2400, 1) = int_sless((ram, 0xd99278, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (ram, 0xd99278, 4), (const, 0x3, 4) | inferred |
| 196 | 0x674b78 | if ((unique, 0x2400, 1)) goto (ram, 0x674d38, 1) |  | (ram, 0x674d38, 1), (unique, 0x2400, 1) | inferred |
| 197 | 0x674b7c | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 198 | 0x674b7c | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0xd0, 4) | inferred |
| 199 | 0x674b7c | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xd0, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xd0, 4) | inferred |
| 200 | 0x674b7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd0, 4) | inferred |
| 201 | 0x674b7c | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0xd0, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0xd0, 4) | inferred |
| 202 | 0x674b7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 203 | 0x674b7c | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xd0, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xd0, 4) | inferred |
| 204 | 0x674b7c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xd0, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xd0, 4) | inferred |
| 205 | 0x674b7c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xd0, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xd0, 4) | inferred |
| 206 | 0x674b7c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xd0, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xd0, 4) | inferred |
| 207 | 0x674b7c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xd0, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xd0, 4) | inferred |
| 208 | 0x674b7c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xd0, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xd0, 4) | inferred |
| 209 | 0x674b7c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xd0, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xd0, 4) | inferred |
| 210 | 0x674b7c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xd0, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xd0, 4) | inferred |
| 211 | 0x674b7c | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xd0, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xd0, 4) | inferred |
| 212 | 0x674b7c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd0, 4) | inferred |
| 213 | 0x674b7c | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0xd0, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0xd0, 4) | inferred |
| 214 | 0x674b7c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xd0, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xd0, 4) | inferred |
| 215 | 0x674b7c | (unique, 0x100002d5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002d5, 1) | (ram, 0xd88608, 1) | inferred |
| 216 | 0x674b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc34, 8) | inferred |
| 217 | 0x674b8c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 218 | 0x674b90 | (register, 0x4000, 1) = (ram, 0x675588, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 1) | (ram, 0x675588, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 219 | 0x674b90 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0xe1, 4) | inferred |
| 220 | 0x674b90 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xe1, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xe1, 4) | inferred |
| 221 | 0x674b90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 222 | 0x674b90 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0xe1, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0xe1, 4) | inferred |
| 223 | 0x674b90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 224 | 0x674b90 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xe1, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xe1, 4) | inferred |
| 225 | 0x674b90 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xe1, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xe1, 4) | inferred |
| 226 | 0x674b90 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xe1, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xe1, 4) | inferred |
| 227 | 0x674b90 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xe1, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xe1, 4) | inferred |
| 228 | 0x674b90 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xe1, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xe1, 4) | inferred |
| 229 | 0x674b90 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xe1, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xe1, 4) | inferred |
| 230 | 0x674b90 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xe1, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xe1, 4) | inferred |
| 231 | 0x674b90 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xe1, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xe1, 4) | inferred |
| 232 | 0x674b90 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xe1, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xe1, 4) | inferred |
| 233 | 0x674b90 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xe1, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xe1, 4) | inferred |
| 234 | 0x674b90 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0xe1, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0xe1, 4) | inferred |
| 235 | 0x674b90 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xe1, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xe1, 4) | inferred |
| 236 | 0x674b94 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 237 | 0x674b94 | if ((unique, 0x30c00, 1)) goto (ram, 0x674d98, 1) |  | (ram, 0x674d98, 1), (unique, 0x30c00, 1) | inferred |
| 238 | 0x674b98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc34, 8) | inferred |
| 239 | 0x674ba8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x1000025a, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x1000025a, 8), ... | inferred |
| 240 | 0x674ba8 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0xf4, 4) | inferred |
| 241 | 0x674ba8 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xf4, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xf4, 4) | inferred |
| 242 | 0x674ba8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf4, 4) | inferred |
| 243 | 0x674ba8 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0xf4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0xf4, 4) | inferred |
| 244 | 0x674ba8 | (ram, 0xd88608, 1) = indirect((unique, 0x100002d7, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002d7, 1), (const, 0xf4, 4) | inferred |
| 245 | 0x674ba8 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xf4, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xf4, 4) | inferred |
| 246 | 0x674ba8 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xf4, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xf4, 4) | inferred |
| 247 | 0x674ba8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xf4, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xf4, 4) | inferred |
| 248 | 0x674ba8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xf4, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xf4, 4) | inferred |
| 249 | 0x674ba8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xf4, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xf4, 4) | inferred |
| 250 | 0x674ba8 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xf4, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xf4, 4) | inferred |
| 251 | 0x674ba8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xf4, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xf4, 4) | inferred |
| 252 | 0x674ba8 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xf4, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xf4, 4) | inferred |
| 253 | 0x674ba8 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xf4, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xf4, 4) | inferred |
| 254 | 0x674ba8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xf4, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xf4, 4) | inferred |
| 255 | 0x674ba8 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0xf4, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0xf4, 4) | inferred |
| 256 | 0x674ba8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xf4, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xf4, 4) | inferred |
| 257 | 0x674ba8 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0x98cafc, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0x98cafc, 8) | inferred |
| 258 | 0x674ba8 | (unique, 0x100002d7, 1) = copy((unique, 0x100002d5, 1)) | (unique, 0x100002d7, 1) | (unique, 0x100002d5, 1) | inferred |
| 259 | 0x674bac | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 260 | 0x674bb0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 261 | 0x674bb0 | if ((unique, 0x31300, 1)) goto (ram, 0x674dcc, 1) |  | (ram, 0x674dcc, 1), (unique, 0x31300, 1) | inferred |
| 262 | 0x674bc8 | goto *((unique, 0x22f00, 4)) |  | (unique, 0x22f00, 4) | inferred |
| 263 | 0x674bcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 264 | 0x674bd0 | (ram, 0x324b20, 8)((unique, 0x23700, 8)) |  | (ram, 0x324b20, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x674bd0 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x29c, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x29c, 4) | inferred |
| 266 | 0x674bd0 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x29c, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x29c, 4) | inferred |
| 267 | 0x674bd0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29c, 4) | inferred |
| 268 | 0x674bd0 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x29c, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x29c, 4) | inferred |
| 269 | 0x674bd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29c, 4) | inferred |
| 270 | 0x674bd0 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x29c, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x29c, 4) | inferred |
| 271 | 0x674bd0 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x29c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x29c, 4) | inferred |
| 272 | 0x674bd0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x29c, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x29c, 4) | inferred |
| 273 | 0x674bd0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x29c, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x29c, 4) | inferred |
| 274 | 0x674bd0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x29c, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x29c, 4) | inferred |
| 275 | 0x674bd0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x29c, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x29c, 4) | inferred |
| 276 | 0x674bd0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x29c, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x29c, 4) | inferred |
| 277 | 0x674bd0 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x29c, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x29c, 4) | inferred |
| 278 | 0x674bd0 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x29c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x29c, 4) | inferred |
| 279 | 0x674bd0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x29c, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x29c, 4) | inferred |
| 280 | 0x674bd0 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x29c, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x29c, 4) | inferred |
| 281 | 0x674bd0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x29c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x29c, 4) | inferred |
| 282 | 0x674bd0 | (unique, 0x100002d6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002d6, 1) | (ram, 0xd88608, 1) | inferred |
| 283 | 0x674bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc40, 8) | inferred |
| 284 | 0x674be0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 285 | 0x674be4 | (register, 0x4000, 1) = (ram, 0x675588, 8)((unique, 0x23700, 8), (const, 0x1ac, 4)) | (register, 0x4000, 1) | (ram, 0x675588, 8), (unique, 0x23700, 8), (const, 0x1ac, 4) | inferred |
| 286 | 0x674be4 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x2ad, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x2ad, 4) | inferred |
| 287 | 0x674be4 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x2ad, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x2ad, 4) | inferred |
| 288 | 0x674be4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ad, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ad, 4) | inferred |
| 289 | 0x674be4 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x2ad, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x2ad, 4) | inferred |
| 290 | 0x674be4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2ad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2ad, 4) | inferred |
| 291 | 0x674be4 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x2ad, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x2ad, 4) | inferred |
| 292 | 0x674be4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x2ad, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x2ad, 4) | inferred |
| 293 | 0x674be4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x2ad, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x2ad, 4) | inferred |
| 294 | 0x674be4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x2ad, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x2ad, 4) | inferred |
| 295 | 0x674be4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x2ad, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x2ad, 4) | inferred |
| 296 | 0x674be4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x2ad, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x2ad, 4) | inferred |
| 297 | 0x674be4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x2ad, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x2ad, 4) | inferred |
| 298 | 0x674be4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x2ad, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x2ad, 4) | inferred |
| 299 | 0x674be4 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x2ad, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x2ad, 4) | inferred |
| 300 | 0x674be4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x2ad, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x2ad, 4) | inferred |
| 301 | 0x674be4 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x2ad, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x2ad, 4) | inferred |
| 302 | 0x674be4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x2ad, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x2ad, 4) | inferred |
| 303 | 0x674be8 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 304 | 0x674bec | (unique, 0x100002e9, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x100002e9, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 305 | 0x674bec | (unique, 0x24300, 1) = cast((unique, 0x100002e9, 1)) | (unique, 0x24300, 1) | (unique, 0x100002e9, 1) | inferred |
| 306 | 0x674bf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x24300, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x24300, 1), (const, 0x0, 1) | inferred |
| 307 | 0x674bf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x674d28, 1) |  | (ram, 0x674d28, 1), (unique, 0x30c00, 1) | inferred |
| 308 | 0x674bf8 | (unique, 0x100002db, 1) = copy((unique, 0x100002d6, 1)) | (unique, 0x100002db, 1) | (unique, 0x100002d6, 1) | inferred |
| 309 | 0x674bfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc40, 8) | inferred |
| 310 | 0x674c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc3c, 8) | inferred |
| 311 | 0x674c04 | (ram, 0x3275c0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3275c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 312 | 0x674c04 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x2cc, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x2cc, 4) | inferred |
| 313 | 0x674c04 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x2cc, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x2cc, 4) | inferred |
| 314 | 0x674c04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2cc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2cc, 4) | inferred |
| 315 | 0x674c04 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x2cc, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x2cc, 4) | inferred |
| 316 | 0x674c04 | (ram, 0xd88608, 1) = indirect((unique, 0x100002db, 1), (const, 0x2cc, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002db, 1), (const, 0x2cc, 4) | inferred |
| 317 | 0x674c04 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x2cc, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x2cc, 4) | inferred |
| 318 | 0x674c04 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x2cc, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x2cc, 4) | inferred |
| 319 | 0x674c04 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x2cc, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x2cc, 4) | inferred |
| 320 | 0x674c04 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x2cc, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x2cc, 4) | inferred |
| 321 | 0x674c04 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x2cc, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x2cc, 4) | inferred |
| 322 | 0x674c04 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x2cc, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x2cc, 4) | inferred |
| 323 | 0x674c04 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x2cc, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x2cc, 4) | inferred |
| 324 | 0x674c04 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x2cc, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x2cc, 4) | inferred |
| 325 | 0x674c04 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x2cc, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x2cc, 4) | inferred |
| 326 | 0x674c04 | (ram, 0xd9ae20, 1) = indirect((unique, 0x24300, 1), (const, 0x2cc, 4)) | (ram, 0xd9ae20, 1) | (unique, 0x24300, 1), (const, 0x2cc, 4) | inferred |
| 327 | 0x674c04 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x2cc, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x2cc, 4) | inferred |
| 328 | 0x674c04 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x2cc, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x2cc, 4) | inferred |
| 329 | 0x674c0c | (register, 0x4000, 4) = (ram, 0x675350, 8)((stack, 0xfffffffffffffc3c, 4)) | (register, 0x4000, 4) | (ram, 0x675350, 8), (stack, 0xfffffffffffffc3c, 4) | inferred |
| 330 | 0x674c0c | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x2d1, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x2d1, 4) | inferred |
| 331 | 0x674c0c | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x2d1, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x2d1, 4) | inferred |
| 332 | 0x674c0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d1, 4) | inferred |
| 333 | 0x674c0c | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x2d1, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x2d1, 4) | inferred |
| 334 | 0x674c0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2d1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2d1, 4) | inferred |
| 335 | 0x674c0c | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x2d1, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x2d1, 4) | inferred |
| 336 | 0x674c0c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x2d1, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x2d1, 4) | inferred |
| 337 | 0x674c0c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x2d1, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x2d1, 4) | inferred |
| 338 | 0x674c0c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x2d1, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x2d1, 4) | inferred |
| 339 | 0x674c0c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x2d1, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x2d1, 4) | inferred |
| 340 | 0x674c0c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x2d1, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x2d1, 4) | inferred |
| 341 | 0x674c0c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x2d1, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x2d1, 4) | inferred |
| 342 | 0x674c0c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x2d1, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x2d1, 4) | inferred |
| 343 | 0x674c0c | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x2d1, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x2d1, 4) | inferred |
| 344 | 0x674c0c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x2d1, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x2d1, 4) | inferred |
| 345 | 0x674c0c | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x2d1, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x2d1, 4) | inferred |
| 346 | 0x674c0c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x2d1, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x2d1, 4) | inferred |
| 347 | 0x674c18 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 348 | 0x674c18 | if ((unique, 0x2b00, 1)) goto (ram, 0x674eb4, 1) |  | (ram, 0x674eb4, 1), (unique, 0x2b00, 1) | inferred |
| 349 | 0x674c1c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 350 | 0x674c20 | if ((register, 0x108, 1)) goto (ram, 0x674d24, 1) |  | (ram, 0x674d24, 1), (register, 0x108, 1) | inferred |
| 351 | 0x674c28 | (ram, 0xd88608, 1) = copy((const, 0x1, 1)) | (ram, 0xd88608, 1) | (const, 0x1, 1) | inferred |
| 352 | 0x674c2c | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 353 | 0x674c30 | (ram, 0x325c30, 8)() |  | (ram, 0x325c30, 8) | inferred |
| 354 | 0x674c30 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x292, 4) | inferred |
| 355 | 0x674c30 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x292, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x292, 4) | inferred |
| 356 | 0x674c30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x292, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x292, 4) | inferred |
| 357 | 0x674c30 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x292, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x292, 4) | inferred |
| 358 | 0x674c30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x292, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x292, 4) | inferred |
| 359 | 0x674c30 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x292, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x292, 4) | inferred |
| 360 | 0x674c30 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x292, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x292, 4) | inferred |
| 361 | 0x674c30 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x292, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x292, 4) | inferred |
| 362 | 0x674c30 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x292, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x292, 4) | inferred |
| 363 | 0x674c30 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x292, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x292, 4) | inferred |
| 364 | 0x674c30 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x292, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x292, 4) | inferred |
| 365 | 0x674c30 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x292, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x292, 4) | inferred |
| 366 | 0x674c30 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x292, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x292, 4) | inferred |
| 367 | 0x674c30 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x292, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x292, 4) | inferred |
| 368 | 0x674c30 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x292, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x292, 4) | inferred |
| 369 | 0x674c30 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x292, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x292, 4) | inferred |
| 370 | 0x674c30 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x292, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x292, 4) | inferred |
| 371 | 0x674c34 | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 372 | 0x674c38 | (register, 0x4000, 1) = (ram, 0x329630, 8)() | (register, 0x4000, 1) | (ram, 0x329630, 8) | inferred |
| 373 | 0x674c38 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x288, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x288, 4) | inferred |
| 374 | 0x674c38 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x288, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x288, 4) | inferred |
| 375 | 0x674c38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x288, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x288, 4) | inferred |
| 376 | 0x674c38 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x288, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x288, 4) | inferred |
| 377 | 0x674c38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x288, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x288, 4) | inferred |
| 378 | 0x674c38 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x288, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x288, 4) | inferred |
| 379 | 0x674c38 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x288, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x288, 4) | inferred |
| 380 | 0x674c38 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x288, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x288, 4) | inferred |
| 381 | 0x674c38 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x288, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x288, 4) | inferred |
| 382 | 0x674c38 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x288, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x288, 4) | inferred |
| 383 | 0x674c38 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x288, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x288, 4) | inferred |
| 384 | 0x674c38 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x288, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x288, 4) | inferred |
| 385 | 0x674c38 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x288, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x288, 4) | inferred |
| 386 | 0x674c38 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x288, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x288, 4) | inferred |
| 387 | 0x674c38 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x288, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x288, 4) | inferred |
| 388 | 0x674c38 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x288, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x288, 4) | inferred |
| 389 | 0x674c38 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x288, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x288, 4) | inferred |
| 390 | 0x674c3c | if ((register, 0x4000, 1)) goto (ram, 0x674d24, 1) |  | (ram, 0x674d24, 1), (register, 0x4000, 1) | inferred |
| 391 | 0x674c40 | (ram, 0x32d030, 8)() |  | (ram, 0x32d030, 8) | inferred |
| 392 | 0x674c40 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x28f, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x28f, 4) | inferred |
| 393 | 0x674c40 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x28f, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x28f, 4) | inferred |
| 394 | 0x674c40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28f, 4) | inferred |
| 395 | 0x674c40 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x28f, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x28f, 4) | inferred |
| 396 | 0x674c40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x28f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x28f, 4) | inferred |
| 397 | 0x674c40 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x28f, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x28f, 4) | inferred |
| 398 | 0x674c40 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x28f, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x28f, 4) | inferred |
| 399 | 0x674c40 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x28f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x28f, 4) | inferred |
| 400 | 0x674c40 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x28f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x28f, 4) | inferred |
| 401 | 0x674c40 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x28f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x28f, 4) | inferred |
| 402 | 0x674c40 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x28f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x28f, 4) | inferred |
| 403 | 0x674c40 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x28f, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x28f, 4) | inferred |
| 404 | 0x674c40 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x28f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x28f, 4) | inferred |
| 405 | 0x674c40 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x28f, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x28f, 4) | inferred |
| 406 | 0x674c40 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x28f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x28f, 4) | inferred |
| 407 | 0x674c40 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x28f, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x28f, 4) | inferred |
| 408 | 0x674c40 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x28f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x28f, 4) | inferred |
| 409 | 0x674c44 | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 410 | 0x674c48 | (ram, 0x32d0d0, 8)() |  | (ram, 0x32d0d0, 8) | inferred |
| 411 | 0x674c48 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x285, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x285, 4) | inferred |
| 412 | 0x674c48 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x285, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x285, 4) | inferred |
| 413 | 0x674c48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x285, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x285, 4) | inferred |
| 414 | 0x674c48 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x285, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x285, 4) | inferred |
| 415 | 0x674c48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x285, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x285, 4) | inferred |
| 416 | 0x674c48 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x285, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x285, 4) | inferred |
| 417 | 0x674c48 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x285, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x285, 4) | inferred |
| 418 | 0x674c48 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x285, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x285, 4) | inferred |
| 419 | 0x674c48 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x285, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x285, 4) | inferred |
| 420 | 0x674c48 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x285, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x285, 4) | inferred |
| 421 | 0x674c48 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x285, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x285, 4) | inferred |
| 422 | 0x674c48 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x285, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x285, 4) | inferred |
| 423 | 0x674c48 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x285, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x285, 4) | inferred |
| 424 | 0x674c48 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x285, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x285, 4) | inferred |
| 425 | 0x674c48 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x285, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x285, 4) | inferred |
| 426 | 0x674c48 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x285, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x285, 4) | inferred |
| 427 | 0x674c48 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x285, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x285, 4) | inferred |
| 428 | 0x674c4c | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 429 | 0x674c50 | (ram, 0x3214a0, 8)() |  | (ram, 0x3214a0, 8) | inferred |
| 430 | 0x674c50 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x282, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x282, 4) | inferred |
| 431 | 0x674c50 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x282, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x282, 4) | inferred |
| 432 | 0x674c50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x282, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x282, 4) | inferred |
| 433 | 0x674c50 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x282, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x282, 4) | inferred |
| 434 | 0x674c50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x282, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x282, 4) | inferred |
| 435 | 0x674c50 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x282, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x282, 4) | inferred |
| 436 | 0x674c50 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x282, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x282, 4) | inferred |
| 437 | 0x674c50 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x282, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x282, 4) | inferred |
| 438 | 0x674c50 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x282, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x282, 4) | inferred |
| 439 | 0x674c50 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x282, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x282, 4) | inferred |
| 440 | 0x674c50 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x282, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x282, 4) | inferred |
| 441 | 0x674c50 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x282, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x282, 4) | inferred |
| 442 | 0x674c50 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x282, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x282, 4) | inferred |
| 443 | 0x674c50 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x282, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x282, 4) | inferred |
| 444 | 0x674c50 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x282, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x282, 4) | inferred |
| 445 | 0x674c50 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x282, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x282, 4) | inferred |
| 446 | 0x674c50 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x282, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x282, 4) | inferred |
| 447 | 0x674c54 | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 448 | 0x674c60 | (ram, 0x324790, 8)((unique, 0x10000262, 8)) |  | (ram, 0x324790, 8), (unique, 0x10000262, 8) | inferred |
| 449 | 0x674c60 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x27f, 4) | inferred |
| 450 | 0x674c60 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x27f, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x27f, 4) | inferred |
| 451 | 0x674c60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27f, 4) | inferred |
| 452 | 0x674c60 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x27f, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x27f, 4) | inferred |
| 453 | 0x674c60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x27f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x27f, 4) | inferred |
| 454 | 0x674c60 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x27f, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x27f, 4) | inferred |
| 455 | 0x674c60 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x27f, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x27f, 4) | inferred |
| 456 | 0x674c60 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x27f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x27f, 4) | inferred |
| 457 | 0x674c60 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x27f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x27f, 4) | inferred |
| 458 | 0x674c60 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x27f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x27f, 4) | inferred |
| 459 | 0x674c60 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x27f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x27f, 4) | inferred |
| 460 | 0x674c60 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x27f, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x27f, 4) | inferred |
| 461 | 0x674c60 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x27f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x27f, 4) | inferred |
| 462 | 0x674c60 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x27f, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x27f, 4) | inferred |
| 463 | 0x674c60 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x27f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x27f, 4) | inferred |
| 464 | 0x674c60 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x27f, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x27f, 4) | inferred |
| 465 | 0x674c60 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x27f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x27f, 4) | inferred |
| 466 | 0x674c60 | (unique, 0x10000262, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000262, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 467 | 0x674c64 | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 468 | 0x674c68 | (ram, 0x32a320, 8)() |  | (ram, 0x32a320, 8) | inferred |
| 469 | 0x674c68 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x279, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x279, 4) | inferred |
| 470 | 0x674c68 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x279, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x279, 4) | inferred |
| 471 | 0x674c68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x279, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x279, 4) | inferred |
| 472 | 0x674c68 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x279, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x279, 4) | inferred |
| 473 | 0x674c68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x279, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x279, 4) | inferred |
| 474 | 0x674c68 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x279, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x279, 4) | inferred |
| 475 | 0x674c68 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x279, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x279, 4) | inferred |
| 476 | 0x674c68 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x279, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x279, 4) | inferred |
| 477 | 0x674c68 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x279, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x279, 4) | inferred |
| 478 | 0x674c68 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x279, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x279, 4) | inferred |
| 479 | 0x674c68 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x279, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x279, 4) | inferred |
| 480 | 0x674c68 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x279, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x279, 4) | inferred |
| 481 | 0x674c68 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x279, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x279, 4) | inferred |
| 482 | 0x674c68 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x279, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x279, 4) | inferred |
| 483 | 0x674c68 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x279, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x279, 4) | inferred |
| 484 | 0x674c68 | (ram, 0xd9ae21, 1) = indirect((ram, 0xd9ae21, 1), (const, 0x279, 4)) | (ram, 0xd9ae21, 1) | (ram, 0xd9ae21, 1), (const, 0x279, 4) | inferred |
| 485 | 0x674c68 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x279, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x279, 4) | inferred |
| 486 | 0x674c6c | branch((ram, 0x674d24, 1)) |  | (ram, 0x674d24, 1) | inferred |
| 487 | 0x674c70 | (ram, 0x32d5e0, 8)() |  | (ram, 0x32d5e0, 8) | inferred |
| 488 | 0x674c70 | (stack, 0xfffffffffffffc3c, 4) = indirect((stack, 0xfffffffffffffc3c, 4), (const, 0x276, 4)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc3c, 4), (const, 0x276, 4) | inferred |
| 489 | 0x674c70 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x276, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x276, 4) | inferred |
| 490 | 0x674c70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x276, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x276, 4) | inferred |
| 491 | 0x674c70 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x276, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x276, 4) | inferred |
| 492 | 0x674c70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x276, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x276, 4) | inferred |
| 493 | 0x674c70 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x276, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x276, 4) | inferred |
| 494 | 0x674c70 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x276, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x276, 4) | inferred |
| 495 | 0x674c70 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x276, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x276, 4) | inferred |
| 496 | 0x674c70 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x276, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x276, 4) | inferred |
| 497 | 0x674c70 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x276, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x276, 4) | inferred |
| 498 | 0x674c70 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x276, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x276, 4) | inferred |
| 499 | 0x674c70 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x276, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x276, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -964 | local_3c4 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x674a40\n0x674ad4"]
    BB1["Block 1\n0x674d84\n0x674d94"]
    BB2["Block 2\n0x674ad8\n0x674b1c"]
    BB3["Block 3\n0x674b20\n0x674b38"]
    BB4["Block 4\n0x674b3c\n0x674b64"]
    BB5["Block 5\n0x674b68\n0x674b6c"]
    BB6["Block 6\n0x674b70\n0x674b78"]
    BB7["Block 7\n0x674b7c\n0x674b94"]
    BB8["Block 8\n0x674d98\n0x674da4"]
    BB9["Block 9\n0x674da8\n0x674db8"]
    BB10["Block 10\n0x674dbc\n0x674eb0"]
    BB11["Block 11\n0x674b98\n0x674bb0"]
    BB12["Block 12\n0x674dcc\n0x674dd0"]
    BB13["Block 13\n0x674dd4\n0x674de0"]
    BB14["Block 14\n0x674de4\n0x674dec"]
    BB15["Block 15\n0x674df0\n0x674dfc"]
    BB16["Block 16\n0x674e00\n0x674e10"]
    BB17["Block 17\n0x674e14\n0x674eb0"]
    BB18["Block 18\n0x674bb4\n0x674bc8"]
    BB19["Block 19\n0x674d20\n0x674d20"]
    BB20["Block 20\n0x674d18\n0x674d1c"]
    BB21["Block 21\n0x674d10\n0x674d14"]
    BB22["Block 22\n0x674d08\n0x674d0c"]
    BB23["Block 23\n0x674d00\n0x674d04"]
    BB24["Block 24\n0x674cf8\n0x674cfc"]
    BB25["Block 25\n0x674cf0\n0x674cf4"]
    BB26["Block 26\n0x674ce8\n0x674cec"]
    BB27["Block 27\n0x674ce0\n0x674ce4"]
    BB28["Block 28\n0x674cd8\n0x674cdc"]
    BB29["Block 29\n0x674cd0\n0x674cd4"]
    BB30["Block 30\n0x674cc8\n0x674ccc"]
    BB31["Block 31\n0x674cc0\n0x674cc4"]
    BB32["Block 32\n0x674c98\n0x674cbc"]
    BB33["Block 33\n0x674c90\n0x674c94"]
    BB34["Block 34\n0x674c88\n0x674c8c"]
    BB35["Block 35\n0x674c80\n0x674c84"]
    BB36["Block 36\n0x674c78\n0x674c7c"]
    BB37["Block 37\n0x674c70\n0x674c74"]
    BB38["Block 38\n0x674c68\n0x674c6c"]
    BB39["Block 39\n0x674c58\n0x674c64"]
    BB40["Block 40\n0x674c50\n0x674c54"]
    BB41["Block 41\n0x674c48\n0x674c4c"]
    BB42["Block 42\n0x674c38\n0x674c3c"]
    BB43["Block 43\n0x674c40\n0x674c44"]
    BB44["Block 44\n0x674c30\n0x674c34"]
    BB45["Block 45\n0x674bcc\n0x674bf8"]
    BB46["Block 46\n0x674bfc\n0x674c18"]
    BB47["Block 47\n0x674c1c\n0x674c20"]
    BB48["Block 48\n0x674c24\n0x674c2c"]
    BB49["Block 49\n0x674d24\n0x674d24"]
    BB50["Block 50\n0x674d28\n0x674d28"]
    BB51["Block 51\n0x674e30\n0x674e48"]
    BB52["Block 52\n0x674e4c\n0x674e5c"]
    BB53["Block 53\n0x674e60\n0x674eb0"]
    BB54["Block 54\n0x674d2c\n0x674d34"]
    BB55["Block 55\n0x674d38\n0x674d58"]
    BB56["Block 56\n0x674d5c\n0x674d6c"]
    BB57["Block 57\n0x674d70\n0x674d78"]
    BB58["Block 58\n0x674e80\n0x674e90"]
    BB59["Block 59\n0x674d7c\n0x674d80"]
    BB60["Block 60\n0x674e94\n0x674eb0"]
    BB61["Block 61\n0x674eb4\n0x674ecc"]
    BB62["Block 62\n0x674ed0\n0x674ee0"]
    BB63["Block 63\n0x674e94\n0x674ef8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB63
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB55
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"switch case"| BB45
    BB18 -->|"switch case"| BB44
    BB18 -->|"switch case"| BB42
    BB18 -->|"switch case"| BB41
    BB18 -->|"switch case"| BB40
    BB18 -->|"switch case"| BB39
    BB18 -->|"switch case"| BB38
    BB18 -->|"switch case"| BB49
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB34
    BB18 -->|"switch case"| BB33
    BB18 -->|"switch case"| BB32
    BB18 -->|"switch case"| BB31
    BB18 -->|"switch case"| BB30
    BB18 -->|"switch case"| BB29
    BB18 -->|"switch case"| BB28
    BB18 -->|"switch case"| BB27
    BB18 -->|"switch case"| BB26
    BB18 -->|"switch case"| BB25
    BB18 -->|"switch case"| BB24
    BB18 -->|"switch case"| BB23
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB19 -->|"fallthrough"| BB49
    BB20 -->|"fallthrough"| BB49
    BB21 -->|"fallthrough"| BB49
    BB22 -->|"fallthrough"| BB49
    BB23 -->|"fallthrough"| BB49
    BB24 -->|"fallthrough"| BB49
    BB25 -->|"fallthrough"| BB49
    BB26 -->|"fallthrough"| BB49
    BB27 -->|"fallthrough"| BB49
    BB28 -->|"fallthrough"| BB49
    BB29 -->|"fallthrough"| BB49
    BB30 -->|"fallthrough"| BB49
    BB31 -->|"fallthrough"| BB49
    BB32 -->|"fallthrough"| BB49
    BB33 -->|"fallthrough"| BB49
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"fallthrough"| BB49
    BB36 -->|"fallthrough"| BB49
    BB37 -->|"fallthrough"| BB49
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB61
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB5
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB63
    BB59 -->|"fallthrough"| BB63
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674a40 | 0x674ad4 | 0 | 2 |
| 1 | 0x674d84 | 0x674d94 | 1 | 1 |
| 2 | 0x674ad8 | 0x674b1c | 1 | 2 |
| 3 | 0x674b20 | 0x674b38 | 1 | 1 |
| 4 | 0x674b3c | 0x674b64 | 2 | 1 |
| 5 | 0x674b68 | 0x674b6c | 2 | 2 |
| 6 | 0x674b70 | 0x674b78 | 1 | 2 |
| 7 | 0x674b7c | 0x674b94 | 2 | 2 |
| 8 | 0x674d98 | 0x674da4 | 1 | 2 |
| 9 | 0x674da8 | 0x674db8 | 1 | 1 |
| 10 | 0x674dbc | 0x674eb0 | 2 | 0 |
| 11 | 0x674b98 | 0x674bb0 | 1 | 2 |
| 12 | 0x674dcc | 0x674dd0 | 1 | 2 |
| 13 | 0x674dd4 | 0x674de0 | 1 | 2 |
| 14 | 0x674de4 | 0x674dec | 1 | 1 |
| 15 | 0x674df0 | 0x674dfc | 3 | 2 |
| 16 | 0x674e00 | 0x674e10 | 1 | 1 |
| 17 | 0x674e14 | 0x674eb0 | 2 | 0 |
| 18 | 0x674bb4 | 0x674bc8 | 1 | 27 |
| 19 | 0x674d20 | 0x674d20 | 1 | 1 |
| 20 | 0x674d18 | 0x674d1c | 1 | 1 |
| 21 | 0x674d10 | 0x674d14 | 1 | 1 |
| 22 | 0x674d08 | 0x674d0c | 1 | 1 |
| 23 | 0x674d00 | 0x674d04 | 1 | 1 |
| 24 | 0x674cf8 | 0x674cfc | 1 | 1 |
| 25 | 0x674cf0 | 0x674cf4 | 1 | 1 |
| 26 | 0x674ce8 | 0x674cec | 1 | 1 |
| 27 | 0x674ce0 | 0x674ce4 | 1 | 1 |
| 28 | 0x674cd8 | 0x674cdc | 1 | 1 |
| 29 | 0x674cd0 | 0x674cd4 | 1 | 1 |
| 30 | 0x674cc8 | 0x674ccc | 1 | 1 |
| 31 | 0x674cc0 | 0x674cc4 | 1 | 1 |
| 32 | 0x674c98 | 0x674cbc | 1 | 1 |
| 33 | 0x674c90 | 0x674c94 | 1 | 1 |
| 34 | 0x674c88 | 0x674c8c | 1 | 1 |
| 35 | 0x674c80 | 0x674c84 | 1 | 1 |
| 36 | 0x674c78 | 0x674c7c | 1 | 1 |
| 37 | 0x674c70 | 0x674c74 | 1 | 1 |
| 38 | 0x674c68 | 0x674c6c | 1 | 1 |
| 39 | 0x674c58 | 0x674c64 | 1 | 1 |
| 40 | 0x674c50 | 0x674c54 | 1 | 1 |
| 41 | 0x674c48 | 0x674c4c | 1 | 1 |
| 42 | 0x674c38 | 0x674c3c | 1 | 2 |
| 43 | 0x674c40 | 0x674c44 | 1 | 1 |
| 44 | 0x674c30 | 0x674c34 | 1 | 1 |
| 45 | 0x674bcc | 0x674bf8 | 1 | 2 |
| 46 | 0x674bfc | 0x674c18 | 1 | 2 |
| 47 | 0x674c1c | 0x674c20 | 1 | 2 |
| 48 | 0x674c24 | 0x674c2c | 1 | 1 |
| 49 | 0x674d24 | 0x674d24 | 29 | 1 |
| 50 | 0x674d28 | 0x674d28 | 2 | 2 |
| 51 | 0x674e30 | 0x674e48 | 1 | 2 |
| 52 | 0x674e4c | 0x674e5c | 1 | 1 |
| 53 | 0x674e60 | 0x674eb0 | 2 | 0 |
| 54 | 0x674d2c | 0x674d34 | 1 | 2 |
| 55 | 0x674d38 | 0x674d58 | 2 | 2 |
| 56 | 0x674d5c | 0x674d6c | 1 | 1 |
| 57 | 0x674d70 | 0x674d78 | 2 | 2 |
| 58 | 0x674e80 | 0x674e90 | 1 | 1 |
| 59 | 0x674d7c | 0x674d80 | 1 | 1 |
| 60 | 0x674e94 | 0x674eb0 | 3 | 0 |
| 61 | 0x674eb4 | 0x674ecc | 1 | 2 |
| 62 | 0x674ed0 | 0x674ee0 | 1 | 1 |
| 63 | 0x674e94 | 0x674ef8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x674a40\n0x674ad7"]
    BB1["Block 1\n0x674ad8\n0x674b1f"]
    BB2["Block 2\n0x674b20\n0x674b3b"]
    BB3["Block 3\n0x674b3c\n0x674b67"]
    BB4["Block 4\n0x674b68\n0x674b6f"]
    BB5["Block 5\n0x674b70\n0x674b7b"]
    BB6["Block 6\n0x674b7c\n0x674b97"]
    BB7["Block 7\n0x674b98\n0x674bb3"]
    BB8["Block 8\n0x674bb4\n0x674bbb"]
    BB9["Block 9\n0x674bbc\n0x674bc7"]
    BB10["Block 10\n0x674bc8\n0x674bcb"]
    BB11["Block 11\n0x674bcc\n0x674bfb"]
    BB12["Block 12\n0x674bfc\n0x674c1b"]
    BB13["Block 13\n0x674c1c\n0x674c23"]
    BB14["Block 14\n0x674c24\n0x674c2f"]
    BB15["Block 15\n0x674c30\n0x674c37"]
    BB16["Block 16\n0x674c38\n0x674c3f"]
    BB17["Block 17\n0x674c40\n0x674c47"]
    BB18["Block 18\n0x674c48\n0x674c4f"]
    BB19["Block 19\n0x674c50\n0x674c57"]
    BB20["Block 20\n0x674c58\n0x674c67"]
    BB21["Block 21\n0x674c68\n0x674c6f"]
    BB22["Block 22\n0x674c70\n0x674c77"]
    BB23["Block 23\n0x674c78\n0x674c7f"]
    BB24["Block 24\n0x674c80\n0x674c87"]
    BB25["Block 25\n0x674c88\n0x674c8f"]
    BB26["Block 26\n0x674c90\n0x674c97"]
    BB27["Block 27\n0x674c98\n0x674cbf"]
    BB28["Block 28\n0x674cc0\n0x674cc7"]
    BB29["Block 29\n0x674cc8\n0x674ccf"]
    BB30["Block 30\n0x674cd0\n0x674cd7"]
    BB31["Block 31\n0x674cd8\n0x674cdf"]
    BB32["Block 32\n0x674ce0\n0x674ce7"]
    BB33["Block 33\n0x674ce8\n0x674cef"]
    BB34["Block 34\n0x674cf0\n0x674cf7"]
    BB35["Block 35\n0x674cf8\n0x674cff"]
    BB36["Block 36\n0x674d00\n0x674d07"]
    BB37["Block 37\n0x674d08\n0x674d0f"]
    BB38["Block 38\n0x674d10\n0x674d17"]
    BB39["Block 39\n0x674d18\n0x674d1f"]
    BB40["Block 40\n0x674d20\n0x674d23"]
    BB41["Block 41\n0x674d24\n0x674d27"]
    BB42["Block 42\n0x674d28\n0x674d2b"]
    BB43["Block 43\n0x674d2c\n0x674d37"]
    BB44["Block 44\n0x674d38\n0x674d5b"]
    BB45["Block 45\n0x674d5c\n0x674d6f"]
    BB46["Block 46\n0x674d70\n0x674d7b"]
    BB47["Block 47\n0x674d7c\n0x674d83"]
    BB48["Block 48\n0x674d84\n0x674d97"]
    BB49["Block 49\n0x674d98\n0x674da7"]
    BB50["Block 50\n0x674da8\n0x674dbb"]
    BB51["Block 51\n0x674dbc\n0x674dcb"]
    BB52["Block 52\n0x674dcc\n0x674dd3"]
    BB53["Block 53\n0x674dd4\n0x674de3"]
    BB54["Block 54\n0x674de4\n0x674def"]
    BB55["Block 55\n0x674df0\n0x674dff"]
    BB56["Block 56\n0x674e00\n0x674e13"]
    BB57["Block 57\n0x674e14\n0x674e2f"]
    BB58["Block 58\n0x674e30\n0x674e4b"]
    BB59["Block 59\n0x674e4c\n0x674e5f"]
    BB60["Block 60\n0x674e60\n0x674e7f"]
    BB61["Block 61\n0x674e80\n0x674e93"]
    BB62["Block 62\n0x674e94\n0x674eb3"]
    BB63["Block 63\n0x674eb4\n0x674ecf"]
    BB64["Block 64\n0x674ed0\n0x674ee3"]
    BB65["Block 65\n0x674ee4\n0x674efb"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB44
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB49
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB52
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB16
    BB10 -->|"COMPUTED JUMP"| BB18
    BB10 -->|"COMPUTED JUMP"| BB19
    BB10 -->|"COMPUTED JUMP"| BB20
    BB10 -->|"COMPUTED JUMP"| BB21
    BB10 -->|"COMPUTED JUMP"| BB41
    BB10 -->|"COMPUTED JUMP"| BB22
    BB10 -->|"COMPUTED JUMP"| BB23
    BB10 -->|"COMPUTED JUMP"| BB24
    BB10 -->|"COMPUTED JUMP"| BB25
    BB10 -->|"COMPUTED JUMP"| BB26
    BB10 -->|"COMPUTED JUMP"| BB27
    BB10 -->|"COMPUTED JUMP"| BB28
    BB10 -->|"COMPUTED JUMP"| BB29
    BB10 -->|"COMPUTED JUMP"| BB30
    BB10 -->|"COMPUTED JUMP"| BB31
    BB10 -->|"COMPUTED JUMP"| BB32
    BB10 -->|"COMPUTED JUMP"| BB33
    BB10 -->|"COMPUTED JUMP"| BB34
    BB10 -->|"COMPUTED JUMP"| BB35
    BB10 -->|"COMPUTED JUMP"| BB36
    BB10 -->|"COMPUTED JUMP"| BB37
    BB10 -->|"COMPUTED JUMP"| BB38
    BB10 -->|"COMPUTED JUMP"| BB39
    BB10 -->|"COMPUTED JUMP"| BB40
    BB11 -->|"CONDITIONAL JUMP"| BB42
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB63
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB41
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB41
    BB15 -->|"UNCONDITIONAL JUMP"| BB41
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB41
    BB18 -->|"UNCONDITIONAL JUMP"| BB41
    BB19 -->|"UNCONDITIONAL JUMP"| BB41
    BB20 -->|"UNCONDITIONAL JUMP"| BB41
    BB21 -->|"UNCONDITIONAL JUMP"| BB41
    BB22 -->|"UNCONDITIONAL JUMP"| BB41
    BB23 -->|"UNCONDITIONAL JUMP"| BB41
    BB24 -->|"UNCONDITIONAL JUMP"| BB41
    BB25 -->|"UNCONDITIONAL JUMP"| BB41
    BB26 -->|"UNCONDITIONAL JUMP"| BB41
    BB27 -->|"UNCONDITIONAL JUMP"| BB41
    BB28 -->|"UNCONDITIONAL JUMP"| BB41
    BB29 -->|"UNCONDITIONAL JUMP"| BB41
    BB30 -->|"UNCONDITIONAL JUMP"| BB41
    BB31 -->|"UNCONDITIONAL JUMP"| BB41
    BB32 -->|"UNCONDITIONAL JUMP"| BB41
    BB33 -->|"UNCONDITIONAL JUMP"| BB41
    BB34 -->|"UNCONDITIONAL JUMP"| BB41
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"UNCONDITIONAL JUMP"| BB41
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB4
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB61
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB62
    BB48 -->|"UNCONDITIONAL JUMP"| BB62
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB62
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB62
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"FALL THROUGH"| BB62
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674a40 | 0x674ad7 | 38 |
| 1 | 0x674ad8 | 0x674b1f | 18 |
| 2 | 0x674b20 | 0x674b3b | 7 |
| 3 | 0x674b3c | 0x674b67 | 11 |
| 4 | 0x674b68 | 0x674b6f | 2 |
| 5 | 0x674b70 | 0x674b7b | 3 |
| 6 | 0x674b7c | 0x674b97 | 7 |
| 7 | 0x674b98 | 0x674bb3 | 7 |
| 8 | 0x674bb4 | 0x674bbb | 2 |
| 9 | 0x674bbc | 0x674bc7 | 3 |
| 10 | 0x674bc8 | 0x674bcb | 1 |
| 11 | 0x674bcc | 0x674bfb | 12 |
| 12 | 0x674bfc | 0x674c1b | 8 |
| 13 | 0x674c1c | 0x674c23 | 2 |
| 14 | 0x674c24 | 0x674c2f | 3 |
| 15 | 0x674c30 | 0x674c37 | 2 |
| 16 | 0x674c38 | 0x674c3f | 2 |
| 17 | 0x674c40 | 0x674c47 | 2 |
| 18 | 0x674c48 | 0x674c4f | 2 |
| 19 | 0x674c50 | 0x674c57 | 2 |
| 20 | 0x674c58 | 0x674c67 | 4 |
| 21 | 0x674c68 | 0x674c6f | 2 |
| 22 | 0x674c70 | 0x674c77 | 2 |
| 23 | 0x674c78 | 0x674c7f | 2 |
| 24 | 0x674c80 | 0x674c87 | 2 |
| 25 | 0x674c88 | 0x674c8f | 2 |
| 26 | 0x674c90 | 0x674c97 | 2 |
| 27 | 0x674c98 | 0x674cbf | 10 |
| 28 | 0x674cc0 | 0x674cc7 | 2 |
| 29 | 0x674cc8 | 0x674ccf | 2 |
| 30 | 0x674cd0 | 0x674cd7 | 2 |
| 31 | 0x674cd8 | 0x674cdf | 2 |
| 32 | 0x674ce0 | 0x674ce7 | 2 |
| 33 | 0x674ce8 | 0x674cef | 2 |
| 34 | 0x674cf0 | 0x674cf7 | 2 |
| 35 | 0x674cf8 | 0x674cff | 2 |
| 36 | 0x674d00 | 0x674d07 | 2 |
| 37 | 0x674d08 | 0x674d0f | 2 |
| 38 | 0x674d10 | 0x674d17 | 2 |
| 39 | 0x674d18 | 0x674d1f | 2 |
| 40 | 0x674d20 | 0x674d23 | 1 |
| 41 | 0x674d24 | 0x674d27 | 1 |
| 42 | 0x674d28 | 0x674d2b | 1 |
| 43 | 0x674d2c | 0x674d37 | 3 |
| 44 | 0x674d38 | 0x674d5b | 9 |
| 45 | 0x674d5c | 0x674d6f | 5 |
| 46 | 0x674d70 | 0x674d7b | 3 |
| 47 | 0x674d7c | 0x674d83 | 2 |
| 48 | 0x674d84 | 0x674d97 | 5 |
| 49 | 0x674d98 | 0x674da7 | 4 |
| 50 | 0x674da8 | 0x674dbb | 5 |
| 51 | 0x674dbc | 0x674dcb | 4 |
| 52 | 0x674dcc | 0x674dd3 | 2 |
| 53 | 0x674dd4 | 0x674de3 | 4 |
| 54 | 0x674de4 | 0x674def | 3 |
| 55 | 0x674df0 | 0x674dff | 4 |
| 56 | 0x674e00 | 0x674e13 | 5 |
| 57 | 0x674e14 | 0x674e2f | 7 |
| 58 | 0x674e30 | 0x674e4b | 7 |
| 59 | 0x674e4c | 0x674e5f | 5 |
| 60 | 0x674e60 | 0x674e7f | 8 |
| 61 | 0x674e80 | 0x674e93 | 5 |
| 62 | 0x674e94 | 0x674eb3 | 8 |
| 63 | 0x674eb4 | 0x674ecf | 7 |
| 64 | 0x674ed0 | 0x674ee3 | 5 |
| 65 | 0x674ee4 | 0x674efb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 18 | 22 |
| 18 | 23 |
| 18 | 24 |
| 18 | 25 |
| 18 | 26 |
| 18 | 27 |
| 18 | 28 |
| 18 | 29 |
| 18 | 30 |
| 18 | 31 |
| 18 | 32 |
| 18 | 33 |
| 18 | 34 |
| 18 | 35 |
| 18 | 36 |
| 18 | 37 |
| 18 | 38 |
| 18 | 39 |
| 18 | 40 |
| 18 | 41 |
| 18 | 42 |
| 42 | 43 |
| 18 | 44 |
| 18 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 18 | 49 |
| 18 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 5 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 46 | 61 |
| 61 | 62 |
| 0 | 63 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 27 | 0..26 | 45, 44, 42, 41, 40, 39, 38, 49, 37, 36, 35, 34, 33, 32, 31, 30, 29, 28, 27, 2... | out_edges=27 |
| indirect_branch | 18 | 0x674bc8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWrongVersion | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331620, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3231c0, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32bd60, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| call_arg | callee: (ram, 0x675588, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x324b20, 8) |
| call_arg | callee: (ram, 0x675588, 8) |
| call_arg | callee: (ram, 0x3275c0, 8) |
| call_arg | callee: (ram, 0x675350, 8) |
| call_arg | callee: (ram, 0x325c30, 8) |
| call_arg | callee: (ram, 0x329630, 8) |
| call_arg | callee: (ram, 0x32d030, 8) |
| call_arg | callee: (ram, 0x32d0d0, 8) |
| call_arg | callee: (ram, 0x3214a0, 8) |
| call_arg | callee: (ram, 0x324790, 8) |
| call_arg | callee: (ram, 0x32a320, 8) |
| call_arg | callee: (ram, 0x32d5e0, 8) |
| call_arg | callee: (ram, 0x31be60, 8) |
| call_arg | callee: (ram, 0x321e70, 8) |
| call_arg | callee: (ram, 0x32c140, 8) |
| call_arg | callee: (ram, 0x319bd0, 8) |
| call_arg | callee: (ram, 0x320930, 8) |
| call_arg | callee: (ram, 0x31f2c0, 8) |
| call_arg | callee: (ram, 0x330d90, 8) |

## Call Graph

```mermaid
flowchart LR
    GenericLoad["GenericLoad"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> GenericLoad
    ResetFenceCount_callee["ResetFenceCount"]
    GenericLoad -->|"call"| ResetFenceCount_callee
    ResetCheats_callee["ResetCheats"]
    GenericLoad -->|"call"| ResetCheats_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    GenericLoad -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    GenericLoad -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    GenericLoad -->|"call"| SetDir_callee
    GetTotalSize_callee["GetTotalSize"]
    GenericLoad -->|"call"| GetTotalSize_callee
    operator_new___callee["operator.new[]"]
    GenericLoad -->|"call"| operator_new___callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    GenericLoad -->|"call"| NewChunkLoaded_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    GenericLoad -->|"call"| _LoadDataFromWorkBuffer_callee
    strncmp_callee["strncmp"]
    GenericLoad -->|"call"| strncmp_callee
    Construct_callee["Construct"]
    GenericLoad -->|"call"| Construct_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    GenericLoad -->|"call"| _LoadDataFromWorkBuffer_callee
    Extract_callee["Extract"]
    GenericLoad -->|"call"| Extract_callee
    GetSavedVersionNumber_callee["GetSavedVersionNumber"]
    GenericLoad -->|"call"| GetSavedVersionNumber_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    DoScriptSetupAfterPoolsHaveLoaded_callee["DoScriptSetupAfterPoolsHaveLoaded"]
    GenericLoad -->|"call"| DoScriptSetupAfterPoolsHaveLoaded_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    LoadUser3dMarkers_callee["LoadUser3dMarkers"]
    GenericLoad -->|"call"| LoadUser3dMarkers_callee
    Load_callee["Load"]
    GenericLoad -->|"call"| Load_callee
    LoadBriefs_callee["LoadBriefs"]
    GenericLoad -->|"call"| LoadBriefs_callee
    operator_delete___callee["operator.delete[]"]
    GenericLoad -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericLoad -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    GenericLoad -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericLoad -->|"call"| CloseFile_callee
    ReportError_callee["ReportError"]
    GenericLoad -->|"call"| ReportError_callee
    Extract_callee["Extract"]
    GenericLoad -->|"call"| Extract_callee
    operator_delete___callee["operator.delete[]"]
    GenericLoad -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericLoad -->|"call"| CloseFile_callee
    ReportError_callee["ReportError"]
    GenericLoad -->|"call"| ReportError_callee
    operator_delete___callee["operator.delete[]"]
    GenericLoad -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericLoad -->|"call"| CloseFile_callee
    DoGameSpecificStuffAfterSucessLoad_callee["DoGameSpecificStuffAfterSucessLoad"]
    GenericLoad -->|"call"| DoGameSpecificStuffAfterSucessLoad_callee
    DoAnytimeSavingStuffAfterSucessLoad_callee["DoAnytimeSavingStuffAfterSucessLoad"]
    GenericLoad -->|"call"| DoAnytimeSavingStuffAfterSucessLoad_callee
    Shutdown_callee["Shutdown"]
    GenericLoad -->|"call"| Shutdown_callee
    Extract_callee["Extract"]
    GenericLoad -->|"call"| Extract_callee
    operator_delete___callee["operator.delete[]"]
    GenericLoad -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericLoad -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x322d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetFenceCount` | `—` | `0x331620` | `0x674a70` | No | Yes | ResetFenceCount |
| `ResetCheats` | `CCheat` | `0x3231c0` | `0x674a9c` | No | Yes | ResetCheats |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x674aa0` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x674ab4` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x674acc` | No | Yes | SetDir |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` | `0x674ad8` | No | Yes | GetTotalSize |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x674b28` | No | Yes | operator.new[] |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x674b7c` | No | Yes | NewChunkLoaded |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` | `0x674b90` | No | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x674ba8` | No | Yes | strncmp |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x324b20` | `0x674bd0` | No | Yes | Construct |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` | `0x674be4` | No | No |  |
| `Extract` | `CSimpleVariablesSaveStructure` | `0x3275c0` | `0x674c04` | No | Yes | Extract |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x675350` | `0x674c0c` | No | No |  |
| `Load` | `CTheScripts` | `0x325c30` | `0x674c30` | No | Yes | Load |
| `Load` | `CPools` | `0x329630` | `0x674c38` | No | Yes | Load |
| `DoScriptSetupAfterPoolsHaveLoaded` | `CTheScripts` | `0x32d030` | `0x674c40` | No | Yes | DoScriptSetupAfterPoolsHaveLoaded |
| `Load` | `CGarages` | `0x32d0d0` | `0x674c48` | No | Yes | Load |
| `Load` | `CGameLogic` | `0x3214a0` | `0x674c50` | No | Yes | Load |
| `Load` | `CPathFind` | `0x324790` | `0x674c60` | No | Yes | Load |
| `Load` | `CPickups` | `0x32a320` | `0x674c68` | No | Yes | Load |
| `Load` | `CRestart` | `0x32d5e0` | `0x674c70` | No | Yes | Load |
| `Load` | `CRadar` | `0x31be60` | `0x674c78` | No | Yes | Load |
| `Load` | `CTheZones` | `0x321e70` | `0x674c80` | No | Yes | Load |
| `Load` | `CGangs` | `0x32c140` | `0x674c88` | No | Yes | Load |
| `Load` | `CTheCarGenerators` | `0x319bd0` | `0x674c90` | No | Yes | Load |
| `Load` | `CPlayerInfo` | `0x320930` | `0x674cb8` | No | Yes | Load |
| `Load` | `CStats` | `0x31f2c0` | `0x674cc0` | No | Yes | Load |
| `Load` | `CSetPieces` | `0x330d90` | `0x674cc8` | No | Yes | Load |
| `Load` | `CStreaming` | `0x31f540` | `0x674cd0` | No | Yes | Load |
| `Load` | `CPedType` | `0x327960` | `0x674cd8` | No | Yes | Load |
| `Load` | `CTagManager` | `0x31fe00` | `0x674ce0` | No | Yes | Load |
| `Load` | `CIplStore` | `0x32bc10` | `0x674ce8` | No | Yes | Load |
| `Load` | `CShopping` | `0x3300b0` | `0x674cf0` | No | Yes | Load |
| `Load` | `CGangWars` | `0x321d50` | `0x674cf8` | No | Yes | Load |
| `Load` | `CStuntJumpManager` | `0x326380` | `0x674d00` | No | Yes | Load |
| `Load` | `CEntryExitManager` | `0x32d4d0` | `0x674d08` | No | Yes | Load |
| `Load` | `CAERadioTrackManager` | `0x32d9f0` | `0x674d10` | No | Yes | Load |
| `LoadUser3dMarkers` | `C3dMarkers` | `0x31f780` | `0x674d18` | No | Yes | LoadUser3dMarkers |
| `Load` | `CPostEffects` | `0x31ed50` | `0x674d20` | No | Yes | Load |
| `LoadBriefs` | `—` | `0x3203a0` | `0x674d38` | No | Yes | LoadBriefs |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674d5c` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674d74` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674da8` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674dc0` | No | Yes | CloseFile |
| `ReportError` | `CGenericGameStorage` | `0x675070` | `0x674ddc` | No | No |  |
| `Extract` | `CSimpleVariablesSaveStructure` | `0x3275c0` | `0x674dec` | No | Yes | Extract |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674e00` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674e18` | No | Yes | CloseFile |
| `ReportError` | `CGenericGameStorage` | `0x675070` | `0x674e38` | No | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674e4c` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674e64` | No | Yes | CloseFile |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x3214b0` | `0x674e80` | No | Yes | DoGameSpecificStuffAfterSucessLoad |
| `DoAnytimeSavingStuffAfterSucessLoad` | `CGenericGameStorage` | `0x3231a0` | `0x674e84` | No | Yes | DoAnytimeSavingStuffAfterSucessLoad |
| `Shutdown` | `CLoadingScreen` | `0x325f10` | `0x674e8c` | No | Yes | Shutdown |
| `Extract` | `CSimpleVariablesSaveStructure` | `0x3275c0` | `0x674ebc` | No | Yes | Extract |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674ed0` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674ee8` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942768` | — | — | DATA | No | Yes |
| `0x322d7c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87beb8` | — | — | INDIRECTION | No | Yes |
| `0x8decb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

